// HarmonAI Torrent built-in dark theme: deep navy, brushed silver, electric blue.
// The stylesheet text mirrors src/gui/harmonai/harmonai.qss.
#pragma once

#include <QByteArray>
#include <QColor>
#include <QPalette>

namespace HarmonAITheme
{
    inline QByteArray styleSheet()
    {
        QByteArray s;
        s += QByteArrayLiteral(R"HQSS(* { font-size: 9pt; }
QWidget { background-color: #070d1f; color: #c9d3e6; selection-background-color: #1b6fd1; selection-color: #ffffff; }
QMainWindow, QDialog { background-color: #070d1f; }
QToolTip { background-color: #0f1a3a; color: #eaf1ff; border: 1px solid #2d9cff; padding: 4px; }
QMenuBar { background-color: #050a18; border-bottom: 1px solid #16254d; }
QMenuBar::item { padding: 5px 10px; background: transparent; }
QMenuBar::item:selected { background-color: #12234f; color: #4cc3ff; border-radius: 4px; }
QMenu { background-color: #0a1330; border: 1px solid #22386f; padding: 4px; }
QMenu::item { padding: 6px 26px 6px 24px; border-radius: 4px; }
QMenu::item:selected { background-color: #14306b; color: #ffffff; }
QMenu::separator { height: 1px; background: #1c2d5c; margin: 4px 8px; }
QToolBar { background-color: #050a18; border: none; border-bottom: 1px solid #1a2b5a; spacing: 4px; padding: 3px; }
QToolButton { background: transparent; border: 1px solid transparent; border-radius: 6px; padding: 4px; }
QToolButton:hover { background-color: #0f2050; border: 1px solid #2d9cff; }
QToolButton:pressed, QToolButton:checked { background-color: #123a7a; border: 1px solid #4cc3ff; }
QStatusBar { background-color: #050a18; border-top: 1px solid #1a2b5a; color: #9fb0d4; }
QStatusBar::item { border: none; }
QPushButton { background-color: qlineargradient(x1:0,y1:0,x2:0,y2:1, stop:0 #17284f, stop:1 #0e1a3a); border: 1px solid #28407c; border-radius: 6px; padding: 5px 14px; color: #dfe8fa; }
QPushButton:hover { border: 1px solid #4cc3ff; background-color: #16306a; color: #ffffff; }
QPushButton:pressed { background-color: #0b5fc0; border: 1px solid #4cc3ff; }
QPushButton:default { border: 1px solid #2d9cff; }
QPushButton:disabled { color: #56638a; border: 1px solid #172244; background-color: #0a1230; }
QLineEdit, QSpinBox, QDoubleSpinBox, QComboBox, QPlainTextEdit, QTextEdit, QDateTimeEdit { background-color: #0a1330; border: 1px solid #22386f; border-radius: 6px; padding: 3px 6px; color: #eaf1ff; }
QLineEdit:focus, QSpinBox:focus, QDoubleSpinBox:focus, QComboBox:focus, QPlainTextEdit:focus, QTextEdit:focus { border: 1px solid #4cc3ff; }
QComboBox::drop-down { border: none; width: 22px; }
QComboBox QAbstractItemView { background-color: #0a1330; border: 1px solid #2d9cff; selection-background-color: #14306b; outline: 0; }
QCheckBox, QRadioButton { spacing: 8px; background: transparent; }
QCheckBox::indicator { width: 15px; height: 15px; border: 1px solid #34508f; border-radius: 4px; background: #0a1330; }
QCheckBox::indicator:hover { border: 1px solid #4cc3ff; }
QCheckBox::indicator:checked { background-color: qlineargradient(x1:0,y1:0,x2:1,y2:1, stop:0 #4cc3ff, stop:1 #1b6fd1); border: 1px solid #8fdcff; }
QRadioButton::indicator { width: 14px; height: 14px; border: 1px solid #34508f; border-radius: 8px; background: #0a1330; }
QRadioButton::indicator:checked { background-color: qradialgradient(cx:0.5,cy:0.5,radius:0.5, stop:0 #8fdcff, stop:0.55 #2d9cff, stop:0.6 #0a1330, stop:1 #0a1330); border: 1px solid #4cc3ff; }
QGroupBox { border: 1px solid #1d3066; border-radius: 8px; margin-top: 12px; padding-top: 8px; background: transparent; }
QGroupBox::title { subcontrol-origin: margin; left: 12px; padding: 0 6px; color: #4cc3ff; }
QTabWidget::pane { border: 1px solid #1d3066; border-radius: 6px; top: -1px; }
QTabBar { background: transparent; }
QTabBar::tab { background-color: #0a1330; color: #8798bd; border: 1px solid #1a2b5a; border-bottom: none; padding: 6px 16px; margin-right: 2px; border-top-left-radius: 7px; border-top-right-radius: 7px; }
QTabBar::tab:hover { color: #dfe8fa; background-color: #10204a; }
QTabBar::tab:selected { color: #ffffff; background-color: #0f2a5e; border-color: #2d9cff; border-top: 2px solid #4cc3ff; }
QHeaderView { background-color: #070d1f; }
QHeaderView::section { background-color: qlineargradient(x1:0,y1:0,x2:0,y2:1, stop:0 #14234d, stop:1 #0b1634); color: #aebbd9; border: none; border-right: 1px solid #1a2b5a; border-bottom: 2px solid #1b6fd1; padding: 5px 8px; }
QHeaderView::section:hover { color: #4cc3ff; }
QTreeView, QTableView, QListView, QTreeWidget, QTableWidget, QListWidget { background-color: #08112a; alternate-background-color: #0a1633; border: 1px solid #1a2b5a; gridline-color: #14224a; outline: 0; }
QTreeView::item, QListView::item, QTableView::item { padding: 3px 2px; border: none; }
QTreeView::item:hover, QListView::item:hover, QTableView::item:hover { background-color: #0f2050; }
QTreeView::item:selected, QListView::item:selected, QTableView::item:selected { background-color: qlineargradient(x1:0,y1:0,x2:1,y2:0, stop:0 #123d85, stop:1 #0c2556); color: #ffffff; }
QSplitter::handle { background-color: #0f1b3d; }
QSplitter::handle:hover { background-color: #2d9cff; }
QScrollBar:vertical { background: #070d1f; width: 11px; margin: 0; }
QScrollBar::handle:vertical { background: #24407f; min-height: 30px; border-radius: 5px; margin: 1px; }
QScrollBar::handle:vertical:hover { background: #2d9cff; }
QScrollBar:horizontal { background: #070d1f; height: 11px; margin: 0; }
QScrollBar::handle:horizontal { background: #24407f; min-width: 30px; border-radius: 5px; margin: 1px; }
QScrollBar::handle:horizontal:hover { background: #2d9cff; }
QScrollBar::add-line, QScrollBar::sub-line { width: 0; height: 0; }
QScrollBar::add-page, QScrollBar::sub-page { background: transparent; }
QProgressBar { background-color: #0a1330; border: 1px solid #22386f; border-radius: 7px; text-align: center; color: #ffffff; min-height: 14px; }
QProgressBar::chunk { border-radius: 6px; background-color: qlineargradient(x1:0,y1:0,x2:1,y2:0, stop:0 #1b4fc4, stop:0.6 #2d9cff, stop:1 #7fe0ff); }
QSlider::groove:horizontal { height: 4px; background: #16254d; border-radius: 2px; }
QSlider::sub-page:horizontal { background: #2d9cff; border-radius: 2px; }
QSlider::handle:horizontal { background: #cfe9ff; width: 14px; margin: -6px 0; border-radius: 7px; border: 1px solid #4cc3ff; }
QLabel { background: tra)HQSS");
        s += QByteArrayLiteral(R"HQSS(nsparent; }
QFrame[frameShape="4"], QFrame[frameShape="5"] { color: #1a2b5a; }
)HQSS");
        return s;
    }

    inline QPalette palette()
    {
        QPalette p;
        const auto set = [&p](const QPalette::ColorRole r, const char *c) { p.setColor(r, QColor(QLatin1String(c))); };
        set(QPalette::Window, "#070d1f");
        set(QPalette::WindowText, "#c9d3e6");
        set(QPalette::Base, "#08112a");
        set(QPalette::AlternateBase, "#0a1633");
        set(QPalette::Text, "#dfe8fa");
        set(QPalette::Button, "#0e1a3a");
        set(QPalette::ButtonText, "#dfe8fa");
        set(QPalette::BrightText, "#ffffff");
        set(QPalette::Highlight, "#1b6fd1");
        set(QPalette::HighlightedText, "#ffffff");
        set(QPalette::ToolTipBase, "#0f1a3a");
        set(QPalette::ToolTipText, "#eaf1ff");
        set(QPalette::Link, "#4cc3ff");
        set(QPalette::LinkVisited, "#8fb4ff");
        set(QPalette::PlaceholderText, "#56638a");
        const QColor dis(0x56, 0x63, 0x8a);
        p.setColor(QPalette::Disabled, QPalette::WindowText, dis);
        p.setColor(QPalette::Disabled, QPalette::Text, dis);
        p.setColor(QPalette::Disabled, QPalette::ButtonText, dis);
        return p;
    }
}
