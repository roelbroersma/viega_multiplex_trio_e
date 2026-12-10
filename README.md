# Viega Multiplex Trio E
<img width="224" alt="image" align="right" src="https://github.com/user-attachments/assets/e293e3b2-977f-497f-b352-afb6d1acb06a" />The official software developped by Oblamatik AG (now acquired by Viega) running on the Wifi module for the Viega Multiplex Trio E.
Viega officially said they are not building new modules and are selling their stock. That's the reason this Github REPO exists, so you build your own module!




## Hardware
The Wi-Fi module is a [Carambola 2 by 8devices](https://www.8devices.com), mounted on a Viega carrier with power regulation and an RS-232 interface. The exact carrier transceiver and its signal routing have not been identified.

The documented carrier uses four wires in a six-pin JST-XH connector. RX and TX below are named from the Wi-Fi module's perspective.

| Wire | Carrier connection |
| --- | --- |
| White | GND |
| Brown | +14.5 V DC, carrier power input |
| Green | RS-232 RX |
| Yellow | RS-232 TX |

**Power the complete Viega Wi-Fi assembly (carrier board + Carambola) with 14.5 V DC: brown is positive and white is GND.** Use this same connection when powering the assembly separately for serial-console or root access, without the mixing unit or display. The carrier regulates this supply to 3.3 V for the Carambola.

With the carrier powered, its **3.3 V rail at module pins 50/51 can supply the external MAX3232's VCC**. On a bare Carambola, pins 50 and 51 are the module's 3.3 V power inputs. Never put 14.5 V on these module pads or on the MAX3232 supply.

The external four-wire interface is **RS-232, 9600 8N1**. The module pads expose logic-level UART signals, not RS-232. The module's 3.3 V supply specification does not imply 3.3 V or 5 V GPIO tolerance: the [Carambola 2 datasheet, electrical characteristics](https://www.8devices.com/media/products/carambola2/downloads/carambola2-datasheet.pdf#page=6) separately lists GPIO input-high levels of 1.93–3.0 V and output-high levels of 2.44–2.8 V. Check the actual level interface before adding a transmitter.

![image](https://github.com/user-attachments/assets/05680862-cc1d-48a4-8b3e-6fdac5fcb3ce)


## Software
It runs a webserver (lighttpd) with PHP files. For more information about the web API, see https://github.com/AxelTerizaki/homebridge-trio-e.

It sends and receives RS232 commands.

## Multiplex Trio E3 controller bus

The web interface passes commands to `tlc-iot`, which talks to the mixing-unit controller over RS-232 at **9600 baud, 8N1**. The observed physical arrangement is:

```text
Power supply -> mixing unit -> Wi-Fi carrier -> display
                  ^
                  +-- separate rotary-knob connection
```

The rotary knob is not inserted into the display cable by the Wi-Fi carrier. A BREAK on the display/controller UART is therefore not a proven replica of one, two or three knob presses for favorites 1, 2 and 3.

The published updater installs `iot.bin` on the Carambola, not on the mixing controller. The mixing-unit MCU, whether it is a PIC, and its firmware-update method remain unknown. A recent bench identification returned mode 6, manufacturer `Viega C` and model `TLC30FTD LCD Bath`; the EEPROM-schema fields returned 20 and 5, which do not establish the MCU firmware version. The API's `version_controller: 1.0` is also not a firmware identification: in 4.03, its `Zb` handler returns a fixed value without a controller UART read. [Updater](www/inc/update.php#L17-L37) · [Identification and register interpretation](firmware/v4.03/tlc-iot-protocol.md#controller-values-read-by-tlc-iot) · [Fixed version response](firmware/v4.03/tlc-iot-4.03-pseudocode.c#L3082-L3088)

### Known commands

From `tlc-iot` in Wi-Fi firmware **4.03**. `…` marks omitted parameters.

| Command | Function |
|---|---|
| `FpDDD` | Reads a controller register. `DDD` is a three-digit decimal address. |
| `Fu…` | Sets the target water temperature. |
| `Ft…` | Sets the flow. |
| `Fi…`, `Fj…` | Colour/display-setting helper. Individual effects and LCD wake behavior are unconfirmed. |
| `Fs0`, `Fs1` | Control the electric drain plug (`popup`). |
| `Fb000` | Sent during the normal stop sequence. Its effect on its own is unknown. |
| `Fr` | Used after stop and in idle routines. A standalone request closed an `Ft11`-started valve in one confirmed trial; its general semantics remain unresolved. |
| `Fl` | Reads the five-digit water measurement used to track filling. Its physical unit is unconfirmed. |
| `Fn` | Sent at initialization and by the web reset function, whose UI describes a device restart. Its MCU-side behavior is not fully mapped. |
| `Fk` | Reads the three-digit temperature measurement. The web interface divides it by ten to report degrees. |

[Full 4.03 protocol map, disassembly and pseudocode](firmware/v4.03/tlc-iot-protocol.md)

### Wire format and confirmed bench behavior

These are physical controller frames, distinct from the web application's local command protocol:

```text
80 | command bytes | checksum high | checksum low
```

The checksum is the low eight bits of the sum of the **command bytes**, excluding `80`. Each checksum nibble is encoded as `0x30 + nibble`, so values 10–15 become `: ; < = > ?`. There is no trailing CR. Parameter encoding depends on the family: **Ft uses two binary decimal digits, not ASCII digits**; `Fu068` and `Fb000` use the ASCII digits shown. [Original transaction and flow routines](firmware/v4.03/tlc-iot-4.03-pseudocode.c)

| Request | Full frame in hexadecimal | Meaning on the tested controller |
| --- | --- | --- |
| `Ft(0)` | `80 46 74 00 00 3B 3A` | Zero flow request |
| `Ft(11)` | `80 46 74 01 01 3B 3C` | Intermediate flow setpoint |
| `Ft(23)` | `80 46 74 02 03 3B 3F` | Maximum on this controller family |
| `Fu068` | `80 46 75 30 36 38 35 39` | 38 °C in the observed temperature encoding |

The 4.03 initialization selects a maximum flow scale of **15 or 23**, depending on controller information. On this bench, increasing 11 to 23 opened the valve further on the same side. These are not established values in litres/minute or absolute motor angles, and the `Ft` formatter contains no outlet or direction field. An ordinary negative integer such as `-1` is converted to unsigned and clamped to maximum; it does not select the opposite direction.

The complete native stop is:

```text
Ft(0) -> ACK 3B 3A
Fb000 -> ACK 33 38
wait 1.8 seconds
Fr    -> ACK 3B 38
```

With an exclusive UART reader and each ACK checked before continuing, this stopped the unit after API/serial starts. It is not a universal OFF guarantee: in manually ON, display-active tests, the same bench did not acknowledge `Ft(0)`, `Ft(11)`, `Ft(23)` or `Fp000`. Register reads worked again after manual OFF; a subsequent identification completed 48 of 48 reads successfully. The reason for this operating-state difference is unresolved. A successful HTTP response alone does not establish physical success. [Native stop and state handling](firmware/v4.03/tlc-iot-protocol.md#stop-semantics-and-the-meanings-of-zero)

A later comparison physically captured the identical eight-byte `Fp000` request, `80 46 70 30 30 30 34 36`, on external yellow in three states. OFF and ON with a dark LCD returned `00646` at module RX43 in 15 ms. Manually ON with the LCD lit returned no native bytes within two seconds; the LCD and knob ring stayed lit.

A separate passive capture on the original green return wire recorded zero bytes during a lit-state `Fp000` test. Manual OFF required two knob presses in that trial and produced 246 bytes, including the known 40-byte OFF group. This green-wire result is external reception only; no native RX recording is available for that trial.

A subsequent manual ON/OFF cycle without serial requests between the two actions needed one knob press each and produced 100 bytes at ON and 142 bytes at OFF on green. From confirmed OFF, one `Fp000` then returned the same five bytes, `00646`, both on external green and at RX43, with a 14 ms native transaction time. This validates the return measurement; it does not prove that the earlier read caused the extra OFF press. Yellow and green were captured in separate runs.

After that bare OFF-state read, the next single ON press produced only the reference-like startup cycle, leaving the display and knob ring dark. The stock generic register-read handler also sends `Fr` after a successful read when its callback is Idle. A fixed `Fp000 -> reply -> Fr -> ACK` trial from confirmed OFF then allowed normal ON with one knob press, a lit display and ring, and the normal 100-byte ON group. The subsequent ordinary OFF also worked with one press. This supports retaining the stock Idle epilogue for this read; it does not establish a general handoff function for `Fr` or exclude electrical margin problems.

A separate immediate `Ft11 -> ACK -> Fr -> ACK` trial received both acknowledgements, but the operator reported no physical reaction. Sending only `Ft11` afterwards did open the valve on the standard overhead-shower side, with a red knob ring and dark LCD. The known stop sequence then received all three ACKs and physically returned the valve to rest. The immediate Ft/Fr pair is not a demonstrated start or LCD-wake recipe; the MCU-side meaning of `Fr` remains unresolved.

A later standalone `Fr`, sent after the operator had confirmed that `Ft11` had opened the valve, received ACK `3B 38` in 9 ms. The valve closed, the red knob ring went out, and the LCD stayed dark. The green return contained only that two-byte ACK; no further native RX bytes arrived during the ten-second observation. This trial did not produce local ON or LCD wake, so this `Fr`-after-`Ft11` route is closed as a wake attempt in this setup.

### Confirmed outlet switching with an electrical BREAK

A confirmed manual display switch produced approximately **102 ms BREAK, 593 ms released, then 108 ms BREAK**. Replaying a real UART BREAK with `TIOCSBRK`/`TIOCCBRK`, with about 700 ms between pulse starts, physically switched the outlet **after manual ON with the local display active**. Sending a NUL byte is not the same electrical signal.

A later replay measured on external yellow had BREAK widths of **102.17 ms and 108.51 ms**, with **699.57 ms between starts**, and switched only the outlet in the lit state.

The same replay did not produce a confirmed switch after isolated `Ft`, QuickAccess or Home starts that opened the valve while leaving the display dark. One or two BREAKs from OFF also gave no visible response. These observations establish a working toggle under specific conditions, not an absolute outlet-select command or a general display-wake command. [Source analysis and observation limits](firmware/v4.03/tlc-iot-protocol.md#favorites-stop-and-outlet-selection)

### Incoming display/status traffic

A separate receive-only capture on module RX pin 43, with the normal daemon paused, recorded 213 bytes around manual operation. Examples, with intervening bytes omitted:

| Observed state/action | Received text |
| --- | --- |
| OFF | `BdBa0002...Ia` |
| Manual ON; display lit immediately | `EsEr00IbBdBa0018...` |
| First display press | `Bb00` |

These are received observations and possible status messages, **not proven outgoing motor commands or LCD-wake instructions**. Read timestamps can include previously buffered data. Module RX43 must be distinguished from IoT TX toward the mixing controller; replaying received text on the latter is not an established substitute. The exact MCU-TX-to-LCD-RX netlist remains untraced. `Fn` occurs during initialization/reset, but its MCU-side effects are unknown and it is not a demonstrated wake recipe.

In these bench observations, OFF returns the selector to its middle position and the next start selects the overhead shower, including after the hand shower was previously selected. The previous outlet choice is not retained; this has already been tested repeatedly. The icon revealed by the first display press shows the **destination offered for the next confirming press**, rather than the currently active outlet. A hand-shower icon before confirmation therefore does not prove that the hand shower is already selected.

During a clean recording on external yellow, ordinary knob activation lit the LCD and ring without any new captured yellow byte, BREAK or RxD edge between startup and the next host request. The knob uses the separate **TLI A** input. No equivalent local-ON command was identified in the audited 4.03 UART paths. Serial/service research remains open; a separate route is now being prepared to emulate the measured TLI A press contact using a suitable interface and a verified Carambola GPIO. Neither the interface nor a GPIO has been connected or tested.

On the disconnected eight-wire knob cable, the blue/pink pair gave continuity only while the knob was pressed, and stopped doing so on release. A later report gave 1.3 Ω while pressed; the plug/power condition was not restated with that numeric measurement. With the original knob connected and normal power on, a subsequent DC measurement from blue to pink gave **3.28 V released and 0 V pressed**. This supports a contact that pulls the input low; it does not establish a UART signal or compatibility with a direct GPIO connection. Contact current and a physically available carrier GPIO remain unverified; no external driver has been connected. Rear photographs show the potted knob PCB and wire solder pads, but do not expose the switch mechanism or establish the complete circuit. The operator also reports that the mixing controller's main PCB is potted, preventing a straightforward reading of its MCU marking.

Several captures contain the same complete 100-byte manual-ON group. At two reported outlet switches, a later group changes `Ba0018` to `Ba0019`. The `Ba` groups may describe indexed menu icons: an OFF-list's final value also moves between indices when an earlier item is absent. Thus `18`/`19` must not be assumed to be a writable direction bit. The numeric bytes appear to encode nibbles as `0x30 + nibble`; for example, `Eb017<` decodes to 380, consistent with the known 38.0 °C setting. These field meanings still need a separate display-side test.

On the OFF bench, a single normal `Fn` received its ACK and, about 7.14 seconds later, the same 40-byte group seen at manual OFF. All 256 `Fp` register reads subsequently succeeded. This preserves a configuration baseline; it does not identify the MCU or demonstrate LCD wake.

During a later observed repeat, both motors briefly moved left/right and returned to their starting positions while the display and knob light stayed dark. This is consistent with initialization/reference movement; `Fn` alone did not wake the display in this setup.

## Connect a console to the Wifi Module (via serial)
The module uses the **same `/dev/ttyATH0` UART** for the boot console at **115200 8N1** and controller traffic at **9600 8N1** after the Viega software starts.

| Carambola module pin | Function |
| --- | --- |
| 43 | UART RX, GPIO9 |
| 44 | UART TX, GPIO10 |
| 45 or 47 | GND |
| 50 and 51 | 3.3 V rail; powers an external MAX3232 when the carrier is powered |
| 23 / 24 | RTS / CTS of the same UART; not a second UART |

The observed `/dev/ttyS0` had no configured port, clock or IRQ; its presence does not establish a usable second UART. Changing pin 43 to GPIO output does not reverse the carrier's RS-232 receiver path. No GPIO20-controlled direction mux has been established. [Module pinout](https://www.8devices.com/media/products/carambola2/downloads/carambola2-datasheet.pdf#page=5)

Make connections with all power off. Power the complete assembly through brown (+14.5 V DC) and white (GND), and take 3.3 V from the powered carrier for the external MAX3232:

```text
14.5 V DC +  -> brown -> Viega carrier + Carambola
Supply GND  -> white -> common GND
Module 3.3 V rail (pins 50/51) -> MAX3232 VCC

Carambola UART TX (pin 44, logic level)
    -> MAX3232 T1IN / T1OUT (logic -> RS-232)
    -> RS-232 serial adapter RX -> USB -> Windows PC or Mac
```

Connect the assembly, MAX3232 and serial adapter to common GND. This diagram shows the console receive path at the computer; the transmit path into module pin 43 needs the driver isolation described below. The external MAX3232 is separate from the carrier's existing RS-232 circuitry. [MAX3232 interface datasheet](https://www.ti.com/product/MAX3232)

**This pin-44 tap records the Carambola's own TX before the carrier's line driver.** It does not automatically observe display-TX activity on the external yellow bus wire. The historical, physically confirmed manual display-BREAK capture was taken on that external yellow wire. These measurement points must be distinguished when comparing successful and unsuccessful commands; a correct frame on pad 44 alone does not establish its signal at the mixing-unit receiver.

**Do not add a second receiver-output driver to pin 43 while the original carrier receiver is connected.** Its output already drives module RX; adding an external MAX3232 `R1OUT` would put two outputs on that net. Keep the external `R1OUT` disconnected for passive observation. A full console needs an electrically isolated receive path appropriate to the carrier wiring. Do not connect a USB-to-RS-232 adapter's positive/negative line voltages directly to module GPIO.

![image](https://github.com/user-attachments/assets/b6444457-95e1-4051-a275-cfd323a621c6)

The bench used a StarTech ICUSB2321F USB-to-RS-232 cable with an FTDI chipset. It still requires a suitable Windows driver; installed drivers can make that automatic. A USB-to-logic-UART cable is a different interface and must have compatible signal levels. Use a terminal such as Tera Term, SecureCRT or PuTTY at **115200 8N1** for boot, without hardware flow control.

When booting, wait for the failsafe invitation and press **f** followed by **ENTER**. The timing varies; the invitation appeared after roughly seven seconds in an earlier run. Without failsafe, the Viega software switches the UART to 9600 8N1 and uses it for the controller, so it is no longer an ordinary 115200-baud console.
If you abort the boot process, you don't have Wifi (and although the Carambola 2 has a Wifi controller, there is no RJ45 port on the Wifi module).
To enable WIFI, scan for SSID's, paste the following to the console:

```sh
ls /lib/modules/$(uname -r)/ | grep ath
modprobe ath9k
ifconfig wlan0 up
iw dev wlan0 scan | grep SSID
```

To connect to an SSID and obtain an IP address using dhcp client, change the My_SSID and My_Secret_Password and paste it into the console:
```sh
mkfifo /tmp/wpa.conf
(
  echo 'network={'
  echo '    ssid="My_SSID"'
  echo '    psk="My_Secret_Password"'
  echo '    key_mgmt=WPA-PSK'
  echo '}'
) > /tmp/wpa.conf &
wpa_supplicant -B -i wlan0 -c /tmp/wpa.conf
udhcpc -i wlan0
ifconfig wlan0
ip a
```
You will see the IP address.

The recovery example below uses temporary storage. The normal writable overlay may need `mount_root` in failsafe; `/tmp` is not the only possible writable filesystem.
```sh
mkdir -p /var/tmp
```

Created a .tar with some files I wanted to get and setup a webserver using this:
```
echo 'server.port = 8081
server.document-root = "/"
dir-listing.activate = "enable"
server.errorlog = "/dev/null"
server.pid-file = "/var/run/lighttpd.pid"
server.dir-listing-hide-dotfiles = "false"
' > /tmp/lighttpd.conf

lighttpd -f /tmp/lighttpd.conf
```

Now you can access the file system under: http://<ip_address>:8081/


## Building your own Wifi module
If you build a replacement module, such as a Raspberry Pi Zero 2 W or ESP-based unit, use an appropriate RS-232 transceiver between its logic UART and the Viega cable. Match the transceiver's logic-side voltage to the host's actual I/O specification. RS-232 uses bipolar line levels and must not be wired directly to GPIO. The carrier supply and UART signal voltage are separate specifications.
All needed files (mainly the /www/ ) are in this repository.

[Carambola 2 firmware versions](firmware/) | [Version 4.03](firmware/v4.03/)
