# VLC Media Player 2026 : Free open-source media player for Windows that plays nearly every video and audio format without extra codecs

[![Download](screenshots/btn_download.png)](#)

## 00 · 📦 Intro

VLC Media Player 2026 is the current Windows build of VideoLAN's open-source player, and it remains the fastest way to open a video or audio file you just downloaded. Version 3.0.24 Vetinari, published on 22 September 2026, is the project's largest security release ever: more than 130 vulnerabilities were closed across the player and its bundled libraries, and the internal FFmpeg engine jumped from 4.4 to 8.1.2, improving decoding across dozens of formats. Because every codec ships inside the package, VLC opens MKV, MP4, AVI, FLAC, MP3 and dozens of rarer formats the moment you install it — no codec packs, no prompts, no ads.

Beyond plain playback, the same window streams internet radio and podcasts, casts video to a Chromecast, rips CDs and DVDs, converts files between formats and records the screen or a webcam. The 3.0.24 build adds ATRAC3/ATRAC9 decoding, CEA-708 closed captions in MP4, SRT listener mode and NV12 DirectShow capture on Windows, plus a fix for slow startup after a daylight-saving change. This repository documents the Windows edition: requirements, a feature tour, the workflow from install to playback, real interface screenshots and a short FAQ. It is an independent reference page — the button above leads to our own download page.

## 01 · ⬇️ Download

[![Download VLC Media Player 2026 for Windows](screenshots/btn_download.png)](#)

![VLC Media Player main window with the classic cone idle screen and playback toolbar](screenshots/vlc_main_window.png)

![VLC playback window with the right-click subtitle track menu open over a playing movie](screenshots/vlc_subtitle_menu.png)

![VLC Toolbar Editor dialog for customizing the main control bar](screenshots/vlc_toolbar_editor.png)

![VLC Simple Preferences dialog on the Interface settings tab](screenshots/vlc_preferences.png)

## 02 · ✨ Features

- **Plays everything out of the box:** Every popular codec is bundled inside the installer, so VLC opens MPEG, H.264, HEVC, AV1, DivX, MP3, FLAC, AAC, MKV, MP4, AVI, WebM and obscure legacy formats without downloading codec packs.

- **Hardware-accelerated decoding:** The 3.0 line enables GPU decoding by default via DirectX Video Acceleration, keeping the CPU idle during 4K and 8K playback and supporting 10-bit and HDR material.

- **Disc playback and ripping:** DVD-Video, Video CD, Audio CD and Blu-ray discs (including BD-J menus) play directly from the drive; VLC can also rip tracks and convert discs to files.

- **Streaming and Chromecast:** Open UDP/RTP, HTTP, MMS, SRT and DVB network streams, browse local NAS shares, and cast any video to a Chromecast device even in formats the receiver does not support natively.

- **Convert and transcode:** The Convert/Save wizard re-encodes media between containers and codecs, extracts audio from video and can batch-process whole playlists.

- **Capture and record:** Record your desktop, a webcam or a DirectShow capture device; the 3.0.24 update adds NV12 DirectShow capture support on Windows.

- **Subtitles and multi-track audio:** Internal and external subtitles (SubRip, SSA, VobSub, WebVTT), multiple audio tracks, per-track synchronization and on-the-fly audio and video effect adjustment.

- **Customizable, ad-free interface:** A skinnable Qt interface with an editable toolbar, dark palette option, extensions and Lua skins from addons.videolan.org — and VideoLAN shows no advertising, ever.

## 03 · ⚙️ How it works

1. Press the download button on this page and save the VLC installer for your Windows edition (32-bit or 64-bit) from the landing page.
2. Run the setup, choose the interface language and components, and let the wizard install the player — the whole process takes under a minute.
3. Launch VLC and drop any media file onto the window, or use Media -> Open File / Open Network Stream for local files, discs, URLs and capture devices.
4. Adjust playback with the bottom toolbar and right-click menus: switch audio and subtitle tracks, apply effects from Tools -> Effects and Filters, or set bookmarks in Playback.
5. Use Media -> Convert/Save to transcode or rip, Media -> Stream to broadcast to the network, and Tools -> Preferences to tune codecs, hotkeys and interface behavior.

## 04 · 🧩 Compatibility

- Windows XP SP3 through Windows 11, both 32-bit and 64-bit editions, plus Windows ARM64 builds since 3.0.22
- DVD, VCD, SVCD, Audio CD and Blu-ray drives, TV tuners and webcams via DirectShow
- Network sources: HTTP(S), FTP, MMS, UDP/RTP, SRT, RIST, DVB and SMB/NFS/UPnP media servers
- Casting to Chromecast and Chromecast-enabled TVs, with real-time transcoding of unsupported formats
- Also runs natively on macOS, Linux, Android, iOS and other platforms — the same engine everywhere

## 05 · 🔧 Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows XP SP3, Vista, 7, 8, 8.1, 10 or 11 (32-bit and 64-bit) | Windows 10/11 x64 |
| Processor | Pentium 4 / Athlon 64 class CPU with SSE2 | Multi-core CPU with hardware decoding (GPU) |
| Memory (RAM) | 512 MB minimum | 2 GB or more for HD/4K playback |
| Disk Space | About 120 MB free for the application | SSD with space for recordings and conversions |
| Graphics | Any GPU; software decoding works without one | DirectX 11-capable GPU for 4K, HDR and 10-bit video |
| Network | Optional — only needed for streams, updates and Chromecast | Broadband connection for HD network streams |

## 06 · ❓ FAQ

**Is VLC Media Player really free?**

Yes. VLC is developed by the non-profit VideoLAN project and released under the GPL; it contains no ads, no tracking and no paid tiers. This repository only documents the software and does not host the official installer.

**Do I need to install codec packs for VLC to play my files?**

No. All common audio and video codecs are compiled into the player itself, so a fresh VLC install opens MKV, MP4, AVI, MOV, FLAC and most other formats immediately.

**What is new in VLC 3.0.24?**

Released 22 September 2026, it is the biggest security update in VLC's history with over 130 fixes, an FFmpeg upgrade to 8.1.2, ATRAC3/ATRAC9 decoding, CEA-708 captions in MP4, SRT listener mode and a fix for slow Windows startup after DST changes.

**Can VLC play 4K and HDR video smoothly?**

Yes, when hardware decoding is available. VLC 3.x enables GPU-accelerated decoding by default, so modern CPUs and GPUs handle 4K, 8K, 10-bit and HDR content without stutter.

**Does VLC work offline and without registration?**

Completely. Playback, conversion, ripping and streaming all work with no account, no internet connection and no telemetry — the installer runs offline and updates are optional.

## 07 · 📜 Disclaimer

Independent distribution. This repository publishes a standalone package assembled by independent maintainers. It is not an official release from any third-party vendor and is not sponsored, endorsed by, or affiliated with any trademark holder whose product name may be referenced in this documentation.

Trademarks. All product names, logos, and brands referenced in this repository are the property of their respective owners. Use of these names does not imply any endorsement.

No warranty. This build is provided on an "as is" basis, without warranty of any kind, express or implied.

## 08 · 📄 License

The repository contents (README, scripts, button graphics, build artifacts) are released under CC BY-SA 4.0. You may redistribute and adapt the contents, including for commercial purposes, with attribution. The license applies only to the contents of this repository, not to any upstream vendor software referenced by it.

## 09 · 🏷 Topics

vlc, vlc-2026, vlc-media-player, vlc-3024, media-player, video-player, audio-player, windows-software, multimedia, open-source, videolan, mkv-player, mp4-player, streaming-media, video-converter, dvd-player, chromecast, free-download
