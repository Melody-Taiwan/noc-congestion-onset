#!/usr/bin/env python3
import math
import sys
from pathlib import Path

import pandas as pd
from PySide6.QtCore import Qt, QTimer, QRectF
from PySide6.QtGui import QColor, QPainter, QPainterPath, QPen, QBrush, QImage
from PySide6.QtWidgets import (
    QApplication, QMainWindow, QWidget, QFileDialog, QMessageBox,
    QVBoxLayout, QHBoxLayout, QGridLayout, QLabel, QPushButton, QSlider,
    QComboBox, QSpinBox, QDoubleSpinBox, QCheckBox, QGroupBox, QLineEdit,
    QGraphicsView, QGraphicsScene, QGraphicsEllipseItem, QGraphicsPathItem,
    QSizePolicy
)

ZONE_NAMES = {0: "ELITE", 1: "EGALITARIAN", 2: "RESCUE", 3: "ADAPTIVE"}
ZONE_NAME_TO_ID = {v: k for k, v in ZONE_NAMES.items()}

VIP_EDGE = QColor("#00d5ff")
NORMAL_EDGE = QColor("#2f2f2f")
DIM_COLORS = {"x": QColor("#6baed6"), "y": QColor("#fc9272"), "z": QColor("#74c476")}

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


def zone_name_from_z(z: int) -> str:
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


def make_arc_points(p0, p1, axis_hint="x", strength=0.25, n=20):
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


class TopologyData:
    def __init__(self):
        self.node_df = None
        self.move_df = None
        self.max_cycle = 1
        self.max_q = 1

    def load(self, node_path: str, move_path: str):
        self.node_df = pd.read_csv(node_path)
        self.move_df = enrich_moves(pd.read_csv(move_path))
        self.max_cycle = int(self.node_df["cycle"].max())
        self.max_q = max(1, int(self.node_df["q_occ"].max()))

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

    def set_data(self, data: TopologyData):
        self.data = data

    def draw_topology(self, cycle: int, cfg: dict):
        self.scene_obj.clear()
        if self.data is None or self.data.node_df is None:
            return

        pos = build_positions(cfg["spread"], cfg["z_shift"])
        node_df = self.data.filter_nodes(cycle, cfg)
        move_df = self.data.filter_moves(cycle, cfg)

        padding = 50
        scale = 120.0

        shown_ids = set(int(n) for n in node_df["node_id"].tolist())
        for nid in shown_ids:
            px, py = pos[nid]
            x = px * scale
            y = py * scale
            item = QGraphicsEllipseItem(x - 2, y - 2, 4, 4)
            item.setPen(QPen(QColor("#cccccc")))
            item.setBrush(QBrush(QColor("#e6e6e6")))
            self.scene_obj.addItem(item)

        for _, row in move_df.iterrows():
            src = int(row["node_id"])
            dst = int(row["next_node_id"])
            axis_hint = row["axis"]
            pts = make_arc_points(pos[src], pos[dst], axis_hint=axis_hint, strength=cfg["arc_strength"])

            path = QPainterPath()
            first = pts[0]
            path.moveTo(first[0] * scale, first[1] * scale)
            for p in pts[1:]:
                path.lineTo(p[0] * scale, p[1] * scale)

            if cfg["color_by_axis"]:
                color = DIM_COLORS[axis_hint]
                width = 3.0 if int(row["class_is_vip"]) == 1 else 2.0
            else:
                color = VIP_EDGE if int(row["class_is_vip"]) == 1 else NORMAL_EDGE
                width = 3.4 if int(row["class_is_vip"]) == 1 else 2.1

            item = QGraphicsPathItem(path)
            item.setPen(QPen(color, width))
            self.scene_obj.addItem(item)

        max_q = max(1, self.data.max_q)
        active_nodes = 0
        for _, row in node_df.iterrows():
            nid = int(row["node_id"])
            px, py = pos[nid]
            x = px * scale
            y = py * scale
            q = int(row["q_occ"])

            active = int(row["has_flit"]) > 0
            if active:
                active_nodes += 1

            size = 10 + 6 * int(row["has_flit"]) + 8 * int(row["grant_valid"])
            t = q / max_q
            r = int(80 + 170 * t)
            g = int(20 + 50 * (1 - t))
            b = int(110 + 90 * (1 - t))
            color = QColor(r, g, b)

            item = QGraphicsEllipseItem(x - size / 2, y - size / 2, size, size)
            item.setPen(QPen(QColor("#111111"), 0.8))
            item.setBrush(QBrush(color))
            item.setToolTip(
                f"{self.title}\n"
                f"node={nid}\n"
                f"x={int(row['x'])} y={int(row['y'])} z={int(row['z'])}\n"
                f"zone={ZONE_NAMES[int(row['zone'])]}\n"
                f"q_occ={q}\n"
                f"has_flit={int(row['has_flit'])}\n"
                f"grant_valid={int(row['grant_valid'])}\n"
                f"class_is_vip={int(row['class_is_vip'])}"
            )
            self.scene_obj.addItem(item)

        active_links = len(move_df)
        vip_links = int((move_df["class_is_vip"] == 1).sum()) if len(move_df) else 0

        title_text = self.scene_obj.addText(f"{self.title} — cycle {cycle}")
        title_text.setDefaultTextColor(QColor("#111111"))
        title_text.setPos(0, -32)

        info_text = self.scene_obj.addText(
            f"Active nodes: {active_nodes}\n"
            f"Active links: {active_links}\n"
            f"VIP links: {vip_links}\n"
            f"Mode: {cfg['focus_mode']}\n"
            f"Axis: {cfg['axis_filter']}"
        )
        info_text.setDefaultTextColor(QColor("#111111"))
        info_text.setPos(510, 10)

        rect = self.scene_obj.itemsBoundingRect().adjusted(-padding, -padding, padding, padding)
        self.scene_obj.setSceneRect(rect)
        self.fitInView(rect, Qt.KeepAspectRatio)

        self.stats = {
            "active_nodes": active_nodes,
            "active_links": active_links,
            "vip_links": vip_links,
        }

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
        self.setWindowTitle("NoC Topology Desktop Viewer — Torus / FBFly")
        self.resize(1600, 950)

        self.torus_data = TopologyData()
        self.fbfly_data = TopologyData()
        self.play_timer = QTimer(self)
        self.play_timer.timeout.connect(self.advance_cycle)

        self._build_ui()
        self._set_defaults()

    def _build_ui(self):
        central = QWidget()
        self.setCentralWidget(central)
        main_layout = QHBoxLayout(central)

        control_widget = QWidget()
        control_layout = QVBoxLayout(control_widget)
        control_widget.setMaximumWidth(420)

        file_group = QGroupBox("資料檔案")
        file_grid = QGridLayout(file_group)

        self.torus_node_edit = QLineEdit("node_trace.csv")
        self.torus_move_edit = QLineEdit("packet_move_trace.csv")
        self.fbfly_node_edit = QLineEdit("node_trace_fbfly128.csv")
        self.fbfly_move_edit = QLineEdit("packet_move_trace_fbfly128.csv")

        file_grid.addWidget(QLabel("Torus node"), 0, 0)
        file_grid.addWidget(self.torus_node_edit, 0, 1)
        file_grid.addWidget(self._browse_btn(self.torus_node_edit), 0, 2)
        file_grid.addWidget(QLabel("Torus move"), 1, 0)
        file_grid.addWidget(self.torus_move_edit, 1, 1)
        file_grid.addWidget(self._browse_btn(self.torus_move_edit), 1, 2)
        file_grid.addWidget(QLabel("FBFly node"), 2, 0)
        file_grid.addWidget(self.fbfly_node_edit, 2, 1)
        file_grid.addWidget(self._browse_btn(self.fbfly_node_edit), 2, 2)
        file_grid.addWidget(QLabel("FBFly move"), 3, 0)
        file_grid.addWidget(self.fbfly_move_edit, 3, 1)
        file_grid.addWidget(self._browse_btn(self.fbfly_move_edit), 3, 2)

        self.load_btn = QPushButton("載入 / 重載資料")
        self.load_btn.clicked.connect(self.load_data)
        file_grid.addWidget(self.load_btn, 4, 0, 1, 3)
        control_layout.addWidget(file_group)

        preset_group = QGroupBox("預設場景")
        preset_layout = QHBoxLayout(preset_group)
        self.preset_combo = QComboBox()
        self.preset_combo.addItems(list(PRESETS.keys()))
        preset_apply_btn = QPushButton("套用預設")
        preset_apply_btn.clicked.connect(self.apply_preset)
        preset_layout.addWidget(self.preset_combo)
        preset_layout.addWidget(preset_apply_btn)
        control_layout.addWidget(preset_group)

        filter_group = QGroupBox("視圖控制")
        grid = QGridLayout(filter_group)

        self.focus_mode_combo = QComboBox()
        self.focus_mode_combo.addItems(["global", "z-band", "node-neighborhood"])
        self.zone_combo = QComboBox()
        self.zone_combo.addItems(["ALL", "ELITE", "EGALITARIAN", "RESCUE", "ADAPTIVE"])
        self.vip_combo = QComboBox()
        self.vip_combo.addItems(["ALL", "VIP only", "NORMAL only"])
        self.axis_combo = QComboBox()
        self.axis_combo.addItems(["ALL", "X", "Y", "Z"])

        self.q_min_spin = QSpinBox(); self.q_min_spin.setRange(0, 100)
        self.focus_z_spin = QSpinBox(); self.focus_z_spin.setRange(0, 7)
        self.focus_node_spin = QSpinBox(); self.focus_node_spin.setRange(0, 127)
        self.radius_spin = QSpinBox(); self.radius_spin.setRange(0, 8)
        self.max_links_spin = QSpinBox(); self.max_links_spin.setRange(1, 500)
        self.spread_spin = QDoubleSpinBox(); self.spread_spin.setRange(0.5, 3.0); self.spread_spin.setSingleStep(0.05)
        self.z_shift_spin = QDoubleSpinBox(); self.z_shift_spin.setRange(0.05, 1.0); self.z_shift_spin.setSingleStep(0.01)
        self.arc_strength_spin = QDoubleSpinBox(); self.arc_strength_spin.setRange(0.05, 1.0); self.arc_strength_spin.setSingleStep(0.01)
        self.color_by_axis_cb = QCheckBox("依維度上色")

        items = [
            ("Focus mode", self.focus_mode_combo),
            ("治理區", self.zone_combo),
            ("流量類型", self.vip_combo),
            ("維度", self.axis_combo),
            ("最小 q_occ", self.q_min_spin),
            ("z-band 起始層", self.focus_z_spin),
            ("focus node id", self.focus_node_spin),
            ("node 半徑", self.radius_spin),
            ("最多顯示 links", self.max_links_spin),
            ("節點間距", self.spread_spin),
            ("z 層偏移", self.z_shift_spin),
            ("弧線彎曲強度", self.arc_strength_spin),
        ]
        for row, (label, widget) in enumerate(items):
            grid.addWidget(QLabel(label), row, 0)
            grid.addWidget(widget, row, 1)
        grid.addWidget(self.color_by_axis_cb, len(items), 0, 1, 2)

        apply_view_btn = QPushButton("更新視圖")
        apply_view_btn.clicked.connect(self.update_views)
        grid.addWidget(apply_view_btn, len(items) + 1, 0, 1, 2)
        control_layout.addWidget(filter_group)

        timeline_group = QGroupBox("時間軸 / 播放")
        tl = QGridLayout(timeline_group)
        self.cycle_slider = QSlider(Qt.Horizontal)
        self.cycle_slider.setMinimum(1)
        self.cycle_slider.setMaximum(300)
        self.cycle_slider.valueChanged.connect(self.on_cycle_changed)
        self.cycle_label = QLabel("Cycle: 1")
        self.step_spin = QSpinBox(); self.step_spin.setRange(1, 20); self.step_spin.setValue(5)
        self.interval_spin = QSpinBox(); self.interval_spin.setRange(50, 5000); self.interval_spin.setValue(600); self.interval_spin.setSuffix(" ms")
        self.prev_btn = QPushButton("⏮"); self.prev_btn.clicked.connect(self.prev_cycle)
        self.play_btn = QPushButton("▶ 播放"); self.play_btn.clicked.connect(self.toggle_play)
        self.next_btn = QPushButton("⏭"); self.next_btn.clicked.connect(self.next_cycle)

        tl.addWidget(self.cycle_label, 0, 0, 1, 2)
        tl.addWidget(self.cycle_slider, 1, 0, 1, 3)
        tl.addWidget(QLabel("步長"), 2, 0); tl.addWidget(self.step_spin, 2, 1)
        tl.addWidget(QLabel("播放間隔"), 3, 0); tl.addWidget(self.interval_spin, 3, 1)
        tl.addWidget(self.prev_btn, 4, 0); tl.addWidget(self.play_btn, 4, 1); tl.addWidget(self.next_btn, 4, 2)
        control_layout.addWidget(timeline_group)

        export_group = QGroupBox("匯出")
        ex = QVBoxLayout(export_group)
        export_torus = QPushButton("匯出 Torus PNG")
        export_fbfly = QPushButton("匯出 FBFly PNG")
        export_both = QPushButton("匯出 並排 PNG")
        export_torus.clicked.connect(lambda: self.export_single("torus"))
        export_fbfly.clicked.connect(lambda: self.export_single("fbfly"))
        export_both.clicked.connect(self.export_combined)
        ex.addWidget(export_torus); ex.addWidget(export_fbfly); ex.addWidget(export_both)
        control_layout.addWidget(export_group)

        self.status_label = QLabel("請先載入資料。")
        self.status_label.setWordWrap(True)
        control_layout.addWidget(self.status_label)
        control_layout.addStretch(1)

        main_layout.addWidget(control_widget)

        right_side = QWidget()
        right_layout = QHBoxLayout(right_side)
        self.torus_view = TopologyView("Torus")
        self.fbfly_view = TopologyView("FBFly128")
        right_layout.addWidget(self.torus_view, 1)
        right_layout.addWidget(self.fbfly_view, 1)
        main_layout.addWidget(right_side, 1)

    def _browse_btn(self, target_edit: QLineEdit):
        btn = QPushButton("...")
        btn.setMaximumWidth(35)
        def choose():
            path, _ = QFileDialog.getOpenFileName(self, "選擇 CSV", str(Path.cwd()), "CSV Files (*.csv);;All Files (*)")
            if path:
                target_edit.setText(path)
        btn.clicked.connect(choose)
        return btn

    def _set_defaults(self):
        self.apply_preset_values(PRESETS["全域總覽"])

    def current_cfg(self) -> dict:
        return {
            "focus_mode": self.focus_mode_combo.currentText(),
            "zone_filter": self.zone_combo.currentText(),
            "vip_mode": self.vip_combo.currentText(),
            "axis_filter": self.axis_combo.currentText(),
            "q_min": self.q_min_spin.value(),
            "focus_z": self.focus_z_spin.value(),
            "focus_node": self.focus_node_spin.value(),
            "radius": self.radius_spin.value(),
            "max_links": self.max_links_spin.value(),
            "spread": self.spread_spin.value(),
            "z_shift": self.z_shift_spin.value(),
            "arc_strength": self.arc_strength_spin.value(),
            "color_by_axis": self.color_by_axis_cb.isChecked(),
        }

    def apply_preset_values(self, cfg: dict):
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

    def load_data(self):
        try:
            self.torus_data.load(self.torus_node_edit.text().strip(), self.torus_move_edit.text().strip())
            self.fbfly_data.load(self.fbfly_node_edit.text().strip(), self.fbfly_move_edit.text().strip())
            self.torus_view.set_data(self.torus_data)
            self.fbfly_view.set_data(self.fbfly_data)

            max_cycle = min(self.torus_data.max_cycle, self.fbfly_data.max_cycle)
            self.cycle_slider.setMaximum(max_cycle)
            if self.cycle_slider.value() < 1:
                self.cycle_slider.setValue(1)

            max_q = max(self.torus_data.max_q, self.fbfly_data.max_q)
            self.q_min_spin.setMaximum(max_q)
            self.status_label.setText(f"資料載入完成。max_cycle={max_cycle}, max_q={max_q}")
            self.update_views()
        except Exception as e:
            QMessageBox.critical(self, "載入失敗", str(e))
            self.status_label.setText(f"載入失敗：{e}")

    def on_cycle_changed(self, value: int):
        self.cycle_label.setText(f"Cycle: {value}")
        self.update_views()

    def update_views(self):
        if self.torus_data.node_df is None or self.fbfly_data.node_df is None:
            return
        cycle = self.cycle_slider.value()
        cfg = self.current_cfg()
        self.torus_view.draw_topology(cycle, cfg)
        self.fbfly_view.draw_topology(cycle, cfg)
        self.status_label.setText(
            f"Cycle {cycle} | "
            f"Torus links={self.torus_view.stats.get('active_links', 0)}, nodes={self.torus_view.stats.get('active_nodes', 0)} | "
            f"FBFly links={self.fbfly_view.stats.get('active_links', 0)}, nodes={self.fbfly_view.stats.get('active_nodes', 0)}"
        )

    def prev_cycle(self):
        step = self.step_spin.value()
        self.cycle_slider.setValue(max(1, self.cycle_slider.value() - step))

    def next_cycle(self):
        step = self.step_spin.value()
        self.cycle_slider.setValue(min(self.cycle_slider.maximum(), self.cycle_slider.value() + step))

    def advance_cycle(self):
        step = self.step_spin.value()
        nxt = self.cycle_slider.value() + step
        if nxt > self.cycle_slider.maximum():
            nxt = 1
        self.cycle_slider.setValue(nxt)

    def toggle_play(self):
        if self.play_timer.isActive():
            self.play_timer.stop()
            self.play_btn.setText("▶ 播放")
        else:
            self.play_timer.start(self.interval_spin.value())
            self.play_btn.setText("⏸ 暫停")

    def export_single(self, which: str):
        cycle = self.cycle_slider.value()
        default_name = f"{which}_cycle_{cycle}.png"
        path, _ = QFileDialog.getSaveFileName(self, "匯出 PNG", default_name, "PNG Files (*.png)")
        if not path:
            return
        if which == "torus":
            self.torus_view.export_png(path)
        else:
            self.fbfly_view.export_png(path)
        self.status_label.setText(f"已匯出：{path}")

    def export_combined(self):
        cycle = self.cycle_slider.value()
        path, _ = QFileDialog.getSaveFileName(self, "匯出並排 PNG", f"torus_fbfly_cycle_{cycle}.png", "PNG Files (*.png)")
        if not path:
            return
        left = self.torus_view.grab()
        right = self.fbfly_view.grab()
        w = left.width() + right.width()
        h = max(left.height(), right.height())
        image = QImage(w, h, QImage.Format_ARGB32)
        image.fill(Qt.white)
        painter = QPainter(image)
        painter.drawPixmap(0, 0, left)
        painter.drawPixmap(left.width(), 0, right)
        painter.end()
        image.save(path)
        self.status_label.setText(f"已匯出並排圖：{path}")


def main():
    app = QApplication(sys.argv)
    app.setApplicationName("NoC Topology Desktop Viewer")
    window = MainWindow()
    window.show()
    sys.exit(app.exec())


if __name__ == "__main__":
    main()
