import math
import pandas as pd
import plotly.graph_objects as go
from plotly.subplots import make_subplots
import streamlit as st

try:
    from streamlit_autorefresh import st_autorefresh
    HAVE_AUTOREFRESH = True
except Exception:
    HAVE_AUTOREFRESH = False

st.set_page_config(page_title="Topology Arc Viewer", layout="wide")

ZONE_NAMES = {
    0: "ELITE",
    1: "EGALITARIAN",
    2: "RESCUE",
    3: "ADAPTIVE",
}

VIP_EDGE = "#00d5ff"
NORMAL_EDGE = "#2f2f2f"
DIM_COLORS = {"x": "#6baed6", "y": "#fc9272", "z": "#74c476"}

PRESETS = {
    "全域總覽": {
        "focus_mode": "global",
        "zone_filter": "ALL",
        "vip_mode": "ALL",
        "axis_filter": "ALL",
        "q_min": 0,
        "focus_z": 0,
        "focus_node": 67,
        "radius": 2,
        "max_links": 60,
        "spread": 1.0,
        "z_shift": 0.23,
        "arc_strength": 0.25,
        "color_by_axis": True,
    },
    "ELITE 區": {
        "focus_mode": "z-band",
        "zone_filter": "ELITE",
        "vip_mode": "ALL",
        "axis_filter": "ALL",
        "q_min": 0,
        "focus_z": 0,
        "focus_node": 67,
        "radius": 2,
        "max_links": 40,
        "spread": 1.0,
        "z_shift": 0.23,
        "arc_strength": 0.27,
        "color_by_axis": True,
    },
    "某個節點局部": {
        "focus_mode": "node-neighborhood",
        "zone_filter": "ALL",
        "vip_mode": "ALL",
        "axis_filter": "ALL",
        "q_min": 0,
        "focus_z": 0,
        "focus_node": 67,
        "radius": 2,
        "max_links": 30,
        "spread": 1.0,
        "z_shift": 0.23,
        "arc_strength": 0.30,
        "color_by_axis": True,
    },
    "VIP only": {
        "focus_mode": "global",
        "zone_filter": "ALL",
        "vip_mode": "VIP only",
        "axis_filter": "ALL",
        "q_min": 0,
        "focus_z": 0,
        "focus_node": 67,
        "radius": 2,
        "max_links": 50,
        "spread": 1.0,
        "z_shift": 0.23,
        "arc_strength": 0.25,
        "color_by_axis": False,
    },
}


def init_defaults():
    base = PRESETS["全域總覽"]
    for k, v in base.items():
        st.session_state.setdefault(k, v)
    st.session_state.setdefault("cycle", 1)
    st.session_state.setdefault("_last_tick", -1)


def apply_preset(name: str):
    cfg = PRESETS[name]
    for k, v in cfg.items():
        st.session_state[k] = v


def zone_name(z: int) -> str:
    return ZONE_NAMES[z // 2]


def xyz_to_id(x: int, y: int, z: int) -> int:
    return z * 16 + y * 4 + x


def id_to_xyz(nid: int):
    z = nid // 16
    r = nid % 16
    y = r // 4
    x = r % 4
    return x, y, z


def build_positions(spread: float = 1.0, z_shift: float = 0.23):
    pos = {}
    for z in range(8):
        for y in range(4):
            for x in range(4):
                nid = xyz_to_id(x, y, z)
                px = spread * (x + z * z_shift)
                py = spread * ((3 - y) + z * z_shift)
                pos[nid] = (px, py)
    return pos


def make_arc_points(p0, p1, axis_hint="x", strength=0.25, n=18):
    x0, y0 = p0
    x1, y1 = p1
    mx, my = (x0 + x1) / 2, (y0 + y1) / 2
    dx, dy = x1 - x0, y1 - y0
    dist = math.hypot(dx, dy)

    if dist == 0:
        return [x0, x1], [y0, y1]

    nx, ny = -dy / dist, dx / dist

    sign = 1.0
    if axis_hint == "y":
        sign = -1.0
    elif axis_hint == "z":
        sign = 1.0 if abs(dx) > abs(dy) else -1.0

    bend = strength * max(0.4, dist) * sign
    cx, cy = mx + bend * nx, my + bend * ny

    xs, ys = [], []
    for i in range(n):
        t = i / (n - 1)
        xa = (1 - t) * (1 - t) * x0 + 2 * (1 - t) * t * cx + t * t * x1
        ya = (1 - t) * (1 - t) * y0 + 2 * (1 - t) * t * cy + t * t * y1
        xs.append(xa)
        ys.append(ya)
    return xs, ys


@st.cache_data(show_spinner=False)
def load_csv(path: str):
    return pd.read_csv(path)


def enrich_moves(df: pd.DataFrame) -> pd.DataFrame:
    out = df.copy()
    out = out[out["next_node_id"] >= 0].copy()
    axis = []
    for _, r in out.iterrows():
        if int(r["x"]) != int(r["next_x"]):
            axis.append("x")
        elif int(r["y"]) != int(r["next_y"]):
            axis.append("y")
        else:
            axis.append("z")
    out["axis"] = axis
    return out


def node_distance_from_focus(df: pd.DataFrame, focus_node: int) -> pd.Series:
    fx, fy, fz = id_to_xyz(focus_node)
    return (df["x"] - fx).abs() + (df["y"] - fy).abs() + (df["z"] - fz).abs()


def filter_nodes(df, cycle, zone_filter, vip_mode, q_min, focus_mode, focus_z, focus_node, radius):
    cur = df[df["cycle"] == cycle].copy()

    if zone_filter != "ALL":
        zid = [k for k, v in ZONE_NAMES.items() if v == zone_filter][0]
        cur = cur[cur["zone"] == zid]

    if vip_mode == "VIP only":
        cur = cur[cur["class_is_vip"] == 1]
    elif vip_mode == "NORMAL only":
        cur = cur[cur["class_is_vip"] == 0]

    cur = cur[cur["q_occ"] >= q_min]

    if focus_mode == "z-band":
        cur = cur[cur["z"].isin([focus_z, min(focus_z + 1, 7)])]
    elif focus_mode == "node-neighborhood":
        cur = cur[node_distance_from_focus(cur, focus_node) <= radius]

    return cur


def filter_moves(df, cycle, zone_filter, vip_mode, focus_mode, focus_z, focus_node, radius, max_links, axis_filter):
    cur = df[df["cycle"] == cycle].copy()
    cur = cur[cur["next_node_id"] >= 0]

    if zone_filter != "ALL":
        wanted_z = [z for z in range(8) if zone_name(z) == zone_filter]
        cur = cur[cur["z"].isin(wanted_z)]

    if vip_mode == "VIP only":
        cur = cur[cur["class_is_vip"] == 1]
    elif vip_mode == "NORMAL only":
        cur = cur[cur["class_is_vip"] == 0]

    if axis_filter != "ALL":
        cur = cur[cur["axis"] == axis_filter.lower()]

    if focus_mode == "z-band":
        cur = cur[cur["z"].isin([focus_z, min(focus_z + 1, 7)])]
    elif focus_mode == "node-neighborhood":
        fx, fy, fz = id_to_xyz(focus_node)
        d = (cur["x"] - fx).abs() + (cur["y"] - fy).abs() + (cur["z"] - fz).abs()
        cur = cur[d <= radius]

    if len(cur) > max_links:
        cur = cur.head(max_links)

    return cur


def add_arc(fig, pos, src, dst, axis_hint, color, width, opacity, strength, row=None, col=None):
    xs, ys = make_arc_points(pos[src], pos[dst], axis_hint=axis_hint, strength=strength)
    trace = go.Scatter(
        x=xs,
        y=ys,
        mode="lines",
        line=dict(color=color, width=width),
        opacity=opacity,
        hoverinfo="skip",
        showlegend=False,
    )
    if row is None:
        fig.add_trace(trace)
    else:
        fig.add_trace(trace, row=row, col=col)


def build_panel_content(node_df, move_df, cycle, zone_filter, vip_mode, q_min, spread, z_shift, arc_strength,
                        focus_mode, focus_z, focus_node, radius, max_links, axis_filter, color_by_axis):
    pos = build_positions(spread=spread, z_shift=z_shift)
    cur_nodes = filter_nodes(
        node_df, cycle, zone_filter, vip_mode, q_min,
        focus_mode, focus_z, focus_node, radius
    )
    cur_moves = filter_moves(
        move_df, cycle, zone_filter, vip_mode,
        focus_mode, focus_z, focus_node, radius, max_links, axis_filter
    )
    return pos, cur_nodes, cur_moves


def render_panel(fig, title, node_df, move_df, cycle, zone_filter, vip_mode, q_min, spread, z_shift, arc_strength,
                 focus_mode, focus_z, focus_node, radius, max_links, axis_filter, color_by_axis,
                 row=None, col=None, show_colorbar=True):
    pos, cur_nodes, cur_moves = build_panel_content(
        node_df, move_df, cycle, zone_filter, vip_mode, q_min, spread, z_shift, arc_strength,
        focus_mode, focus_z, focus_node, radius, max_links, axis_filter, color_by_axis
    )

    shown_ids = set(int(n) for n in cur_nodes["node_id"].tolist())
    for nid in shown_ids:
        px, py = pos[nid]
        trace = go.Scatter(
            x=[px], y=[py], mode="markers",
            marker=dict(size=3, color="#dddddd"),
            hoverinfo="skip", showlegend=False,
        )
        if row is None:
            fig.add_trace(trace)
        else:
            fig.add_trace(trace, row=row, col=col)

    for _, rowv in cur_moves.iterrows():
        src = int(rowv["node_id"])
        dst = int(rowv["next_node_id"])
        if src not in pos or dst not in pos:
            continue

        axis_hint = rowv["axis"]
        if color_by_axis:
            color = DIM_COLORS[axis_hint]
            width = 3.2 if int(rowv["class_is_vip"]) == 1 else 2.2
        else:
            color = VIP_EDGE if int(rowv["class_is_vip"]) == 1 else NORMAL_EDGE
            width = 4.0 if int(rowv["class_is_vip"]) == 1 else 2.3

        add_arc(fig, pos, src, dst, axis_hint, color, width, 0.95, arc_strength, row=row, col=col)

    qmax = max(1, int(node_df["q_occ"].max()))
    xs, ys, sizes, colors, hover = [], [], [], [], []

    for _, rown in cur_nodes.iterrows():
        nid = int(rown["node_id"])
        px, py = pos[nid]
        xs.append(px)
        ys.append(py)
        sizes.append(10 + 6 * int(rown["has_flit"]) + 8 * int(rown["grant_valid"]))
        colors.append(int(rown["q_occ"]))
        hover.append(
            f"node={nid}<br>"
            f"x={int(rown['x'])} y={int(rown['y'])} z={int(rown['z'])}<br>"
            f"zone={ZONE_NAMES[int(rown['zone'])]}<br>"
            f"q_occ={int(rown['q_occ'])}<br>"
            f"has_flit={int(rown['has_flit'])}<br>"
            f"grant_valid={int(rown['grant_valid'])}<br>"
            f"class_is_vip={int(rown['class_is_vip'])}"
        )

    marker_cfg = dict(
        size=sizes,
        color=colors,
        colorscale="Magma",
        cmin=0,
        cmax=qmax,
        line=dict(color="#111111", width=0.6),
    )
    if show_colorbar:
        marker_cfg["colorbar"] = dict(title="q_occ")

    node_trace = go.Scatter(
        x=xs, y=ys, mode="markers",
        marker=marker_cfg,
        text=hover,
        hovertemplate="%{text}<extra></extra>",
        showlegend=False,
    )

    if row is None:
        fig.add_trace(node_trace)
    else:
        fig.add_trace(node_trace, row=row, col=col)

    active_links = int(len(cur_moves))
    vip_links = int((cur_moves["class_is_vip"] == 1).sum()) if len(cur_moves) else 0
    active_nodes = int((cur_nodes["has_flit"] > 0).sum()) if len(cur_nodes) else 0

    return {
        "active_nodes": active_nodes,
        "active_links": active_links,
        "vip_links": vip_links,
        "title": title,
    }


def make_panel_figure(title, node_df, move_df, cycle, zone_filter, vip_mode, q_min, spread, z_shift, arc_strength,
                      focus_mode, focus_z, focus_node, radius, max_links, axis_filter, color_by_axis):
    fig = go.Figure()

    stats = render_panel(
        fig, title, node_df, move_df, cycle, zone_filter, vip_mode, q_min, spread, z_shift, arc_strength,
        focus_mode, focus_z, focus_node, radius, max_links, axis_filter, color_by_axis,
        row=None, col=None, show_colorbar=True
    )

    fig.update_layout(
        title=f"{title} — cycle {cycle}",
        width=720,
        height=720,
        margin=dict(l=20, r=20, t=60, b=20),
        xaxis=dict(visible=False),
        yaxis=dict(visible=False, scaleanchor="x", scaleratio=1),
        plot_bgcolor="white",
        paper_bgcolor="white",
        annotations=[
            dict(
                x=0.98, y=0.98, xref="paper", yref="paper",
                text=(
                    f"Active nodes: {stats['active_nodes']}<br>"
                    f"Active links: {stats['active_links']}<br>"
                    f"VIP links: {stats['vip_links']}<br>"
                    f"Mode: {focus_mode}<br>"
                    f"Axis: {axis_filter}"
                ),
                showarrow=False,
                align="left",
                bordercolor="#888",
                borderwidth=1,
                bgcolor="rgba(255,255,255,0.95)",
                font=dict(size=12),
            )
        ],
    )
    return fig


def make_combined_figure(torus_node, torus_move, fbfly_node, fbfly_move,
                         cycle, zone_filter, vip_mode, q_min, spread, z_shift, arc_strength,
                         focus_mode, focus_z, focus_node, radius, max_links, axis_filter, color_by_axis):
    fig = make_subplots(
        rows=1, cols=2,
        subplot_titles=[f"Torus — cycle {cycle}", f"FBFly128 — cycle {cycle}"],
        horizontal_spacing=0.06
    )

    stats1 = render_panel(
        fig, "Torus", torus_node, torus_move,
        cycle, zone_filter, vip_mode, q_min, spread, z_shift, arc_strength,
        focus_mode, focus_z, focus_node, radius, max_links, axis_filter, color_by_axis,
        row=1, col=1, show_colorbar=False
    )
    stats2 = render_panel(
        fig, "FBFly128", fbfly_node, fbfly_move,
        cycle, zone_filter, vip_mode, q_min, spread, z_shift, arc_strength,
        focus_mode, focus_z, focus_node, radius, max_links, axis_filter, color_by_axis,
        row=1, col=2, show_colorbar=True
    )

    fig.update_xaxes(visible=False)
    fig.update_yaxes(visible=False, scaleanchor="x", scaleratio=1)

    fig.update_layout(
        title="Torus / FBFly128 Side-by-Side",
        width=1500,
        height=760,
        margin=dict(l=20, r=20, t=70, b=20),
        plot_bgcolor="white",
        paper_bgcolor="white",
        annotations=list(fig.layout.annotations) + [
            dict(
                x=0.23, y=0.98, xref="paper", yref="paper",
                text=(
                    f"Active nodes: {stats1['active_nodes']}<br>"
                    f"Active links: {stats1['active_links']}<br>"
                    f"VIP links: {stats1['vip_links']}"
                ),
                showarrow=False, align="left",
                bordercolor="#888", borderwidth=1,
                bgcolor="rgba(255,255,255,0.95)",
                font=dict(size=11),
            ),
            dict(
                x=0.77, y=0.98, xref="paper", yref="paper",
                text=(
                    f"Active nodes: {stats2['active_nodes']}<br>"
                    f"Active links: {stats2['active_links']}<br>"
                    f"VIP links: {stats2['vip_links']}"
                ),
                showarrow=False, align="left",
                bordercolor="#888", borderwidth=1,
                bgcolor="rgba(255,255,255,0.95)",
                font=dict(size=11),
            ),
        ]
    )
    return fig


def fig_to_png_bytes(fig, scale=2):
    return fig.to_image(format="png", scale=scale)


init_defaults()

st.title("Torus / FBFly Arc Viewer")
st.caption("支援自動播放、PNG 匯出、並排一鍵匯出。")

with st.sidebar:
    torus_node = load_csv(st.text_input("Torus node trace", "node_trace.csv"))
    torus_move = enrich_moves(load_csv(st.text_input("Torus move trace", "packet_move_trace.csv")))
    fbfly_node = load_csv(st.text_input("FBFly node trace", "node_trace_fbfly128.csv"))
    fbfly_move = enrich_moves(load_csv(st.text_input("FBFly move trace", "packet_move_trace_fbfly128.csv")))

    max_cycle = int(min(torus_node["cycle"].max(), fbfly_node["cycle"].max()))

    st.subheader("預設場景")
    preset = st.selectbox("載入預設", list(PRESETS.keys()))
    if st.button("套用預設"):
        apply_preset(preset)
        st.rerun()

    st.subheader("自動播放")
    autoplay = st.checkbox("啟用自動播放", value=False)
    interval_ms = st.slider("播放間隔 (ms)", 200, 2000, 600, 100)
    play_step = st.slider("每次前進 cycle 數", 1, 20, 5, 1)

    if autoplay:
        if HAVE_AUTOREFRESH:
            tick = st_autorefresh(interval=interval_ms, limit=None, key="autoplay_tick")
            if tick != st.session_state.get("_last_tick", -1):
                st.session_state["_last_tick"] = tick
                nxt = st.session_state["cycle"] + play_step
                if nxt > max_cycle:
                    nxt = 1
                st.session_state["cycle"] = nxt
        else:
            st.warning("未安裝 streamlit-autorefresh，請先：pip install streamlit-autorefresh")

    c1, c2, c3 = st.columns(3)
    if c1.button("⏮ 上一格"):
        st.session_state["cycle"] = max(1, st.session_state["cycle"] - play_step)
        st.rerun()
    if c2.button("⏭ 下一格"):
        st.session_state["cycle"] = min(max_cycle, st.session_state["cycle"] + play_step)
        st.rerun()
    if c3.button("跳到中段"):
        st.session_state["cycle"] = max_cycle // 2
        st.rerun()

    cycle = st.slider("Cycle", 1, max_cycle, st.session_state["cycle"], key="cycle")
    focus_mode = st.selectbox("Focus mode", ["global", "z-band", "node-neighborhood"], key="focus_mode")
    zone_filter = st.selectbox("治理區", ["ALL", "ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"], key="zone_filter")
    vip_mode = st.selectbox("流量類型", ["ALL", "VIP only", "NORMAL only"], key="vip_mode")
    axis_filter = st.selectbox("維度", ["ALL", "X", "Y", "Z"], key="axis_filter")
    q_min = st.slider("最小 q_occ", 0, int(max(torus_node["q_occ"].max(), fbfly_node["q_occ"].max())), st.session_state["q_min"], key="q_min")
    focus_z = st.slider("z-band 起始層", 0, 7, st.session_state["focus_z"], key="focus_z")
    focus_node = st.slider("focus node id", 0, 127, st.session_state["focus_node"], key="focus_node")
    radius = st.slider("node-neighborhood 半徑", 0, 6, st.session_state["radius"], key="radius")
    max_links = st.slider("最多顯示 link 數", 10, 300, st.session_state["max_links"], 10, key="max_links")
    spread = st.slider("節點間距", 0.8, 2.0, st.session_state["spread"], 0.05, key="spread")
    z_shift = st.slider("z 層偏移", 0.10, 0.60, st.session_state["z_shift"], 0.01, key="z_shift")
    arc_strength = st.slider("弧線彎曲強度", 0.10, 0.80, st.session_state["arc_strength"], 0.01, key="arc_strength")
    color_by_axis = st.checkbox("依維度上色 link", value=st.session_state["color_by_axis"], key="color_by_axis")

fig_t = make_panel_figure(
    "Torus",
    torus_node, torus_move,
    cycle, zone_filter, vip_mode, q_min, spread, z_shift, arc_strength,
    focus_mode, focus_z, focus_node, radius, max_links, axis_filter, color_by_axis
)

fig_f = make_panel_figure(
    "FBFly128",
    fbfly_node, fbfly_move,
    cycle, zone_filter, vip_mode, q_min, spread, z_shift, arc_strength,
    focus_mode, focus_z, focus_node, radius, max_links, axis_filter, color_by_axis
)

fig_both = make_combined_figure(
    torus_node, torus_move, fbfly_node, fbfly_move,
    cycle, zone_filter, vip_mode, q_min, spread, z_shift, arc_strength,
    focus_mode, focus_z, focus_node, radius, max_links, axis_filter, color_by_axis
)

c1, c2 = st.columns(2)
with c1:
    st.plotly_chart(fig_t, use_container_width=True)
with c2:
    st.plotly_chart(fig_f, use_container_width=True)

st.subheader("匯出")

e1, e2, e3 = st.columns(3)
with e1:
    try:
        st.download_button(
            "下載 Torus PNG",
            data=fig_to_png_bytes(fig_t, scale=2),
            file_name=f"torus_cycle_{cycle}.png",
            mime="image/png"
        )
    except Exception as e:
        st.error(f"Torus PNG 匯出失敗：{e}")

with e2:
    try:
        st.download_button(
            "下載 FBFly128 PNG",
            data=fig_to_png_bytes(fig_f, scale=2),
            file_name=f"fbfly_cycle_{cycle}.png",
            mime="image/png"
        )
    except Exception as e:
        st.error(f"FBFly128 PNG 匯出失敗：{e}")

with e3:
    try:
        st.download_button(
            "一鍵下載 並排 PNG",
            data=fig_to_png_bytes(fig_both, scale=2),
            file_name=f"torus_fbfly_side_by_side_cycle_{cycle}.png",
            mime="image/png"
        )
    except Exception as e:
        st.error(f"並排 PNG 匯出失敗：{e}")

st.plotly_chart(fig_both, use_container_width=True)
