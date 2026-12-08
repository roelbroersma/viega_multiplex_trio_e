# Carambola 2 firmware 4.03

Firmware for the Wi-Fi module of the Viega Multiplex Trio E. I removed private data, including the TLS private key and device identifiers, from these files. I’ve left out checksums, including SHA-256, because the sanitized images differ from the originals.

## Files

| File | Contents |
| --- | --- |
| [viega-carambola2-4.03.bin](viega-carambola2-4.03.bin) | The full 16 MiB SPI flash layout, including the bootloader, Linux kernel and root filesystem. The writable overlay, bootloader environment and radio calibration have been cleared. This copy is for offline inspection. |
| [rootfs-4.03.squashfs](rootfs-4.03.squashfs) | The Linux root filesystem inside the flash image. **SquashFS** stores a directory tree in a compressed, read-only file. This image uses SquashFS 4.0 with XZ compression. It contains programs, libraries, configuration and the web interface. The kernel and bootloader sit outside it. |
| [extracted/](extracted/) | The files and symbolic links from that same SquashFS, unpacked so you can browse them on GitHub. |
| [tlc-iot](tlc-iot) | The original MIPS executable, also present at [`/usr/bin/tlc-iot`](extracted/usr/bin/tlc-iot). It translates requests from the web interface into serial commands for the mixer controller and reads its replies. |
| [tlc-iot-protocol.md](tlc-iot-protocol.md) | Protocol map for this executable, including local commands, controller requests, registers and open questions. |
| [tlc-iot-4.03.asm.txt](tlc-iot-4.03.asm.txt) | Complete MIPS disassembly with file offsets, original bytes and annotations for all 23 controller request calls. |
| [tlc-iot-4.03-pseudocode.c](tlc-iot-4.03-pseudocode.c) | Ghidra pseudocode for each recovered routine. Types and names are inferred. |

Use an original backup for device recovery. The sanitized image has not been tested on hardware.

## Operating system and CPU

**4.03 is the Viega firmware version.** The OS identifies itself as **OpenWrt Designated Driver**, a development build labelled *Bleeding Edge*, for the `ar71xx/generic` target. The release files record the revision as `unknown`. The Carambola 2 runs on a **32-bit big-endian MIPS 24Kc**. Its **Linux 4.4.14** kernel was built on **22 January 2019** on the TwinLevel build server. System files and package revisions match the 2017 OpenWrt source tree. [OpenWrt release file](extracted/etc/openwrt_release) · [Kernel package](extracted/usr/lib/opkg/info/kernel.control)

The Atheros AR933x system-on-chip implements MIPS32 Release 2. The native executables examined use the o32 ABI and software floating point. BusyBox, Avahi and `tlc-iot` all carry the OpenWrt GCC 5.3.0 compiler signature and use the musl loader. The image contains musl 1.1.16. [Carambola 2 hardware](https://wiki.8devices.com/carambola2) · [C library package](extracted/usr/lib/opkg/info/libc.control)

## Software in 4.03

The final number after a hyphen is the OpenWrt package revision. The full list is in the [package manifest](extracted/usr/lib/opkg/status).

| Component | Packaged version | Role |
| --- | --- | --- |
| Avahi (`avahi-nodbus-daemon`) | 0.7-2 | mDNS and DNS-SD. The boot configuration starts Avahi to advertise the HTTP and HTTPS services on the local network. |
| lighttpd | 1.4.49-3 | Web server for the module’s interface and API. |
| PHP CGI / FastCGI | 7.2.14-1 | Runs the PHP application behind lighttpd. |
| ser2net | 3.5.1-1 | Local serial bridge. Its startup and configuration files match the [OpenWrt 3.5.1-1 recipe](https://github.com/openwrt/packages/commit/8cfbcfd7570a023dfac81f6678256dd8968b5c67). [Viega startup script](extracted/www/init/30-tlc.php) |
| tlc-iot | 1.10.0-10 | Oblamatik’s mixer-controller service. |
| procd / ubusd / netifd | 2016-07-29 / 2016-07-02 / 2016-12-09 | Service supervision, the OpenWrt message bus and network management, respectively. These packages use source dates as versions. |
| BusyBox | 1.24.2-1 | Shell and core command-line utilities. |
| OpenSSL | 1.0.2j-1 | TLS and cryptography tools and libraries. |
| SQLite | 3.26.0 (package `3260000-3`) | Embedded database. The library carries the source ID published for [SQLite 3.26.0](https://sqlite.org/releaselog/3_26_0.html). |

## What is available upstream?

**OpenWrt base.** Eight files, including the board identification and LED scripts, match the archived Designated Driver tree byte for byte. A ninth, `/etc/preinit`, matches after OpenWrt’s normal build-time path substitution. The recorded source revisions for procd, ubus, ubox and netifd also match. Both the February and November 2017 trees give these results, so the exact checkout used for 4.03 remains unknown. [February source tree](https://github.com/openwrt/archive/tree/871372c42a3fc9c4b33f5c6011742d610a2e5600) · [November source tree](https://github.com/openwrt/archive/tree/af7e7ab684d5dd89a3072ad7b29a81a2669ef54f)

**Public binaries.** The original 232,992-byte bootloader matches the published 8devices **Caraboot 2.1** binary byte for byte. The sanitized flash image also masks some network defaults in that region. [Caraboot 2.1 release](https://github.com/8devices/Caraboot/releases/tag/v2.1)

Across six official OpenWrt packages of the same versions and architecture, 13 of 14 executables had identical loadable code and data, including `procd` and `netifd`. The comparison excludes ELF headers and normalizes zero padding. All 14 files differ when compared in full. BusyBox also differs in its code, and the firmware’s `busybox` build flag records a custom configuration. [Archived Designated Driver packages](https://web.archive.org/web/20171114133607id_/http://downloads.openwrt.org:80/snapshots/trunk/ar71xx/generic/packages/base/Packages) · [OpenWrt build flags](https://github.com/openwrt/archive/blob/871372c42a3fc9c4b33f5c6011742d610a2e5600/include/version.mk)

**mDNS.** Avahi’s startup script and configuration match the public OpenWrt 0.7-2 package recipe. The daemon also contains the runtime path introduced by that package revision. OpenWrt listed a prebuilt 0.7-2 package in December 2018. The archive retains the listing, but we could not verify an identical executable. [OpenWrt Avahi recipe](https://github.com/openwrt/packages/blob/933037e998ce24088f5ef42f0ca966a8c6b3c1c8/libs/avahi/Makefile) · [December 2018 package listing](https://web.archive.org/web/20181225050822/http://downloads.openwrt.org/snapshots/packages/mips_24kc/packages/)

**Viega-specific software.** Viega 4.03 is a vendor build. It combines these public components with Oblamatik’s web application, startup scripts and mixer service. The package record identifies `package/oblamatik/tlc_iot` as the build source for `tlc-iot`. This repository contains the executable. The corresponding source is absent from this repository. [tlc-iot package record](extracted/usr/lib/opkg/info/tlc-iot.control) · [Web application](../../www/)
