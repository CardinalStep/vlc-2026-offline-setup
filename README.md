<p align="center"><img src="screenshots/logo.png" alt="VLC Media Player 2026 logo" width="96"></p>
<h1 align="center">VLC Media Player 3.0.24 for Windows 10 and 11 — Installer or Portable ZIP</h1>
<p align="center">Free open-source media player for Windows that plays nearly every video and audio format without extra codecs</p>
<p align="center"><b>VLC Media Player 2026 3.0.24 — free download for Windows 10 and 11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-3.0.24-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center"><b>Official download page:</b> <a href="https://www.videolan.org/vlc/download-windows.html">videolan.org/vlc/download-windows.html</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_vlc"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

VLC Media Player 2026 is the current Windows build of VideoLAN's open-source player, version 3.0.24 Vetinari, published on 22 September 2026. It is the largest security release the project has done: more than 130 vulnerabilities were closed across the player and its bundled libraries, and the internal FFmpeg engine moved from 4.4 to 8.1.2, which improves decoding for dozens of formats. Every codec sits inside the package, so MKV, MP4, AVI, FLAC, MP3 and much rarer files open right after install, with no codec pack to fetch and no advertising in the player.

The same window also handles internet radio and podcasts, casting to a Chromecast, ripping CDs and DVDs, converting between formats, and recording the screen or a webcam. The 3.0.24 build adds ATRAC3/ATRAC9 decoding, CEA-708 closed captions in MP4, SRT listener mode and NV12 DirectShow capture on Windows, plus a fix for slow startup after a daylight-saving change.

The same build also ships for Windows ARM64, a target the project has published since 3.0.22. What sits behind the button above comes from our own download page.

## Screenshots

![VLC Media Player main window with the classic cone idle screen and playback toolbar](screenshots/vlc-2026-1.png)

![VLC playback window with the right-click subtitle track menu open over a playing movie](screenshots/vlc-2026-3.png)

![VLC Toolbar Editor dialog for customizing the main control bar](screenshots/vlc-2026-4.png)

![VLC Simple Preferences dialog on the Interface settings tab](screenshots/vlc-2026-2.png)

<p align="center">
  <a href="https://software-expert.cv/download_vlc"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- Every popular codec is bundled into the installer. MPEG, H.264, HEVC, AV1, DivX, MP3, FLAC, AAC, MKV, MP4, AVI, WebM and obscure legacy formats all open without a codec pack.
- GPU decoding is on by default in the 3.0 line through DirectX Video Acceleration. That keeps the CPU quiet during 4K and 8K playback and covers 10-bit and HDR material.
- DVD-Video, Video CD, Audio CD and Blu-ray discs with BD-J menus play straight from the drive, and VLC can rip tracks or convert a disc to files.
- UDP/RTP, HTTP, MMS, SRT and DVB streams open in the same window. Local NAS shares are browsable, and video can be cast to a Chromecast even in a format the receiver does not support natively.
- The Convert/Save wizard re-encodes between containers and codecs, extracts audio from video and can process a whole playlist in one go.
- Desktop, webcam and DirectShow capture devices can be recorded; 3.0.24 adds NV12 DirectShow capture on Windows.
- Subtitles load from SubRip, SSA, VobSub and WebVTT files, internal or external. Multiple audio tracks, per-track sync and on-the-fly audio and video effects are included.
- The Qt interface is skinnable with an editable toolbar, a dark palette, extensions and Lua skins from addons.videolan.org. VideoLAN puts no advertising in it.

## What's new in 3.0.24

- **Plays everything out of the box**
- **Hardware-accelerated decoding**
- **Disc playback and ripping**
- **Streaming and Chromecast**

## How to install

1. Save the installer (or a portable ZIP/7z) for your Windows edition - 32-bit, 64-bit or ARM64 - from the official download page.
2. Run the setup, pick the interface language and components, and let the wizard finish. The whole install takes under a minute.
3. Launch VLC and drop a media file onto the window, or use Media -> Open File / Open Network Stream for files, discs, URLs and capture devices.
4. Adjust playback from the bottom toolbar and right-click menus: switch audio and subtitle tracks, apply effects under Tools -> Effects and Filters, or set bookmarks in Playback.
5. Use Media -> Convert/Save to transcode or rip, Media -> Stream to broadcast to the network, and Tools -> Preferences to tune codecs, hotkeys and interface behaviour.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows XP SP3, Vista, 7, 8, 8.1, 10 or 11 (32-bit and 64-bit) | Windows 10 and 11 x64 |
| Processor | Pentium 4 / Athlon 64 class CPU with SSE2 | Multi-core CPU with hardware decoding (GPU) |
| Memory (RAM) | 512 MB minimum | 2 GB or more for HD/4K playback |
| Disk Space | About 120 MB free for the application | SSD with space for recordings and conversions |
| Graphics | Any GPU; software decoding works without one | DirectX 11-capable GPU for 4K, HDR and 10-bit video |
| Network | Optional, only needed for streams, updates and Chromecast | Broadband connection for HD network streams |

## Compatibility

- Windows XP SP3 through Windows 11, 32-bit and 64-bit, plus Windows ARM64 builds since 3.0.22
- DVD, VCD, SVCD, Audio CD and Blu-ray drives, TV tuners and webcams via DirectShow
- Network sources: HTTP(S), FTP, MMS, UDP/RTP, SRT, RIST, DVB and SMB/NFS/UPnP media servers
- Casting to Chromecast and Chromecast-enabled TVs, with real-time transcoding of unsupported formats
- The same engine also runs natively on macOS, Linux, Android and iOS

## FAQ

<details>
<summary>Is VLC Media Player really free?</summary>

Yes. It comes from the non-profit VideoLAN project and carries no ads, no tracking and no paid tiers.

</details>

<details>
<summary>Do I need codec packs to play my files?</summary>

No. All common audio and video codecs are compiled into the player, so a fresh install opens MKV, MP4, AVI, MOV, FLAC and most other formats immediately.

</details>

<details>
<summary>What is new in VLC 3.0.24?</summary>

Released on 22 September 2026, it is the biggest security update in VLC's history: over 130 fixes, FFmpeg upgraded to 8.1.2, ATRAC3/ATRAC9 decoding, CEA-708 captions in MP4, SRT listener mode and a fix for slow Windows startup after DST changes.

</details>

<details>
<summary>Can VLC play 4K and HDR video smoothly?</summary>

Yes, when hardware decoding is available. VLC 3.x enables GPU-accelerated decoding by default, so modern CPUs and GPUs handle 4K, 8K, 10-bit and HDR content without stutter.

</details>

<details>
<summary>Does VLC work offline and without registration?</summary>

Completely. Playback, conversion, ripping and streaming need no account, no internet connection and no telemetry. The installer runs offline and updates are optional.

</details>

<details>
<summary>Where can I download VLC Media Player 2026 for Windows 11/10?</summary>

VideoLAN's Windows download page lists the 3.0.24 installer plus portable ZIP and 7z archives for win32, win64 and winarm64. Pick the package for your Windows architecture; requirements, install steps and screenshots are in this guide.

</details>

<details>
<summary>Can I use VLC without installing it?</summary>

Yes. VideoLAN publishes ZIP and 7z packages for Windows: extract the archive and run vlc.exe from the folder. Copy your settings folder if you want preferences to travel with it.

</details>

<details>
<summary>How do I load subtitles for an MKV file?</summary>

Select an embedded subtitle track in Subtitle -> Subtitle Track, or use Subtitle -> Add Subtitle File for an external SRT. Check the selected track before changing playback settings.

</details>

## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official VideoLAN release. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_vlc"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Petr Svoboda.
