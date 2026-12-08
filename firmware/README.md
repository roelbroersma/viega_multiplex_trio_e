# Carambola 2 firmware

Each Viega firmware version has its own directory with the flash image, SquashFS, extracted files and release notes.

## [Version 4.03](v4.03/)

The Carambola 2 runs on a **32-bit big-endian MIPS 24Kc**. Version 4.03 uses **Linux 4.4.14**, built on **22 January 2019**. System files and package revisions match the 2017 OpenWrt *Designated Driver* source tree. The exact OpenWrt revision is unknown.

The original bootloader matches the public **Caraboot 2.1** release byte for byte. Of 14 executables compared across six official OpenWrt packages, **13 have identical loadable code and data**, including `procd` and `netifd`. **BusyBox** has a custom configuration and differs in its compiled code. The web application and `tlc-iot` are specific to the vendor. [Comparison and sources](v4.03/README.md#what-is-available-upstream)
