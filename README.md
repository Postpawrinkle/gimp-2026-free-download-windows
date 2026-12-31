<p align="center"><img src="screenshots/logo.png" alt="GIMP 2026 logo" width="96"></p>
<h1 align="center">GIMP 3.2.8 for Windows 10 and 11 — Installer, Portable ZIP and first edit</h1>
<p align="center">Free open-source image editor for Windows with layers, masks, non-destructive filters and a Python 3 scripting API</p>
<p align="center"><b>GIMP 2026 3.2.8 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-Apache-2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-3.2.8-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center"><b>Official download page:</b> <a href="https://www.gimp.org/downloads/">gimp.org/downloads</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_gimp-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

GIMP 2026 is the current Windows build of the GNU Image Manipulation Program, version 3.2.8, released on 2 November 2026. It is a full raster editor: layers and masks, paths, channels, selections, levels, curves, filters and a text tool, all under the GPL and free of charge. The 3.x line moved the interface to GTK3 with HiDPI support, added non-destructive GEGL filters that stay editable in the layer stack, and replaced the old Script-Fu plugin bridge with a Python 3 API.

The 3.2.8 update is a maintenance release: it fixes the Add Border filter so borders can be semi-transparent based on the picked color, repairs non-rectangular copy and cut from layers inside a layer group, corrects Levels input values taken with the Color Picker, and restores the Dot to Dot setting. Font loading can now be cancelled on quit, dialogs open on the right monitor in multi-screen setups, and metadata editor fixes are backported from the development branch. The release also carries security fixes and a new GUI testing suite aimed at catching regressions earlier.

Workflows range from photo retouching and logo design to sprite sheets, scan cleanup and batch conversion through console scripts. Third-party plugins and GEGL operations extend the editor, and PSD, TIFF, PNG, JPEG, WebP and OpenEXR files open and save through the built-in importers. This repository covers the Windows edition: requirements, features, setup steps, screenshots and a short FAQ. What sits behind the button above comes from our own download page.

## Screenshots

![GIMP 3 workspace with the toolbox on the left, a paintbrush options panel and an open image on the canvas](screenshots/gimp-2026-1.png)

![GIMP 3 running on Windows 11 with the toolbox, tool options and image window arranged on the desktop](screenshots/gimp-2026-2.png)

<p align="center">
  <a href="https://software-expert.cv/download_gimp-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- Layer stack with masks, layer groups, blend modes, color tags and alpha handling. Copy, cut and paste work on non-rectangular selections inside layer groups since 3.2.8.
- Non-destructive GEGL filters sit on a layer as editable entries, so blur, sharpen, curves, levels and dozens of other effects can be changed later without undoing the work.
- Selection tools include free select, foreground select, scissors, path-based selection and color-based selection with feathering, grow, shrink and border operations.
- The text tool supports font search, on-canvas editing, spacing, kerning and outline or shadow styling, and 3.2.8 brings further text tool fixes from contributors.
- The Add Border filter can build semi-transparent borders from the chosen color, and Levels picks valid input values when sampled with the Color Picker on non-destructive filters.
- Python 3 console and plugin API replace the old Script-Fu bridge, with Batch Image Manipulation available for converting whole folders through a console script.
- Import and export cover PNG, JPEG, TIFF, WebP, PSD, OpenEXR, GIF and animated formats, with metadata editor and viewer fixes included in this build.
- HiDPI GTK3 interface with themes that now render consistently across platforms, plus dialog placement fixes for multi-monitor desktops and a faster, cancellable font load on quit.

## How to install

1. Open the official download page and save the installer from the landing page, then run it and follow the wizard. The setup includes GEGL and the offline documentation.
2. Start GIMP, pick the default color theme and press New or Open to load a canvas. The toolbox sits on the left and the layers dock on the right.
3. Edit with layers and masks, then apply effects through Filters. Choose GEGL-based filters to keep them editable in the layer stack.
4. Use the text and selection tools for layout and cutouts, and save projects as XCF so layers, masks and live filters stay intact.
5. Export through File -> Export As to PNG, JPEG, TIFF, WebP or PSD, or run batch conversions from Filters -> Script-Fu or a Python console script.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 (64-bit), Windows 11 | Windows 11 x64 |
| Processor | x64 CPU with SSE4.2, dual-core | Quad-core CPU for large filters and GEGL operations |
| Memory (RAM) | 4 GB minimum | 16 GB for 4K canvases and many layers |
| Disk Space | About 1.2 GB free for the installation | SSD with scratch disk space for large projects |
| Graphics | OpenGL 2.1 capable GPU or software rendering | GPU with OpenGL 3.3 or newer and 2 GB VRAM |
| Display | 1280x720 or higher | 1920x1080 or higher with HiDPI scaling |

## Compatibility
- Windows 10 (64-bit) and Windows 11; an ARM64 build is not published, use x64 emulation on Windows on Arm
- File formats: XCF, PNG, JPEG, TIFF, WebP, PSD, OpenEXR, GIF, BMP, PCX and many more through GEGL
- Graphics tablets work through the Windows ink API with pressure sensitivity and eraser support
- Plugins and GEGL operations load from the GIMP profile folder and the system plugin directory
- Also available on Linux, macOS and BSD with the same file formats and scripting API

## FAQ

<details>
<summary>Is GIMP really free?</summary>

Yes. GIMP is free open-source software under the GPLv3, developed by the GIMP Team with contributions from volunteers. There are no paid tiers or advertising. This repository is only a reference page and does not host the official installer.

</details>

<details>
<summary>What is new in GIMP 3.2.8?</summary>

Released 2 November 2026, it adds semi-transparent borders in the Add Border filter, fixes non-rectangular copy and cut from layer groups, corrects Levels values sampled with the Color Picker, restores Dot to Dot, makes font loading cancellable on quit, fixes multi-monitor dialog placement and includes security updates plus metadata editor backports.

</details>

<details>
<summary>Can GIMP open Photoshop PSD files?</summary>

Yes. PSD files open with layers, masks, text layers and most blend modes intact. Complex smart objects and adjustment layers may be flattened or skipped, so keep the original file when exchanging work with Photoshop users.

</details>

<details>
<summary>Which Windows installer do I need?</summary>

The standard 64-bit installer for Intel and AMD processors. There is no separate ARM64 build, and the x64 build runs on Windows on Arm through emulation.

</details>

<details>
<summary>Does GIMP support scripting and batch processing?</summary>

Yes. Python 3 console and plugins use the GIMP API, and scripts can be run from the console or command line to resize, convert or filter whole folders without opening each file.

</details>

<details>
<summary>Where can I download GIMP 2026 for Windows 11/10?</summary>

The official GIMP downloads page lists the 3.2.8 installer for x64 Windows and the portable-style archive, along with the checksum and mirror links. Pick a download close to you, compare the size and hash, then install. Requirements, install steps and screenshots are in this guide.

</details>

<details>
<summary>Why is the first launch slow?</summary>

GIMP builds its plug-in and font caches on the first start, so expect a minute or two before the main window is responsive. Later starts are much faster unless you install new plug-ins or fonts.

</details>

<details>
<summary>Can I keep GIMP 2.10 and 3.2 installed at the same time?</summary>

Yes. The 3.x installer uses its own folder and configuration (GIMP3 in %APPDATA%). Keep both if older scripts still depend on 2.10, and export your brushes and plug-ins from the old profile if you want them in 3.2.

</details>

## Notes

Independent distribution. This repository publishes a standalone package assembled by independent maintainers. It is not an official release from any third-party vendor and is not sponsored, endorsed by, or affiliated with any trademark holder whose product name may be referenced in this documentation.

Trademarks. All product names, logos, and brands referenced in this repository are the property of their respective owners. Use of these names does not imply any endorsement.

No warranty. This build is provided on an "as is" basis, without warranty of any kind, express or implied.

<p align="center">
  <a href="https://software-expert.cv/download_gimp-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the license in the LICENSE file at the repository root. The license covers this repository's own files and does not change any rights in upstream vendor software.
