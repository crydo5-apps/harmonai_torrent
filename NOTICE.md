# NOTICE - HarmonAI Torrent fork

HarmonAI Torrent is a derivative work of qBittorrent
(https://github.com/qbittorrent/qBittorrent), copyright 2006-2026 The
qBittorrent project, licensed under the GNU General Public License v2
or later.

In compliance with the GPL:

* All original copyright and license notices are preserved.
* The complete corresponding source code of this fork is published
  alongside the binary in this repository.
* The program identifies itself as a modified version (the About dialog
  states "HarmonAI Torrent ... based on qBittorrent" and keeps the
  original copyright line).

## What this fork changes

Branding only. No changes to BitTorrent protocol behaviour:

1. Application display name "HarmonAI Torrent" (window titles, About
   dialog, notifications, WebUI pages).
2. Internal application identifier "HarmonAITorrent" (settings location,
   single-instance detection) so it can coexist with a stock qBittorrent
   installation.
3. Windows executable renamed to `harmonai-torrent.exe`; version-info
   strings (CompanyName, ProductName, FileDescription) updated while
   keeping the qBittorrent project copyright.
4. Windows installer: product name, install folder
   (`Program Files\HarmonAI Torrent`), registry keys
   (`HKLM\Software\HarmonAITorrent`), Start Menu/Desktop shortcuts and
   installer UI texts rebranded; GPL license text still shown during
   setup.
5. Application icons replaced with the HarmonAI H-wave mark
   (`src/icons/qbittorrent*.ico`, `qbittorrent-tray*.svg`,
   `qbittorrent_mac.svg`) and the About-dialog mascot (GUI and WebUI).
6. Upstream qBittorrent CI workflows replaced by a single
   Windows-installer build workflow for this fork.

## Known follow-ups before release

* The built-in update checker still points at the qBittorrent release
  feed (`src/gui/programupdater.cpp`). Disable it or point it at a
  HarmonAI feed before publishing, otherwise users will be offered stock
  qBittorrent updates.
* The BitTorrent peer ID still identifies as qBittorrent to trackers and
  peers (honest and keeps compatibility).
