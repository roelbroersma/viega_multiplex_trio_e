# Carambola 2 firmware 4.03

Firmware for the Wi-Fi module of the Viega Multiplex Trio E. I removed private data, including the TLS private key and device identifiers, from these files. I’ve left out checksums, including SHA-256, because the sanitized images differ from the originals.

| File | Contents |
| --- | --- |
| [viega-carambola2-4.03.bin](viega-carambola2-4.03.bin) | Sanitized 16 MiB flash image for offline inspection. Device-specific flash data has been cleared. |
| [rootfs-4.03.squashfs](rootfs-4.03.squashfs) | The sanitized OpenWrt root filesystem from the image. |
| [tlc-iot](tlc-iot) | The original MIPS executable. It translates requests from the web interface into serial commands for the mixer controller and reads its replies. |
| [firmware-extracted/](../firmware-extracted/) | Browse the files and symbolic links from the sanitized SquashFS. |

Use an original backup for device recovery. The sanitized image has not been tested on hardware.
