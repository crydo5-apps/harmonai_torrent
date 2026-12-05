# HarmonAI Torrent

HarmonAI Torrent is a free BitTorrent client for Windows, branded and
maintained by **HarmonAI**.

It is a fork of [qBittorrent](https://www.qbittorrent.org), built from the
original qBittorrent source code with HarmonAI branding (name and artwork).
All BitTorrent functionality comes from qBittorrent and the
[libtorrent](https://www.libtorrent.org) library.

## License and attribution

HarmonAI Torrent is free software, licensed under the GNU General Public
License v2 (or later), exactly like qBittorrent. See `COPYING`,
`COPYING.GPLv2` and `COPYING.GPLv3`.

Copyright 2006-2026 The qBittorrent project. The HarmonAI fork keeps all
original copyright and license notices intact. See `NOTICE.md` for details
of what this fork changes.

## Source code

The full source code of HarmonAI Torrent, including every HarmonAI change,
is published in this repository. Anyone who receives the installer also has
the right to this source code under the GPL.

## Building the Windows installer

The installer is built automatically by GitHub Actions
(`.github/workflows/build-windows-installer.yaml`). Push to the `master`
branch and download the `harmonai-torrent-*-setup.exe` artifact from the
workflow run.

To build locally on Windows you need MSVC 2022, CMake, Ninja, Qt 6,
Boost, libtorrent and NSIS. The steps in the CI workflow double as the
local build recipe; see also `INSTALL`.

## Artwork

Application, tray, file-association and About-dialog artwork use the
HarmonAI logo (the H wave mark), replacing the original qBittorrent icons.
