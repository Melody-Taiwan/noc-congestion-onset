#!/usr/bin/env python3
import math
import sys
from pathlib import Path

import pandas as pd
from PySide6.QtCore import Qt, QTimer, QRectF, Signal
from PySide6.QtGui import QColor, QPainter, QPainterPath, QPen, QBrush, QImage
from PySide6.QtWidgets import (
    QApplication, QMainWindow, QWidget, QFileDialog, QMessageBox,
    QVBoxLayout, QHBoxLayout, QGridLayout, QLabel, QPushButton, QSlider,
    QComboBox, QSpinBox, QDoubleSpinBox, QCheckBox, QGroupBox, QLineEdit,
    QGraphicsView, QGraphicsScene, QGraphicsEllipseItem, QGraphicsPathItem,
    QSizePolicy, QListWidget, QListWidgetItem, QScrollArea, QFormLayout
)

try:
    from PIL import Image
    HAVE_PIL = True
except Exception:
    HAVE_PIL = False

ZONE_NAMES = {0: "ELITE", 1: "EGALITARIAN", 2: "RESCUE", 3: "ADAPTIVE"}
ZONE_NAME_TO_ID = {v: k for k, v in ZONE_NAMES.items()}
VIP_EDGE = QColor("#00d5ff")
NORMAL_EDGE = QColor("#2f2f2f")
DIM_COLORS = {"x": QColor("#6baed6"), "y": QColor("#fc9272"), "z": QColor("#74c476")}
HOP_COLUMNS = [
    "cycle","node_id","out_port","next_node_id","pkt_id",
    "src_x","src_y","src_z","dst_x","dst_y","dst_z","head","tail","class_is_vip"
]

PRESETS = {
    "Global overview": dict(focus_mode="global", zone_filter="ALL", vip_mode="ALL", axis_filter="ALL",
                            q_min=0, focus_z=0, focus_node=67, radius=2, max_links=60,
                            spread=1.0, z_shift=0.23, arc_strength=0.25, color_by_axis=True),
    "ELITE zone": dict(focus_mode="z-band", zone_filter="ELITE", vip_mode="ALL", axis_filter="ALL",
                       q_min=0, focus_z=0, focus_node=67, radius=2, max_links=40,
                       spread=1.0, z_shift=0.23, arc_strength=0.27, color_by_axis=True),
    "Node 67 local": dict(focus_mode="node-neighborhood", zone_filter="ALL", vip_mode="ALL", axis_filter="ALL",
                          q_min=0, focus_z=0, focus_node=67, radius=2, max_links=30,
                          spread=1.0, z_shift=0.23, arc_strength=0.30, color_by_axis=True),
    "VIP only": dict(focus_mode="global", zone_filter="ALL", vip_mode="VIP only", axis_filter="ALL",
                     q_min=0, focus_z=0, focus_node=67, radius=2, max_links=50,
                     spread=1.0, z_shift=0.23, arc_strength=0.25, color_by_axis=False),
}

def xyz_to_id(x: int, y: int, z: int) -> int:
    return z * 16 + y * 4 + x

def id_to_xyz(nid: int):
    z = nid // 16
    r = nid % 16
    y = r // 4
    x = r % 4
    return x, y, z

def zone_name_from_z(z: int) -> str:
    return ZONE_NAMES[z // 2]

def build_positions(spread: float = 1.0, z_shift: float = 0.23):
    pos = {}
    for z in range(8):
        for y in range(4):
            for x in range(4):
                nid = xyz_to_id(x, y, z)
                pos[nid] = (spread * (x + z * z_shift), spread * ((3 - y) + z * z_shift))
    return pos

def make_arc_points(p0, p1, axis_hint="x", strength=0.25, n=40):
    x0, y0 = p0
    x1, y1 = p1
    mx, my = (x0 + x1) / 2, (y0 + y1) / 2
    dx, dy = x1 - x0, y1 - y0
    dist = math.hypot(dx, dy)
    if dist == 0:
        return [p0, p1]
    nx, ny = -dy / dist, dx / dist
    sign = 1.0
    if axis_hint == "y":
        sign = -1.0
    elif axis_hint == "z":
        sign = 1.0 if abs(dx) > abs(dy) else -1.0
    bend = strength * max(0.4, dist) * sign
    cx, cy = mx + bend * nx, my + bend * ny
    pts = []
    for i in range(n):
        t = i / (n - 1)
        xa = (1 - t) * (1 - t) * x0 + 2 * (1 - t) * t * cx + t * t * x1
        ya = (1 - t) * (1 - t) * y0 + 2 * (1 - t) * t * cy + t * t * y1
        pts.append((xa, ya))
    return pts

def infer_axis_from_nodes(node_id: int, next_node_id: int) -> str:
    nx, ny, nz = id_to_xyz(int(next_node_id))
    cx, cy, cz = id_to_xyz(int(node_id))
    if nx != cx:
        return "x"
    if ny != cy:
        return "y"
    return "z"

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

def read_hop_csv(path: str) -> pd.DataFrame:
    p = Path(path)
    if not p.exists():
        return pd.DataFrame(columns=HOP_COLUMNS)
    with p.open("r", encoding="utf-8") as f:
        first = f.readline().strip()
    if first.startswith("cycle,"):
        df = pd.read_csv(p)
    else:
        df = pd.read_csv(p, header=None, names=HOP_COLUMNS)
    if len(df):
        df = df[df["next_node_id"] >= 0].copy()
        df["axis"] = [infer_axis_from_nodes(a, b) for a, b in zip(df["node_id"], df["next_node_id"])]
    return df

def node_distance_from_focus(df: pd.DataFrame, focus_node: int) -> pd.Series:
    fx, fy, fz = id_to_xyz(focus_node)
    return (df["x"] - fx).abs() + (df["y"] - fy).abs() + (df["z"] - fz).abs()

class TopologyData:
    def __init__(self, name: str):
        self.name = name
        self.node_df = None
        self.move_df = None
        self.hop_df = None
        self.max_cycle = 1
        self.max_q = 1

    def load(self, node_path: str, move_path: str, hop_path: str):
        self.node_df = pd.read_csv(node_path)
        self.move_df = enrich_moves(pd.read_csv(move_path))
        self.hop_df = read_hop_csv(hop_path)
        self.max_cycle = int(self.node_df["cycle"].max())
        self.max_q = max(1, int(self.node_df["q_occ"].max()))

    def valid_packets(self):
        if self.hop_df is None or len(self.hop_df) == 0:
            return []
        vals = [int(v) for v in self.hop_df["pkt_id"].unique() if int(v) != 0]
        vals.sort()
        return vals

    def packet_rows(self, pkt_id: int) -> pd.DataFrame:
        if self.hop_df is None or len(self.hop_df) == 0 or pkt_id is None:
            return pd.DataFrame(columns=HOP_COLUMNS + ["axis"])
        df = self.hop_df[self.hop_df["pkt_id"] == pkt_id].sort_values(["cycle", "node_id"]).copy()
        if len(df) == 0:
            return df
        df["hop_key"] = df["node_id"].astype(str) + "->" + df["next_node_id"].astype(str) + "@" + df["axis"]
        df = df.loc[df["hop_key"].shift() != df["hop_key"]].copy()
        return df

    def packet_hop_lengths(self):
        pkt_ids = self.valid_packets()
        out = {}
        for pkt_id in pkt_ids:
            out[pkt_id] = len(self.packet_rows(pkt_id))
        return out

    def longest_packet(self):
        lengths = self.packet_hop_lengths()
        if not lengths:
            return None
        return max(lengths, key=lambda k: lengths[k])

    def filter_nodes(self, cycle: int, cfg: dict) -> pd.DataFrame:
        df = self.node_df[self.node_df["cycle"] == cycle].copy()
        if cfg["zone_filter"] != "ALL":
            df = df[df["zone"] == ZONE_NAME_TO_ID[cfg["zone_filter"]]]
        if cfg["vip_mode"] == "VIP only":
            df = df[df["class_is_vip"] == 1]
        elif cfg["vip_mode"] == "NORMAL only":
            df = df[df["class_is_vip"] == 0]
        df = df[df["q_occ"] >= cfg["q_min"]]
        if cfg["focus_mode"] == "z-band":
            df = df[df["z"].isin([cfg["focus_z"], min(cfg["focus_z"] + 1, 7)])]
        elif cfg["focus_mode"] == "node-neighborhood":
            df = df[node_distance_from_focus(df, cfg["focus_node"]) <= cfg["radius"]]
        return df

    def filter_moves(self, cycle: int, cfg: dict) -> pd.DataFrame:
        df = self.move_df[self.move_df["cycle"] == cycle].copy()
        df = df[df["next_node_id"] >= 0]
        if cfg["zone_filter"] != "ALL":
            wanted_z = [z for z in range(8) if zone_name_from_z(z) == cfg["zone_filter"]]
            df = df[df["z"].isin(wanted_z)]
        if cfg["vip_mode"] == "VIP only":
            df = df[df["class_is_vip"] == 1]
        elif cfg["vip_mode"] == "NORMAL only":
            df = df[df["class_is_vip"] == 0]
        if cfg["axis_filter"] != "ALL":
            df = df[df["axis"] == cfg["axis_filter"].lower()]
        if cfg["focus_mode"] == "z-band":
            df = df[df["z"].isin([cfg["focus_z"], min(cfg["focus_z"] + 1, 7)])]
        elif cfg["focus_mode"] == "node-neighborhood":
            fx, fy, fz = id_to_xyz(cfg["focus_node"])
            d = (df["x"] - fx).abs() + (df["y"] - fy).abs() + (df["z"] - fz).abs()
            df = df[d <= cfg["radius"]]
        if len(df) > cfg["max_links"]:
            df = df.head(cfg["max_links"])
        return df

class TopologyView(QGraphicsView):
    nodeClicked = Signal(int)

    def __init__(self, title: str):
        super().__init__()
        self.title = title
        self.scene_obj = QGraphicsScene(self)
        self.setScene(self.scene_obj)
        self.setRenderHint(QPainter.Antialiasing, True)
        self.setBackgroundBrush(QBrush(QColor("white")))
        self.setSizePolicy(QSizePolicy.Expanding, QSizePolicy.Expanding)
        self.data = None
        self.stats = {}
        self._node_positions = {}
        self._scale = 120.0
        self._scene_padding = 50

    def set_data(self, data: TopologyData):
        self.data = data

    def mousePressEvent(self, event):
        super().mousePressEvent(event)
        scene_pt = self.mapToScene(event.position().toPoint())
        if not self._node_positions:
            return
        best = None
        best_d = 1e18
        for nid, (x, y) in self._node_positions.items():
            d = (scene_pt.x() - x) ** 2 + (scene_pt.y() - y) ** 2
            if d < best_d:
                best_d = d
                best = nid
        if best is not None and best_d <= 18 ** 2:
            self.nodeClicked.emit(int(best))

    def clear_view(self, text=""):
        self.scene_obj.clear()
        if text:
            t = self.scene_obj.addText(text)
            t.setDefaultTextColor(QColor("#111111"))
        rect = self.scene_obj.itemsBoundingRect().adjusted(-50, -50, 50, 50)
        self.scene_obj.setSceneRect(rect)
        self.fitInView(rect, Qt.KeepAspectRatio)

    def draw_activity(self, cycle: int, cfg: dict, info_suffix=""):
        self.scene_obj.clear()
        if self.data is None or self.data.node_df is None:
            self.clear_view(f"{self.title} — no data")
            return
        pos = build_positions(cfg["spread"], cfg["z_shift"])
        self._node_positions = {nid: (px * self._scale, py * self._scale) for nid, (px, py) in pos.items()}
        node_df = self.data.filter_nodes(cycle, cfg)
        move_df = self.data.filter_moves(cycle, cfg)

        shown_ids = set(int(n) for n in node_df["node_id"].tolist())
        for nid in shown_ids:
            x, y = self._node_positions[nid]
            item = QGraphicsEllipseItem(x - 2, y - 2, 4, 4)
            item.setPen(QPen(QColor("#cccccc")))
            item.setBrush(QBrush(QColor("#e6e6e6")))
            self.scene_obj.addItem(item)

        for _, row in move_df.iterrows():
            src = int(row["node_id"]); dst = int(row["next_node_id"])
            pts = make_arc_points(pos[src], pos[dst], axis_hint=row["axis"], strength=cfg["arc_strength"])
            qpath = QPainterPath()
            qpath.moveTo(pts[0][0] * self._scale, pts[0][1] * self._scale)
            for p in pts[1:]:
                qpath.lineTo(p[0] * self._scale, p[1] * self._scale)
            if cfg["color_by_axis"]:
                color = DIM_COLORS[row["axis"]]
                width = 3.0 if int(row["class_is_vip"]) == 1 else 2.0
            else:
                color = VIP_EDGE if int(row["class_is_vip"]) == 1 else NORMAL_EDGE
                width = 3.2 if int(row["class_is_vip"]) == 1 else 2.0
            item = QGraphicsPathItem(qpath)
            item.setPen(QPen(color, width))
            self.scene_obj.addItem(item)

        max_q = max(1, self.data.max_q)
        active_nodes = 0
        for _, row in node_df.iterrows():
            nid = int(row["node_id"])
            x, y = self._node_positions[nid]
            q = int(row["q_occ"])
            has_flit = int(row["has_flit"]); grant_valid = int(row["grant_valid"])
            if has_flit: active_nodes += 1
            size = 10 + 6 * has_flit + 8 * grant_valid
            t = q / max_q
            fill = QColor(int(80 + 170 * t), int(20 + 50 * (1 - t)), int(110 + 90 * (1 - t)))
            edge = VIP_EDGE if int(row["class_is_vip"]) else QColor("#111111")
            item = QGraphicsEllipseItem(x - size/2, y - size/2, size, size)
            item.setPen(QPen(edge, 1.2 if grant_valid else 0.8))
            item.setBrush(QBrush(fill))
            item.setToolTip(f"node={nid}  z={int(row['z'])}  q_occ={q}")
            self.scene_obj.addItem(item)

        active_links = len(move_df)
        vip_links = int((move_df["class_is_vip"] == 1).sum()) if len(move_df) else 0
        t = self.scene_obj.addText(f"{self.title} — activity — cycle {cycle}")
        t.setDefaultTextColor(QColor("#111111")); t.setPos(0, -32)
        info = self.scene_obj.addText(
            f"Active nodes: {active_nodes}\nActive links: {active_links}\nVIP links: {vip_links}\nClick node to set focus\n{info_suffix}"
        )
        info.setDefaultTextColor(QColor("#111111")); info.setPos(520, 10)

        rect = self.scene_obj.itemsBoundingRect().adjusted(-self._scene_padding, -self._scene_padding, self._scene_padding, self._scene_padding)
        self.scene_obj.setSceneRect(rect)
        self.fitInView(rect, Qt.KeepAspectRatio)
        self.stats = {"active_nodes": active_nodes, "active_links": active_links, "vip_links": vip_links}

    def draw_packet(self, pkt_df: pd.DataFrame, packet_id: int, hop_index: int, point_index: int, cfg: dict, subtitle=""):
        self.scene_obj.clear()
        pos = build_positions(cfg["spread"], cfg["z_shift"])
        self._node_positions = {nid: (px * self._scale, py * self._scale) for nid, (px, py) in pos.items()}

        for nid, (x, y) in self._node_positions.items():
            item = QGraphicsEllipseItem(x - 3, y - 3, 6, 6)
            item.setPen(QPen(QColor("#aaaaaa"))); item.setBrush(QBrush(QColor("#f0f0f0")))
            self.scene_obj.addItem(item)

        if len(pkt_df) == 0 or packet_id is None:
            self.clear_view(f"{self.title} — no packet")
            return

        hop_paths = []
        for _, row in pkt_df.iterrows():
            src = int(row["node_id"]); dst = int(row["next_node_id"])
            path = make_arc_points(pos[src], pos[dst], axis_hint=row["axis"], strength=cfg["arc_strength"], n=40)
            hop_paths.append((row, path))

        hop_index = max(0, min(hop_index, len(hop_paths) - 1))
        point_index = max(0, min(point_index, len(hop_paths[hop_index][1]) - 1))

        for k in range(hop_index):
            _, path = hop_paths[k]
            qpath = QPainterPath()
            qpath.moveTo(path[0][0] * self._scale, path[0][1] * self._scale)
            for p in path[1:]:
                qpath.lineTo(p[0] * self._scale, p[1] * self._scale)
            item = QGraphicsPathItem(qpath); item.setPen(QPen(QColor("#9ecae1"), 2.0)); self.scene_obj.addItem(item)

        row, path = hop_paths[hop_index]
        qpath = QPainterPath()
        qpath.moveTo(path[0][0] * self._scale, path[0][1] * self._scale)
        for p in path[:point_index + 1]:
            qpath.lineTo(p[0] * self._scale, p[1] * self._scale)
        item = QGraphicsPathItem(qpath); item.setPen(QPen(QColor("#00d5ff"), 3.0)); self.scene_obj.addItem(item)

        px, py = path[point_index]
        dot = QGraphicsEllipseItem(px * self._scale - 8, py * self._scale - 8, 16, 16)
        dot.setPen(QPen(QColor("white"), 1.2)); dot.setBrush(QBrush(QColor("#ff4d4d"))); self.scene_obj.addItem(dot)

        src = int(row["node_id"]); dst = int(row["next_node_id"])
        sx, sy = self._node_positions[src]; dx, dy = self._node_positions[dst]
        s = QGraphicsEllipseItem(sx - 5, sy - 5, 10, 10); s.setPen(QPen(QColor("black"), 0.7)); s.setBrush(QBrush(QColor("#2ca02c"))); self.scene_obj.addItem(s)
        e = QGraphicsEllipseItem(dx - 5, dy - 5, 10, 10); e.setPen(QPen(QColor("black"), 0.7)); e.setBrush(QBrush(QColor("#ff7f0e"))); self.scene_obj.addItem(e)

        t = self.scene_obj.addText(f"{self.title} — packet {packet_id} — cycle {int(row['cycle'])}")
        t.setDefaultTextColor(QColor("#111111")); t.setPos(0, -32)
        info = self.scene_obj.addText(
            f"Hop {hop_index + 1}/{len(hop_paths)}\nNode {src} -> {dst}\n"
            f"src=({int(row['src_x'])},{int(row['src_y'])},{int(row['src_z'])})\n"
            f"dst=({int(row['dst_x'])},{int(row['dst_y'])},{int(row['dst_z'])})\n"
            f"head={int(row['head'])} tail={int(row['tail'])} vip={int(row['class_is_vip'])}\n{subtitle}"
        )
        info.setDefaultTextColor(QColor("#111111")); info.setPos(500, 10)

        rect = self.scene_obj.itemsBoundingRect().adjusted(-self._scene_padding, -self._scene_padding, self._scene_padding, self._scene_padding)
        self.scene_obj.setSceneRect(rect)
        self.fitInView(rect, Qt.KeepAspectRatio)

    def export_png(self, filepath: str):
        rect = self.scene_obj.sceneRect()
        image = QImage(int(rect.width()), int(rect.height()), QImage.Format_ARGB32)
        image.fill(Qt.white)
        painter = QPainter(image)
        self.scene_obj.render(painter, QRectF(image.rect()), rect)
        painter.end()
        image.save(filepath)

class MainWindow(QMainWindow):
    def __init__(self):
        super().__init__()
        self.setWindowTitle("NoC Packet Desktop Viewer v5")
        self.resize(1780, 1030)

        self.torus_data = TopologyData("Torus")
        self.fbfly_data = TopologyData("FBFly128")

        self.activity_mode = True
        self.compare_same_packet = False

        self.packet_timer = QTimer(self)
        self.packet_timer.timeout.connect(self.advance_packet_phase)
        self.packet_point_index = 0

        self.activity_timer = QTimer(self)
        self.activity_timer.timeout.connect(self.advance_activity_cycle)

        self._build_ui()
        self._set_defaults()

    def _build_ui(self):
        central = QWidget(); self.setCentralWidget(central)
        main_layout = QHBoxLayout(central)

        scroll = QScrollArea()
        scroll.setWidgetResizable(True)
        scroll.setMinimumWidth(480)
        ctrl_wrap = QWidget()
        self.ctrl_layout = QVBoxLayout(ctrl_wrap)

        file_group = QGroupBox("Files")
        fg = QGridLayout(file_group)
        self.torus_node_edit = QLineEdit("node_trace.csv")
        self.torus_move_edit = QLineEdit("packet_move_trace.csv")
        self.torus_hop_edit = QLineEdit("packet_hop_trace.csv")
        self.fbfly_node_edit = QLineEdit("node_trace_fbfly128.csv")
        self.fbfly_move_edit = QLineEdit("packet_move_trace_fbfly128.csv")
        self.fbfly_hop_edit = QLineEdit("packet_hop_trace_fbfly128.csv")
        rows = [("Torus node", self.torus_node_edit), ("Torus move", self.torus_move_edit), ("Torus hop", self.torus_hop_edit),
                ("FBFly node", self.fbfly_node_edit), ("FBFly move", self.fbfly_move_edit), ("FBFly hop", self.fbfly_hop_edit)]
        for r, (label, edit) in enumerate(rows):
            fg.addWidget(QLabel(label), r, 0)
            fg.addWidget(edit, r, 1)
            fg.addWidget(self._browse_btn(edit), r, 2)
        self.load_btn = QPushButton("Load / Reload"); self.load_btn.clicked.connect(self.load_data)
        fg.addWidget(self.load_btn, len(rows), 0, 1, 3)
        self.ctrl_layout.addWidget(file_group)

        self.diagnostics_group = QGroupBox("Diagnostics")
        dg = QVBoxLayout(self.diagnostics_group)
        self.diagnostics_label = QLabel("No diagnostics yet.")
        self.diagnostics_label.setWordWrap(True)
        dg.addWidget(self.diagnostics_label)
        self.ctrl_layout.addWidget(self.diagnostics_group)

        preset_group = QGroupBox("Presets")
        ph = QHBoxLayout(preset_group)
        self.preset_combo = QComboBox(); self.preset_combo.addItems(list(PRESETS.keys()))
        apply_btn = QPushButton("Apply"); apply_btn.clicked.connect(self.apply_preset)
        ph.addWidget(self.preset_combo); ph.addWidget(apply_btn)
        self.ctrl_layout.addWidget(preset_group)

        mode_group = QGroupBox("Mode")
        mh = QHBoxLayout(mode_group)
        self.mode_combo = QComboBox(); self.mode_combo.addItems(["Activity view", "Packet view"])
        self.mode_combo.currentIndexChanged.connect(self.on_mode_changed)
        self.compare_cb = QCheckBox("Compare same packet side by side")
        self.compare_cb.stateChanged.connect(self.on_compare_changed)
        mh.addWidget(self.mode_combo); mh.addWidget(self.compare_cb)
        self.ctrl_layout.addWidget(mode_group)

        filter_group = QGroupBox("Activity controls")
        form = QFormLayout(filter_group)
        self.focus_mode_combo = QComboBox(); self.focus_mode_combo.addItems(["global", "z-band", "node-neighborhood"])
        self.zone_combo = QComboBox(); self.zone_combo.addItems(["ALL", "ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"])
        self.vip_combo = QComboBox(); self.vip_combo.addItems(["ALL", "VIP only", "NORMAL only"])
        self.axis_combo = QComboBox(); self.axis_combo.addItems(["ALL", "X", "Y", "Z"])
        self.q_min_spin = QSpinBox(); self.q_min_spin.setRange(0, 100)
        self.focus_z_spin = QSpinBox(); self.focus_z_spin.setRange(0, 7)
        self.focus_node_spin = QSpinBox(); self.focus_node_spin.setRange(0, 127)
        self.radius_spin = QSpinBox(); self.radius_spin.setRange(0, 8)
        self.max_links_spin = QSpinBox(); self.max_links_spin.setRange(1, 500)
        self.spread_spin = QDoubleSpinBox(); self.spread_spin.setRange(0.5, 3.0); self.spread_spin.setSingleStep(0.05)
        self.z_shift_spin = QDoubleSpinBox(); self.z_shift_spin.setRange(0.05, 1.0); self.z_shift_spin.setSingleStep(0.01)
        self.arc_strength_spin = QDoubleSpinBox(); self.arc_strength_spin.setRange(0.05, 1.0); self.arc_strength_spin.setSingleStep(0.01)
        self.color_by_axis_cb = QCheckBox("Color links by dimension")
        for label, widget in [
            ("Focus mode", self.focus_mode_combo), ("Zone", self.zone_combo), ("Traffic class", self.vip_combo),
            ("Axis", self.axis_combo), ("Min q_occ", self.q_min_spin), ("z-band start", self.focus_z_spin),
            ("Focus node id", self.focus_node_spin), ("Neighborhood radius", self.radius_spin),
            ("Max links", self.max_links_spin), ("Node spacing", self.spread_spin),
            ("z offset", self.z_shift_spin), ("Arc strength", self.arc_strength_spin)
        ]:
            form.addRow(label, widget)
        form.addRow("", self.color_by_axis_cb)
        refresh_btn = QPushButton("Refresh activity view"); refresh_btn.clicked.connect(self.update_views)
        form.addRow("", refresh_btn)
        self.ctrl_layout.addWidget(filter_group)

        timeline_group = QGroupBox("Activity timeline")
        tl = QFormLayout(timeline_group)
        self.cycle_label = QLabel("Cycle: 1")
        self.cycle_slider = QSlider(Qt.Horizontal); self.cycle_slider.setMinimum(1); self.cycle_slider.setMaximum(300)
        self.cycle_slider.valueChanged.connect(self.on_cycle_changed)
        self.activity_interval_spin = QSpinBox(); self.activity_interval_spin.setRange(20, 5000); self.activity_interval_spin.setValue(250); self.activity_interval_spin.setSuffix(" ms")
        self.activity_step_spin = QSpinBox(); self.activity_step_spin.setRange(1, 20); self.activity_step_spin.setValue(1)
        act_btns = QWidget(); abh = QHBoxLayout(act_btns); abh.setContentsMargins(0,0,0,0)
        self.activity_prev_btn = QPushButton("⏮"); self.activity_prev_btn.clicked.connect(self.prev_activity_cycle)
        self.activity_play_btn = QPushButton("▶ Play activity"); self.activity_play_btn.clicked.connect(self.toggle_activity_play)
        self.activity_next_btn = QPushButton("⏭"); self.activity_next_btn.clicked.connect(self.next_activity_cycle)
        abh.addWidget(self.activity_prev_btn); abh.addWidget(self.activity_play_btn); abh.addWidget(self.activity_next_btn)
        tl.addRow(self.cycle_label, self.cycle_slider)
        tl.addRow("Frame interval", self.activity_interval_spin)
        tl.addRow("Cycle step", self.activity_step_spin)
        tl.addRow("", act_btns)
        self.ctrl_layout.addWidget(timeline_group)

        packet_group = QGroupBox("Packet player")
        pg = QFormLayout(packet_group)
        self.packet_source_combo = QComboBox(); self.packet_source_combo.addItems(["FBFly128", "Torus"])
        self.packet_source_combo.currentIndexChanged.connect(self.refresh_packet_combo)
        self.packet_combo = QComboBox(); self.packet_combo.currentIndexChanged.connect(self.on_packet_changed)
        self.longest_btn = QPushButton("Use longest packet"); self.longest_btn.clicked.connect(self.use_longest_packet)
        self.packet_hop_label = QLabel("Hop: 1 / 1")
        self.packet_hop_slider = QSlider(Qt.Horizontal); self.packet_hop_slider.setMinimum(1); self.packet_hop_slider.setMaximum(1)
        self.packet_hop_slider.valueChanged.connect(self.on_packet_hop_changed)
        self.packet_interval_spin = QSpinBox(); self.packet_interval_spin.setRange(20, 1000); self.packet_interval_spin.setValue(35); self.packet_interval_spin.setSuffix(" ms")
        self.packet_prev_btn = QPushButton("⏮"); self.packet_prev_btn.clicked.connect(self.prev_hop)
        self.packet_play_btn = QPushButton("▶ Play packet"); self.packet_play_btn.clicked.connect(self.toggle_packet_play)
        self.packet_next_btn = QPushButton("⏭"); self.packet_next_btn.clicked.connect(self.next_hop)
        btnrow = QWidget(); bh = QHBoxLayout(btnrow); bh.setContentsMargins(0,0,0,0)
        bh.addWidget(self.packet_prev_btn); bh.addWidget(self.packet_play_btn); bh.addWidget(self.packet_next_btn)
        self.export_packet_gif_btn = QPushButton("Export packet GIF"); self.export_packet_gif_btn.clicked.connect(self.export_packet_gif)
        pg.addRow("Packet source", self.packet_source_combo)
        pg.addRow("Packet ID", self.packet_combo)
        pg.addRow("", self.longest_btn)
        pg.addRow(self.packet_hop_label, self.packet_hop_slider)
        pg.addRow("Frame interval", self.packet_interval_spin)
        pg.addRow("", btnrow)
        pg.addRow("", self.export_packet_gif_btn)
        self.ctrl_layout.addWidget(packet_group)

        path_group = QGroupBox("Packet path list")
        pv = QVBoxLayout(path_group)
        self.path_list = QListWidget()
        self.path_list.currentRowChanged.connect(self.on_path_row_changed)
        pv.addWidget(self.path_list)
        self.ctrl_layout.addWidget(path_group)

        export_group = QGroupBox("Export PNG")
        ev = QVBoxLayout(export_group)
        export_t = QPushButton("Export Torus PNG"); export_t.clicked.connect(lambda: self.export_single("torus"))
        export_f = QPushButton("Export FBFly PNG"); export_f.clicked.connect(lambda: self.export_single("fbfly"))
        export_b = QPushButton("Export side-by-side PNG"); export_b.clicked.connect(self.export_combined)
        ev.addWidget(export_t); ev.addWidget(export_f); ev.addWidget(export_b)
        self.ctrl_layout.addWidget(export_group)

        self.status_label = QLabel("Load data first.")
        self.status_label.setWordWrap(True)
        self.ctrl_layout.addWidget(self.status_label)
        self.ctrl_layout.addStretch(1)

        scroll.setWidget(ctrl_wrap)
        main_layout.addWidget(scroll)

        right_side = QWidget()
        rh = QHBoxLayout(right_side)
        self.torus_view = TopologyView("Torus"); self.torus_view.nodeClicked.connect(self.on_node_clicked)
        self.fbfly_view = TopologyView("FBFly128"); self.fbfly_view.nodeClicked.connect(self.on_node_clicked)
        rh.addWidget(self.torus_view, 1); rh.addWidget(self.fbfly_view, 1)
        main_layout.addWidget(right_side, 1)

    def _browse_btn(self, target_edit: QLineEdit):
        btn = QPushButton("...")
        btn.setMaximumWidth(35)
        def choose():
            path, _ = QFileDialog.getOpenFileName(self, "Choose file", str(Path.cwd()), "CSV Files (*.csv);;All Files (*)")
            if path: target_edit.setText(path)
        btn.clicked.connect(choose)
        return btn

    def _set_defaults(self):
        self.apply_preset_values(PRESETS["Global overview"])
        self.on_mode_changed(0)

    def current_cfg(self):
        return dict(
            focus_mode=self.focus_mode_combo.currentText(),
            zone_filter=self.zone_combo.currentText(),
            vip_mode=self.vip_combo.currentText(),
            axis_filter=self.axis_combo.currentText(),
            q_min=self.q_min_spin.value(),
            focus_z=self.focus_z_spin.value(),
            focus_node=self.focus_node_spin.value(),
            radius=self.radius_spin.value(),
            max_links=self.max_links_spin.value(),
            spread=self.spread_spin.value(),
            z_shift=self.z_shift_spin.value(),
            arc_strength=self.arc_strength_spin.value(),
            color_by_axis=self.color_by_axis_cb.isChecked(),
        )

    def apply_preset_values(self, cfg):
        self.focus_mode_combo.setCurrentText(cfg["focus_mode"])
        self.zone_combo.setCurrentText(cfg["zone_filter"])
        self.vip_combo.setCurrentText(cfg["vip_mode"])
        self.axis_combo.setCurrentText(cfg["axis_filter"])
        self.q_min_spin.setValue(cfg["q_min"])
        self.focus_z_spin.setValue(cfg["focus_z"])
        self.focus_node_spin.setValue(cfg["focus_node"])
        self.radius_spin.setValue(cfg["radius"])
        self.max_links_spin.setValue(cfg["max_links"])
        self.spread_spin.setValue(cfg["spread"])
        self.z_shift_spin.setValue(cfg["z_shift"])
        self.arc_strength_spin.setValue(cfg["arc_strength"])
        self.color_by_axis_cb.setChecked(cfg["color_by_axis"])

    def apply_preset(self):
        self.apply_preset_values(PRESETS[self.preset_combo.currentText()])
        self.update_views()

    def update_diagnostics(self):
        torus_hops = self.torus_data.packet_hop_lengths() if self.torus_data.hop_df is not None else {}
        fbfly_hops = self.fbfly_data.packet_hop_lengths() if self.fbfly_data.hop_df is not None else {}
        torus_longest = max(torus_hops.values()) if torus_hops else 0
        fbfly_longest = max(fbfly_hops.values()) if fbfly_hops else 0
        text = (
            f"Torus hop trace loaded: {'yes' if torus_hops else 'no'}\n"
            f"Torus valid packets: {len(torus_hops)}\n"
            f"Torus longest packet hops: {torus_longest}\n\n"
            f"FBFly hop trace loaded: {'yes' if fbfly_hops else 'no'}\n"
            f"FBFly valid packets: {len(fbfly_hops)}\n"
            f"FBFly longest packet hops: {fbfly_longest}"
        )
        self.diagnostics_label.setText(text)

    def load_data(self):
        try:
            self.torus_data.load(self.torus_node_edit.text().strip(), self.torus_move_edit.text().strip(), self.torus_hop_edit.text().strip())
            self.fbfly_data.load(self.fbfly_node_edit.text().strip(), self.fbfly_move_edit.text().strip(), self.fbfly_hop_edit.text().strip())
            self.torus_view.set_data(self.torus_data); self.fbfly_view.set_data(self.fbfly_data)
            max_cycle = min(self.torus_data.max_cycle, self.fbfly_data.max_cycle)
            self.cycle_slider.setMaximum(max_cycle)
            self.q_min_spin.setMaximum(max(self.torus_data.max_q, self.fbfly_data.max_q))
            self.update_diagnostics()
            self.refresh_packet_combo()
            self.status_label.setText(f"Loaded. max_cycle={max_cycle}")
            self.update_views()
        except Exception as e:
            QMessageBox.critical(self, "Load failed", str(e))
            self.status_label.setText(f"Load failed: {e}")

    def on_node_clicked(self, node_id: int):
        self.focus_mode_combo.setCurrentText("node-neighborhood")
        self.focus_node_spin.setValue(int(node_id))
        self.status_label.setText(f"Focus node set from click: {node_id}")
        if self.activity_mode:
            self.update_views()

    def current_packet_data(self):
        return self.fbfly_data if self.packet_source_combo.currentText() == "FBFly128" else self.torus_data

    def refresh_packet_combo(self):
        data = self.current_packet_data()
        packets = data.valid_packets()
        self.packet_combo.blockSignals(True)
        self.packet_combo.clear()
        for pkt_id in packets:
            hop_len = len(data.packet_rows(pkt_id))
            self.packet_combo.addItem(f"{pkt_id}  ({hop_len} hops)", pkt_id)
        self.packet_combo.blockSignals(False)
        enabled = len(packets) > 0
        for w in [self.packet_combo, self.longest_btn, self.packet_hop_slider, self.packet_prev_btn,
                  self.packet_play_btn, self.packet_next_btn, self.export_packet_gif_btn, self.path_list]:
            w.setEnabled(enabled)
        if self.packet_source_combo.currentText() == "Torus" and not enabled:
            self.status_label.setText("Torus has no packet_hop_trace yet, so packet controls are disabled.")
        if enabled:
            self.packet_combo.setCurrentIndex(0)
        self.on_packet_changed()

    def selected_packet_id(self):
        if self.packet_combo.count() == 0:
            return None
        d = self.packet_combo.currentData()
        return int(d) if d is not None else None

    def use_longest_packet(self):
        data = self.current_packet_data()
        pkt = data.longest_packet()
        if pkt is None: return
        idx = self.packet_combo.findData(pkt)
        if idx >= 0: self.packet_combo.setCurrentIndex(idx)
        self.on_packet_changed()

    def on_mode_changed(self, idx):
        self.activity_mode = (self.mode_combo.currentText() == "Activity view")
        self.update_views()

    def on_compare_changed(self, state):
        self.compare_same_packet = self.compare_cb.isChecked()
        if not self.activity_mode:
            self.update_views()

    def on_cycle_changed(self, value):
        self.cycle_label.setText(f"Cycle: {value}")
        if self.activity_mode:
            self.update_views()

    def prev_activity_cycle(self):
        self.cycle_slider.setValue(max(1, self.cycle_slider.value() - self.activity_step_spin.value()))

    def next_activity_cycle(self):
        self.cycle_slider.setValue(min(self.cycle_slider.maximum(), self.cycle_slider.value() + self.activity_step_spin.value()))

    def advance_activity_cycle(self):
        nxt = self.cycle_slider.value() + self.activity_step_spin.value()
        if nxt > self.cycle_slider.maximum():
            nxt = 1
        self.cycle_slider.setValue(nxt)

    def toggle_activity_play(self):
        if self.activity_timer.isActive():
            self.activity_timer.stop()
            self.activity_play_btn.setText("▶ Play activity")
        else:
            self.activity_timer.start(self.activity_interval_spin.value())
            self.activity_play_btn.setText("⏸ Pause activity")

    def populate_path_list(self, pkt_df: pd.DataFrame):
        self.path_list.blockSignals(True)
        self.path_list.clear()
        for i, (_, row) in enumerate(pkt_df.iterrows(), start=1):
            item = QListWidgetItem(
                f"{i:02d}. cycle {int(row['cycle'])} | {int(row['node_id'])} -> {int(row['next_node_id'])} | "
                f"src=({int(row['src_x'])},{int(row['src_y'])},{int(row['src_z'])}) dst=({int(row['dst_x'])},{int(row['dst_y'])},{int(row['dst_z'])}) | "
                f"vip={int(row['class_is_vip'])}"
            )
            self.path_list.addItem(item)
        self.path_list.blockSignals(False)

    def on_packet_changed(self):
        pkt_id = self.selected_packet_id()
        data = self.current_packet_data()
        pkt_df = data.packet_rows(pkt_id) if pkt_id is not None else pd.DataFrame()
        hops = max(1, len(pkt_df))
        self.packet_hop_slider.blockSignals(True)
        self.packet_hop_slider.setMaximum(hops)
        self.packet_hop_slider.setValue(1)
        self.packet_hop_slider.blockSignals(False)
        self.packet_hop_label.setText(f"Hop: 1 / {hops}")
        self.packet_point_index = 0
        self.populate_path_list(pkt_df)
        if not self.activity_mode:
            self.update_views()

    def on_path_row_changed(self, row):
        if row >= 0:
            self.packet_hop_slider.setValue(row + 1)

    def on_packet_hop_changed(self, value):
        pkt_id = self.selected_packet_id()
        data = self.current_packet_data()
        pkt_df = data.packet_rows(pkt_id) if pkt_id is not None else pd.DataFrame()
        self.packet_hop_label.setText(f"Hop: {value} / {max(1, len(pkt_df))}")
        self.packet_point_index = 0
        if value - 1 >= 0:
            self.path_list.blockSignals(True)
            self.path_list.setCurrentRow(value - 1)
            self.path_list.blockSignals(False)
        if not self.activity_mode:
            self.update_views()

    def update_views(self):
        cfg = self.current_cfg()
        if self.activity_mode:
            info_t = f"autoplay={'on' if self.activity_timer.isActive() else 'off'}"
            info_f = f"autoplay={'on' if self.activity_timer.isActive() else 'off'}"
            if self.torus_data.node_df is not None:
                self.torus_view.draw_activity(self.cycle_slider.value(), cfg, info_t)
            if self.fbfly_data.node_df is not None:
                self.fbfly_view.draw_activity(self.cycle_slider.value(), cfg, info_f)
            self.status_label.setText(
                f"Activity view | cycle {self.cycle_slider.value()} | "
                f"Torus links={self.torus_view.stats.get('active_links',0)} | "
                f"FBFly links={self.fbfly_view.stats.get('active_links',0)}"
            )
        else:
            pkt_id = self.selected_packet_id()
            source_data = self.current_packet_data()
            pkt_df = source_data.packet_rows(pkt_id) if pkt_id is not None else pd.DataFrame()
            hop_index = max(0, self.packet_hop_slider.value() - 1)
            if self.compare_same_packet and pkt_id is not None:
                torus_pkt = self.torus_data.packet_rows(pkt_id)
                fbfly_pkt = self.fbfly_data.packet_rows(pkt_id)
                self.torus_view.draw_packet(torus_pkt, pkt_id, hop_index, self.packet_point_index, cfg, subtitle="compare mode")
                self.fbfly_view.draw_packet(fbfly_pkt, pkt_id, hop_index, self.packet_point_index, cfg, subtitle="compare mode")
                self.status_label.setText(f"Packet compare view | packet_id={pkt_id}")
            else:
                if self.packet_source_combo.currentText() == "FBFly128":
                    self.torus_view.clear_view("Torus hidden in single-source packet view")
                    self.fbfly_view.draw_packet(pkt_df, pkt_id, hop_index, self.packet_point_index, cfg)
                else:
                    self.fbfly_view.clear_view("FBFly hidden in single-source packet view")
                    self.torus_view.draw_packet(pkt_df, pkt_id, hop_index, self.packet_point_index, cfg)
                self.status_label.setText(f"Packet view | source={self.packet_source_combo.currentText()} | packet_id={pkt_id}")

    def prev_hop(self):
        self.packet_hop_slider.setValue(max(1, self.packet_hop_slider.value() - 1))

    def next_hop(self):
        self.packet_hop_slider.setValue(min(self.packet_hop_slider.maximum(), self.packet_hop_slider.value() + 1))

    def advance_packet_phase(self):
        if self.activity_mode:
            return
        cfg = self.current_cfg()
        pkt_id = self.selected_packet_id()
        data = self.current_packet_data()
        pkt_df = data.packet_rows(pkt_id) if pkt_id is not None else pd.DataFrame()
        if len(pkt_df) == 0:
            return
        hop_index = max(0, self.packet_hop_slider.value() - 1)
        row = pkt_df.iloc[min(hop_index, len(pkt_df) - 1)]
        pos = build_positions(cfg["spread"], cfg["z_shift"])
        path = make_arc_points(pos[int(row["node_id"])], pos[int(row["next_node_id"])], axis_hint=row["axis"], strength=cfg["arc_strength"], n=40)
        self.packet_point_index += 1
        if self.packet_point_index >= len(path):
            self.packet_point_index = 0
            if self.packet_hop_slider.value() >= self.packet_hop_slider.maximum():
                self.packet_hop_slider.setValue(1)
            else:
                self.packet_hop_slider.setValue(self.packet_hop_slider.value() + 1)
        self.update_views()

    def toggle_packet_play(self):
        if self.packet_timer.isActive():
            self.packet_timer.stop()
            self.packet_play_btn.setText("▶ Play packet")
        else:
            self.packet_timer.start(self.packet_interval_spin.value())
            self.packet_play_btn.setText("⏸ Pause packet")

    def export_single(self, which: str):
        default_name = f"{which}.png"
        path, _ = QFileDialog.getSaveFileName(self, "Export PNG", default_name, "PNG Files (*.png)")
        if not path: return
        (self.torus_view if which == "torus" else self.fbfly_view).export_png(path)
        self.status_label.setText(f"Exported: {path}")

    def export_combined(self):
        path, _ = QFileDialog.getSaveFileName(self, "Export side-by-side PNG", "torus_fbfly.png", "PNG Files (*.png)")
        if not path: return
        left = self.torus_view.grab(); right = self.fbfly_view.grab()
        w = left.width() + right.width(); h = max(left.height(), right.height())
        image = QImage(w, h, QImage.Format_ARGB32); image.fill(Qt.white)
        painter = QPainter(image); painter.drawPixmap(0, 0, left); painter.drawPixmap(left.width(), 0, right); painter.end()
        image.save(path)
        self.status_label.setText(f"Exported side-by-side: {path}")

    def _qimage_to_pil(self, qimg: QImage) -> Image.Image:
        data = bytes(qimg.bits())
        return Image.frombytes("RGBA", (qimg.width(), qimg.height()), data)

    def export_packet_gif(self):
        if not HAVE_PIL:
            QMessageBox.warning(self, "Pillow missing", "Install pillow first: python3 -m pip install pillow")
            return
        if self.activity_mode:
            QMessageBox.warning(self, "Wrong mode", "Switch to Packet view first.")
            return
        pkt_id = self.selected_packet_id()
        if pkt_id is None:
            QMessageBox.warning(self, "No packet", "No packet selected.")
            return
        path, _ = QFileDialog.getSaveFileName(self, "Export packet GIF", f"packet_{pkt_id}.gif", "GIF Files (*.gif)")
        if not path:
            return

        cfg = self.current_cfg()
        frames = []
        if self.compare_same_packet:
            torus_pkt = self.torus_data.packet_rows(pkt_id)
            fbfly_pkt = self.fbfly_data.packet_rows(pkt_id)
            max_hops = max(len(torus_pkt), len(fbfly_pkt), 1)
            for hop_index in range(max_hops):
                for point in range(40):
                    self.torus_view.draw_packet(torus_pkt, pkt_id, min(hop_index, max(len(torus_pkt)-1, 0)), point, cfg, subtitle="compare mode")
                    self.fbfly_view.draw_packet(fbfly_pkt, pkt_id, min(hop_index, max(len(fbfly_pkt)-1, 0)), point, cfg, subtitle="compare mode")
                    left = self.torus_view.grab(); right = self.fbfly_view.grab()
                    w = left.width() + right.width(); h = max(left.height(), right.height())
                    image = QImage(w, h, QImage.Format_ARGB32); image.fill(Qt.white)
                    painter = QPainter(image); painter.drawPixmap(0, 0, left); painter.drawPixmap(left.width(), 0, right); painter.end()
                    frames.append(self._qimage_to_pil(image))
        else:
            data = self.current_packet_data()
            pkt_df = data.packet_rows(pkt_id)
            if len(pkt_df) == 0:
                QMessageBox.warning(self, "Empty packet", "Selected packet has no hops.")
                return
            view = self.fbfly_view if self.packet_source_combo.currentText() == "FBFly128" else self.torus_view
            for hop_index in range(len(pkt_df)):
                for point in range(40):
                    view.draw_packet(pkt_df, pkt_id, hop_index, point, cfg)
                    rect = view.scene_obj.sceneRect()
                    image = QImage(int(rect.width()), int(rect.height()), QImage.Format_ARGB32)
                    image.fill(Qt.white)
                    painter = QPainter(image)
                    view.scene_obj.render(painter, QRectF(image.rect()), rect)
                    painter.end()
                    frames.append(self._qimage_to_pil(image))
        if not frames:
            QMessageBox.warning(self, "No frames", "Could not build frames.")
            return
        frames[0].save(path, save_all=True, append_images=frames[1:], duration=self.packet_interval_spin.value(), loop=0)
        self.status_label.setText(f"Exported packet GIF: {path}")

def main():
    app = QApplication(sys.argv)
    win = MainWindow()
    win.show()
    sys.exit(app.exec())

if __name__ == "__main__":
    main()
