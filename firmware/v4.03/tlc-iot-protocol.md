# `tlc-iot` 1.10.0-10 in Viega firmware 4.03

[Complete disassembly with original bytes](tlc-iot-4.03.asm.txt) · [Routine-by-routine pseudocode](tlc-iot-4.03-pseudocode.c) · [Original executable](tlc-iot)

The Carambola module receives local commands from the web application and uses a separate message set on its serial connection to the mixing controller. At that second level, this analysis finds **11 message families**. Every one of the **23 direct calls** to the physical transaction routine belongs to one of those families. The local command dispatcher recognizes **26 selector values**. A local command can read or update Carambola-side state, queue a state-machine event, return a local answer, or cause one or more controller transactions.

## Binary identity and analysis coverage

| Property | Value |
| --- | --- |
| Firmware | Viega 4.03 |
| Package | `tlc-iot` 1.10.0-10 |
| Executable size | 27,916 bytes |
| Architecture | Big-endian MIPS, containing both MIPS32 and MIPS16 code |
| Analysis tool | Ghidra 12.2 |

The executable extracted from the original 4.03 SquashFS is byte-for-byte identical to the preserved original binary and to the executable published beside this document.

All **53** procedure entry points from the ELF `.pdr` table have a decoded first instruction and a corresponding routine in the output. The decompiled set contains 60 routines in `.text`, the initialization and finalization routines, and 46 dynamic-library stubs. The followed entries include the physical-response checksum validator at `00402594`, the physical controller transaction routine at `004025f0`, and the `DesinfektionResultat` state routine at `0040200c`.

| Content represented by the assembly listing | Bytes |
| --- | ---: |
| 5,332 decoded MIPS16 instructions | 12,326 |
| 189 decoded MIPS32 instructions | 756 |
| Data in executable sections, including constants, pointers, and jump tables | 1,290 |
| NOP patterns outside the discovered instruction flow | 176 |
| Zero padding in executable sections | 20 |
| All other file bytes, including ELF headers and non-executable sections | 13,348 |
| **Total** | **27,916** |

The byte column of the final assembly listing was parsed back and compared with the source ELF. Every one of the 27,916 bytes occurs exactly once at its original file offset.

The pseudocode is a readability aid generated from Ghidra's analysis. Types, names, and function arguments are partly reconstructed. At the process entry point `00400f90`, Ghidra warns about an invalid fall-through instruction. The startup code uses the three words after the delay slot as addresses. The listing marks them as data.

## Messages sent from the Carambola to the mixing controller

Each address below is a concrete call instruction in the assembly listing. The family name is formed by the first two bytes of the message body. The addresses locate the request in the sender. The physical response requires separate evidence.

| Family | Use established in this executable | Direct call address(es) |
| --- | --- | --- |
| `Fp` | Reads one indexed controller value. One common helper serves many register addresses. | `0040277e` |
| `Fk` | Requests a three-digit measurement. The temperature path returns it to the web application in tenths of a degree. It is also used during initialization, warm-up, and disinfection. | `00401bda`, `00401d64`, `0040329c`, `004037c2` |
| `Fu` | Sets the requested water temperature. The code selects a message variant from controller information cached during initialization. | `00402be8` |
| `Fl` | Reads a five-digit water measurement. The fill program uses it for progress, and the web application reads the same value through `get_flow()`. The physical unit cannot be established from that PHP name alone. | `004030b2` |
| `Ft` | Converts the requested flow percentage to the controller's scale. Tens and units are represented as two numeric bytes. Zero is passed through the same helper. | `00402cc0` |
| `Fi` | First message used by the colour/display-setting helper. One path sends only this message. | `00402e30`, `00402f52` |
| `Fj` | Second message from the colour helper, sent after the first succeeds. The exact physical distinction between `Fi` and `Fj` remains open. | `00402e48` |
| `Fs` | Operates the electrically actuated bath drain plug. After success, the daemon stores the requested position. The local read path returns that stored value. | `00402faa` |
| `Fb` | Numeric request. The common stop path uses three zero digits. The periodic hygiene branch constructs another fixed value. The receiver-side effect is not named by the Carambola code. | `00401706`, `00403046` |
| `Fr` | Short request used after a stop and after several reads or operations while idle. The routine sends only the two family bytes. Its independent receiver-side effect remains unknown. | `00402fe4`, `00403072`, `00403674`, `00403846`, `00403a42`, `00403c36`, `00403e40` |
| `Fn` | Occurs at the end of one initialization branch and in the local function that the PHP layer calls reset. Its internal controller effect remains unknown. | `004035be`, `00403ea8` |

The physical transaction routine starts at `004025f0`. It sends a request and reads the expected answer on the same descriptor. Its **23 direct call sites** are spread across **18 routines**.

The separate local-response helper starts at `00403690` and has **51 direct call sites**. All six direct calls to the imported write function are contained in these two helpers, three in each. The two direct calls to the imported read function belong to the controller transaction routine and the local parser. The table therefore covers all message families emitted by the built-in controller-side senders in this executable. It cannot cover commands implemented only by the mixing-controller firmware.

**Replies from the mixing controller.** At all 23 calls, the fourth argument of the transaction routine specifies the expected reply length. For `Fp` and `Fk` it is five bytes (three measurement or register digits and two check bytes). For `Fl` it is seven (five measurement digits and two check bytes). The other eight families expect two check bytes only. These lengths describe what the daemon accepts for the requests it sends. A response to an unrelated display operation, if present on the wiring, is outside that measurement. [Transaction routine and parsers](tlc-iot-4.03-pseudocode.c)

## Controller values read by `tlc-iot`

The indexed-read helper at `00402730` has 25 direct call sites. Routines that pass a fixed address or bounded range collectively reference **85 distinct addresses** across the supported hardware variants. A fifth route passes through an address supplied by the normal local reader. The count describes the fixed addresses referenced by this executable.

Register numbers are decimal. The web code calls the two profile banks `Aktuell` and `Init`. [4.03 register labels](extracted/www/inc/eeprom.php#L13-L53).

| Register(s) | Use on the Carambola side | Routine |
| --- | --- | --- |
| 0, 81-82 | Register 0 affects product-type and capability selection. Registers 81 and 82 contribute to identification. Value 20 at address 82 selects the display variant. | `0040311c`, `00403dbc` |
| 75-79 | Five pairs of decimal digits used for the serial number. In display order, register 79 comes first and register 75 last. | `0040311c` |
| 12-13 or 214-215 | Low and high byte for the limit called `Sicherheitsstop` in the firmware. The display variant uses 214-215. | `0040311c` |
| 128-147, 148-167 | Two strings of at most 20 bytes, used for manufacturer and type. | `0040311c` |
| 182 | Initial temperature-unit value for a display-equipped product when the local setting is absent. | `0040311c` |
| 216-219, 220-223, 224-227 | Current (`Aktuell`) bank with three favorites of four values each. Per favorite, the code reads flow, a temperature code, and the low and high byte of target volume. | `004027c4` |
| 32-35, 36-39, 40-43 | Initial (`Init`) values for the same three blocks. The cache routine compares these four values per favorite with the current bank. | `004027c4` |
| 190-191, 194-199 | Statistics. The first pair is combined and multiplied by 100. Three other pairs contribute, together with the local usage counter, to the second result. The unit of the first field remains open. | `004038c8` |
| Address passed by the normal local reader | One generic indexed read. The call site does not assign an additional fixed field name. | `00403c74` |

## From the web interface to the controller

The stock web interface sends HTTP requests to PHP. On the E3 path, PHP talks through a loopback serial bridge to the pseudo-terminal provided by `tlc-iot`. The daemon handles the local selector and uses a separate file descriptor for the mixing controller. A selector can read cached data or change daemon state without sending a controller request. [HTTP router](extracted/www/inc/tlc.php#L7-L29) · [Bridge startup](extracted/www/init/30-tlc.php#L23-L55)

| Stock web route under `/api/tlc/{id}/` | What the handler does |
| --- | --- |
| Base route | GET assembles a device summary. POST dispatches changes to temperature, flow or name, or a stop request. [Handler](extracted/www/inc/tlc.php#L31-L70) |
| `state/` | Reports state, progress and target temperature. The read also adjusts the local watchdog according to state. [Handler](extracted/www/inc/tlc-state.php#L12-L37) |
| `quick/{slot}/` | GET refreshes the information used to display the preset's temperature, flow and volume. POST recalls the selected preset. [Handler](extracted/www/inc/tlc-quick.php#L14-L30) |
| `popup/` | Reads the stored bath-plug state or requests a change. The PHP success response does not establish that the plug physically moved. [Handler](extracted/www/inc/tlc-popup.php#L15-L31) |
| `warmup/`, `bathtub-fill/`, `measuring-cup/` | Each screen reads the shared state and can request its corresponding programme. The separate `measuring-cup/save/` route only stores a local quantity. [Warm-up](extracted/www/inc/tlc-warmup.php#L14-L29) · [Bath filling](extracted/www/inc/tlc-bathtub-fill.php#L14-L32) · [Measuring cup](extracted/www/inc/tlc-measuring-cup.php#L49-L70) |

The stock web client also includes settings, hygiene scheduling and a functional test. [Stock web client](extracted/www/html/static/js/services/tlc_service.js#L38-L162)

## Local command dispatcher

The MIPS16 jump table in `.text` begins at `00403f80`. Of its 53 positions, 27 lead to the default path. The **26 recognized selector values** reach 23 distinct branches. Some branches answer immediately. Others store an event for the next state-machine iteration. A selector letter in this table is local to the Carambola-facing protocol. The same letter in a controller message can have a different meaning.

Local selector `t` is a stop event, whereas physical family `Ft` sets flow; local selector `b` requests a temperature, whereas the receiver-side meaning of physical family `Fb` remains only partly known.

| Local selector | Function in firmware 4.03 | Branch entry |
| --- | --- | --- |
| `C` | Set hygiene interval and flush duration | `0040405a` |
| `D` | Refresh or retrieve stored favorite data | `00404066` |
| `E` | Set temperature unit | `0040408c` |
| `F`, `G` | Read and set maximum fill quantity | `00404098`, `004040a4` |
| `Z` | Four subcommands used by the web application for identification, API version, the local reset function, and serial number. The API version comes from the daemon; the serial number comes from its initialized memory. | `004040b0` |
| `a` | Select a QuickAccess favorite | `004040f6` |
| `b`, `l` | Requested temperature and warm-up. They share the parameter reader but store different event types. | `00404110` |
| `d`, `e` | Read temperature and the water measurement | `00404010`, `0040401c` |
| `f`, `g` | Operate the bath drain plug and read its stored position | `00404002`, `00403ff6` |
| `i` | Read an indexed controller value | `00404080` |
| `k` | Request a bath fill with volume and temperature | `0040414c` |
| `m` | Set colour/display values | `00404074` |
| `n`, `s`, `t` | Disinfection, status, and stop. Later state-machine handling distinguishes the event types. | `00404138` |
| `o`, `p` | Set measured quantity and requested flow | `00404140`, `00404128` |
| `q`, `r` | Store and read the device name | `00403fea`, `00404036` |
| `u` | Set watchdog time | `00404042` |
| `v` | Return a short local answer. Its user-facing purpose remains unknown. | `0040404e` |
| `w` | Read usage statistics | `00404028` |

The table lists the entry address of each state routine.

| State | Entry address |
| --- | --- |
| `Idle` | `00401368` |
| `Wasser` | `004017e0` |
| `WarmUp` | `00401aac` |
| `Desinfektion` | `00401ce0` |
| `DesinfektionResultat` | `0040200c` |
| `FuellenCleaning` | `00402128` |
| `Fuellen` | `004022fc` |

The same local event can therefore have different handling depending on the current state.

The PHP functions `set_position()` and `set_valve()` exist in this firmware, but their selectors reach the default dispatcher path rather than a dedicated 4.03 branch. The PHP-named EEPROM-write and error-read functions likewise have no dedicated branch here. A PHP function name alone is not evidence that a corresponding controller command exists. See the [4.03 web-application functions](extracted/www/inc/functions.php).

## Favorites, stop, and outlet selection

### First Home favorite from off

On the Home screen, the first favorite click while the display is off issues two separate requests.

1. `saveTLC(1)` posts the current temperature and flow with `changed=1`.
2. `sendQuickTemp(..., 1)` posts the QuickAccess selection for favorite 1.

The JavaScript invokes them in that order but does not chain or await the first request before issuing the second. [Home controller](extracted/www/html/static/js/controller/tlc/tlc_home_controller.js#L319-L400) and [TLC service](extracted/www/html/static/js/services/tlc_service.js#L45-L46).

For an ordinary non-zero temperature, the first request causes the PHP layer to call only `set_temp()`. Although the POST also contains flow, `changed=1` does not process that field. The local `b` event updates the requested temperature while the daemon remains in `Idle`. See [the `changed` dispatcher](extracted/www/inc/tlc.php#L31-L58) and [`set_temp()`](extracted/www/inc/functions.php#L506-L519).

The second request selects QuickAccess favorite 1. Its POST body merely marks it as a POST. The route number selects the favorite. The local parser maps favorites 1, 2, and 3 to zero-based indices 0, 1, and 2. In `Idle`, the QuickAccess handler refreshes the controller-backed favorite cache when needed, applies the stored temperature and flow, stores the target volume where applicable, and changes the software state to `Wasser` after successful controller operations. Thus, in the normal non-zero case, the second request is the request that performs the favorite selection and state transition.

While already in `Wasser`, selecting favorites 2 or 3 applies the cached favorite temperature and flow and remains in `Wasser`.

### Stop semantics and the meanings of zero

The Home shutdown function first writes zero to its local temperature and flow model and then calls `saveTLC(0)`. In the PHP dispatcher, `changed=0` selects `set_stop()`; the numeric temperature and flow fields are not used in that case. They are UI/model state, not two separate zero-setting commands. See [the Home shutdown function](extracted/www/html/static/js/controller/tlc/tlc_home_controller.js#L202-L208), [the PHP dispatcher](extracted/www/inc/tlc.php#L31-L38), and [`set_stop()`](extracted/www/inc/functions.php#L855-L860).

The following zero values are therefore distinct:

| Zero | Meaning |
| --- | --- |
| `changed=0` | Select the normal stop operation. |
| Home model `temperature=0`, `flow=0` | Local UI state written before the stop POST; ignored as numeric settings by PHP case 0. |
| QuickAccess internal index 0 | Favorite 1, not stop. |
| `changed=1` with numeric temperature 0 | PHP converts this to the normal stop operation. |
| `changed=2` with numeric flow 0 | PHP converts this to the normal stop operation. |
| Native flow event with magnitude 0 while in `Wasser` | The state machine calls the same common stop routine. This is not the path emitted by the normal PHP zero-flow case, which has already selected stop. |

The common stop routine begins at `00403004`. It first requests zero flow. If that succeeds, it sends `Fb000`, requests a delay of 1.8 seconds (`1 s + 800,000,000 ns`), and sends `Fr`. The `Wasser` and `Fuellen` handlers then change their software state to `Idle`. The individual mechanical contribution of `Fb000` and `Fr` remains unnamed by the Carambola code.

The stop event received while already in `Idle` is acknowledged without running that physical stop sequence. In `Wasser` and `Fuellen`, it runs the common helper and transitions to `Idle` after success.

If the Home screen's loaded favorite temperature is numerically zero, its first `changed=1` request is converted to stop by PHP, but the separate QuickAccess request is still issued. Because the two requests are not chained, the static code alone does not establish their completion order or the resulting physical state in this edge case.

If a controller favorite contains flow zero, the `Idle` QuickAccess branch does not give that preset a special stop interpretation. If its controller operations report success, the daemon can select the software state `Wasser` after writing zero flow. This is a state-machine observation from the executable, not proof that water physically flows.

### Outlet-selection boundary

The four values read for each QuickAccess favorite contain flow, temperature, and target volume. None of the four fields selects the outlet. No additional outlet-selection controller family appears in the followed QuickAccess start path. The separate bath-fill screen uses a different start path.

`set_quick()` calls the generic `open_valve()` helper, but `open_valve()` immediately returns for a recognized TLC product. It therefore does not add a separate valve or outlet command to the normal E3 QuickAccess path. [`open_valve()`](extracted/www/inc/functions.php#L67-L73) and [`set_quick()`](extracted/www/inc/functions.php#L572-L579).

On 4 November 2026 the observer confirmed a physical outlet change after twice pressing the display while the unit was already on. The passive process trace contained no new selector request from `tlc-iot` at that time. A separate receive-only FTDI pin capture recorded two BREAK indications during a confirmed switch. Both coincided with the monitored RXD pin reading low. Each was accompanied by a received zero byte. The baseline recorded zero BREAK indications. A separate knob-on capture recorded four, so a BREAK indication by itself does not identify an outlet-selection command. The transmitting circuit and the direction of valve travel remain unknown.

The Viega E3 manual describes this switch while water is flowing. A short display press opens the menu. With the outlet icon selected, a second press confirms the change. The two presses in the observation are consistent with that sequence if the icon was already selected. The recording did not show the menu focus or which electrical message, if any, encoded the confirmation. [Viega operating instructions, section 3.3.4, page 35 (Dutch)](https://pspstmsimanuals.blob.core.windows.net/pub-production/Manuals/7027fd1eeedf1514ac1140944d538226_nl_NL.pdf#page=35)

A serial BREAK is a sustained spacing level on the line. In the disassembled `tlc-iot`, both write helpers send ordinary bytes. No direct BREAK-control call or inline system-call instruction was found. Occurrences of the MIPS `break` instruction are CPU traps. The pin capture detected BREAK. The Linux process trace could not identify its source. [Linux serial BREAK](https://man7.org/linux/man-pages/man3/tcsendbreak.3.html)

## Normal HTTP flow input, negative values, and direction

For a flow change on the normal TLC HTTP update path, PHP checks for zero before calling `set_flow()`.

- numeric flow exactly zero selects `set_stop()`.
- every numeric non-zero value, including a negative value, enters `set_flow()`.
- `set_flow()` multiplies the value by 100 and converts it to an integer.
- `fix_flow()` clamps that intermediate percentage to 5 through 100.
- it then maps 5 through 100 to 22 through 100 with `round(22 + 78/95 * (flow - 5))`.

The implementation is public in [the HTTP dispatcher](extracted/www/inc/tlc.php#L31-L58) and [the flow conversion](extracted/www/inc/functions.php#L721-L747).

| Numeric HTTP flow input | Normal PHP result |
| ---: | --- |
| Negative and non-zero | Clamped to the positive lower input bound and mapped to a requested flow of **22%**. It does **not** request reverse flow. |
| `0` | Calls the stop handler. |
| Greater than `0` but below `0.05` | After multiplication, clamped to 5 and mapped to 22. |
| `0.05` | Mapped to 22. |
| `1.0` | Mapped to 100. |
| Greater than `1.0` | Clamped and mapped to 100. |

This conclusion depends on the ordinary `set_tlc` path performing the zero check before `set_flow()`. The native flow helper at `00402c64` treats the event parameter as an unsigned 16-bit magnitude, scales it against the controller maximum, and caps the result at that maximum. There is no sign branch, direction flag, or reverse-flow operation in that helper or in the normal web path. A negative HTTP number therefore becomes a positive minimum magnitude before it reaches the native flow event.

## Coverage of local replies, controller serial and the display bus

| Layer | What is covered | What is not established |
| --- | --- | --- |
| Web/PHP | Normal operating routes and their local helpers, zero handling, favorite request order and flow conversion. | Browser completion order for the two unchained favorite requests and physical success of a request. |
| Local application interface | All 26 selectors recognized by the jump table, the local parser at `00403f00`, and all 51 direct calls to the local-answer helper at `00403690`. | Commands that another software version might implement, or a semantic meaning not used by the 4.03 callers. |
| `tlc-iot` controller serial | All 11 built-in transmit families and all 23 direct physical-transaction call sites through `004025f0`, plus response lengths and parsed fields where callers consume them. | Other commands implemented only by the mixing controller and receiver-side mechanical semantics not exposed by returned data. |
| Display/controller electrical link | No independent implementation is present in this ELF. | A complete display-bus protocol, display-originated outlet selection, and controller-internal actions not carried through the `tlc-iot` descriptor. |

The ordinary PHP handlers generally do not propagate the result of `set_temp()`, `set_flow()`, `set_stop()`, or `set_quick()` as an application-level failure. A successful HTTP completion is therefore not equivalent to a proven controller or mechanical success.

## Corrections and remaining unknowns

- In firmware 4.03, `Fk` and `Fl` are demonstrably involved in temperature and water measurement respectively. Earlier labels that called them firmware-version and serial-number requests were incorrect.
- The receiver-side meaning of `Fb`, `Fr`, and `Fn` remains only partly established. This document reports their call contexts rather than assigning unsupported mechanical names.
- The name `get_flow()` does not prove the physical unit of the five-digit `Fl` result.
- The QuickAccess state transition proves daemon intent and successful serial replies as evaluated by the sender. It does not by itself prove water flow or outlet position.
- The analysis covers the published Carambola executable and extracted web code. It is not a complete reverse engineering of the mixing-controller or display firmware.
