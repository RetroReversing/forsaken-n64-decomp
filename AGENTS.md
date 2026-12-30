<!-- Written by decompdecomp: delete this line to keep your own edits. -->
# Working on this decompilation of Forsaken (Nintendo 64)

The goal is C that the original compiler turns into exactly the original bytes. `python3 build.py` must end with
"identical". A near-miss is not a match.

## Compilers

- Default: `sn-n64-272-0004` with `-G0 -mips3 -O2 -mgas -meb -mhard-float`
- 0x8000C280 to 0x8000C750: `gcc-2.7.2-kmc`
- 0x8000CAF0 to 0x8000CEF8: `gcc-2.7.2-kmc`
- 0x8000CF00 to 0x8000D0B0: `gcc-2.7.2-kmc`
- 0x8000D280 to 0x8000D408: `gcc-2.7.2-kmc`
- 0x8000D5A0 to 0x8000D67C: `gcc-2.7.2-kmc`
- 0x8000D680 to 0x8000D8E4: `gcc-2.7.2-kmc`
- 0x8000D8F0 to 0x8000D91C: `gcc-2.7.2-kmc`
- 0x8000DB10 to 0x8000DBE0: `gcc-2.7.2-kmc`
- 0x8000E610 to 0x8000E6DC: `gcc-2.7.2-kmc`
- 0x8000E9A0 to 0x8000E9B0: `gcc-2.7.2-kmc`
- 0x8000EAA0 to 0x8000EBC4: `gcc-2.7.2-kmc`
- 0x8000EBD0 to 0x8000ED5C: `gcc-2.7.2-kmc`
- 0x8000ED60 to 0x8000EE28: `gcc-2.7.2-kmc`
- 0x8000EE30 to 0x8000EF48: `gcc-2.7.2-kmc`
- 0x8000F0A4 to 0x8000F348: `gcc-2.7.2-kmc`
- 0x8000F360 to 0x8000F3B4: `gcc-2.7.2-kmc`
- 0x8000F480 to 0x8000F48C: `gcc-2.7.2-kmc`
- 0x8000F490 to 0x8000F6FC: `gcc-2.7.2-kmc`
- 0x8000F760 to 0x8000F7BC: `gcc-2.7.2-kmc`
- 0x8000F8A0 to 0x8000FAA0: `gcc-2.7.2-kmc`
- 0x8000FD90 to 0x8000FEB4: `gcc-2.7.2-kmc`
- 0x800102EC to 0x80010368: `gcc-2.7.2-kmc`
- 0x80010370 to 0x8001039C: `gcc-2.7.2-kmc`
- 0x800103A0 to 0x800105C0: `gcc-2.7.2-kmc`
- 0x80010638 to 0x800106E8: `gcc-2.7.2-kmc`
- 0x800106F0 to 0x80010724: `gcc-2.7.2-kmc`
- 0x80010730 to 0x80010794: `gcc-2.7.2-kmc`
- 0x800107A0 to 0x8001082C: `gcc-2.7.2-kmc`
- 0x800118F8 to 0x80011B4C: `gcc-2.7.2-kmc`
- 0x80012CF4 to 0x80012D60: `gcc-2.7.2-kmc`
- 0x80012E68 to 0x80013008: `gcc-2.7.2-kmc`
- 0x8001318C to 0x800132E8: `gcc-2.7.2-kmc`
- 0x8001333C to 0x800133BC: `gcc-2.7.2-kmc`
- 0x80013470 to 0x80013594: `gcc-2.7.2-kmc`
- 0x800135A0 to 0x80013A6C: `gcc-2.7.2-kmc`
- 0x80013AA4 to 0x80013AB8: `gcc-2.7.2-kmc`
- 0x80013AE8 to 0x80013B38: `gcc-2.7.2-kmc`
- 0x80014194 to 0x800142D8: `gcc-2.7.2-kmc`
- 0x800144B0 to 0x800144D0: `gcc-2.7.2-kmc`
- 0x80014610 to 0x80014D44: `gcc-2.7.2-kmc`
- 0x800151DC to 0x800154CC: `gcc-2.7.2-kmc`
- 0x800154D0 to 0x80015FD4: `gcc-2.7.2-kmc`
- 0x80015FE0 to 0x800160BC: `gcc-2.7.2-kmc`
- 0x800160F0 to 0x80016E18: `gcc-2.7.2-kmc`
- 0x80016E40 to 0x80016F80: `gcc-2.7.2-kmc`
- 0x80016FB0 to 0x8001725C: `gcc-2.7.2-kmc`
- 0x80017260 to 0x80017610: `gcc-2.7.2-kmc`
- 0x80017624 to 0x80017E34: `gcc-2.7.2-kmc`
- 0x80017E40 to 0x80017F68: `gcc-2.7.2-kmc`
- 0x80017F80 to 0x8001806C: `gcc-2.7.2-kmc`
- 0x80018070 to 0x800182CC: `gcc-2.7.2-kmc`
- 0x800182D0 to 0x80018364: `gcc-2.7.2-kmc`
- 0x80018470 to 0x800185B8: `gcc-2.7.2-kmc`
- 0x800185C0 to 0x800186E0: `gcc-2.7.2-kmc`
- 0x800186F0 to 0x80018784: `gcc-2.7.2-kmc`
- 0x80018790 to 0x800187EC: `gcc-2.7.2-kmc`
- 0x800187F0 to 0x80018918: `gcc-2.7.2-kmc`
- 0x80018920 to 0x800189B4: `gcc-2.7.2-kmc`
- 0x800189E0 to 0x80018C18: `gcc-2.7.2-kmc`
- 0x80018C40 to 0x80018C50: `gcc-2.7.2-kmc`
- 0x80018C80 to 0x80018D78: `gcc-2.7.2-kmc`
- 0x80018D80 to 0x80018D9C: `gcc-2.7.2-kmc`
- 0x80018DA0 to 0x80018DEC: `gcc-2.7.2-kmc`
- 0x80018DF0 to 0x80018E10: `gcc-2.7.2-kmc`
- 0x80018E50 to 0x80018F54: `gcc-2.7.2-kmc`
- 0x80018F60 to 0x800192A8: `gcc-2.7.2-kmc`
- 0x800192B0 to 0x800192BC: `gcc-2.7.2-kmc`
- 0x800192C0 to 0x80019318: `gcc-2.7.2-kmc`
- 0x80019320 to 0x8001936C: `gcc-2.7.2-kmc`
- 0x80019370 to 0x800194D4: `gcc-2.7.2-kmc`
- 0x800194E0 to 0x80019524: `gcc-2.7.2-kmc`
- 0x80019530 to 0x80019574: `gcc-2.7.2-kmc`
- 0x80019870 to 0x800198CC: `gcc-2.7.2-kmc`
- 0x800198D0 to 0x80019960: `gcc-2.7.2-kmc`
- 0x80019980 to 0x800199EC: `gcc-2.7.2-kmc`
- 0x800199F0 to 0x80019B48: `gcc-2.7.2-kmc`
- 0x80019B50 to 0x80019BA4: `gcc-2.7.2-kmc`
- 0x80019C10 to 0x80019C38: `gcc-2.7.2-kmc`
- 0x80019C40 to 0x80019E1C: `gcc-2.7.2-kmc`
- 0x80019E20 to 0x8001A12C: `gcc-2.7.2-kmc`
- 0x8001A130 to 0x8001A1C4: `gcc-2.7.2-kmc`
- 0x8001A560 to 0x8001A7C0: `gcc-2.7.2-kmc`
- 0x8001AB80 to 0x8001ABC8: `gcc-2.7.2-kmc`
- 0x8001AC30 to 0x8001AC68: `gcc-2.7.2-kmc`
- 0x8001B2D0 to 0x8001B394: `gcc-2.7.2-kmc`
- 0x8001B66C to 0x8001B6B8: `gcc-2.7.2-kmc`
- 0x8001BE5C to 0x8001BF2C: `gcc-2.7.2-kmc`
- 0x8001C730 to 0x8001C8AC: `gcc-2.7.2-kmc`
- 0x8001C950 to 0x8001CA04: `gcc-2.7.2-kmc`
- 0x8001CA10 to 0x8001CB20: `gcc-2.7.2-kmc`
- 0x8001D13C to 0x8001D3FC: `gcc-2.7.2-kmc`
- 0x8001D5C0 to 0x8001DB30: `gcc-2.7.2-kmc`
- 0x8001E000 to 0x8001E094: `gcc-2.7.2-kmc`
- 0x8001E230 to 0x8001E4CC: `gcc-2.7.2-kmc`
- 0x8001E5B0 to 0x8001E6A4: `gcc-2.7.2-kmc`
- 0x8001E6B0 to 0x8001EC8C: `gcc-2.7.2-kmc`
- 0x8001ED40 to 0x8001F0F8: `gcc-2.7.2-kmc`
- 0x8001F100 to 0x8001F148: `gcc-2.7.2-kmc`
- 0x8001F150 to 0x8001F1D8: `gcc-2.7.2-kmc`
- 0x8001F1E0 to 0x8001F4B4: `gcc-2.7.2-kmc`
- 0x8001F4C0 to 0x8001F514: `gcc-2.7.2-kmc`
- 0x8001F580 to 0x8001F5A8: `gcc-2.7.2-kmc`
- 0x8001F5B0 to 0x8001F5F8: `gcc-2.7.2-kmc`
- 0x8001F600 to 0x8001F6A8: `gcc-2.7.2-kmc`
- 0x8001F6B0 to 0x8001F7E4: `gcc-2.7.2-kmc`
- 0x8001F7F0 to 0x8001F810: `gcc-2.7.2-kmc`
- 0x8001FBD0 to 0x8001FC08: `gcc-2.7.2-kmc`
- 0x8001FC60 to 0x8001FCEC: `gcc-2.7.2-kmc`
- 351 function(s) have a compiler profile of their own (`function_compilers` in `build.json`).

Read `MATCHING.md` before writing any C: it says how these compilers behave.

## One function at a time

1. Pick a function in `asm/nonmatchings/`. Small ones near functions already in C teach the types soonest.
   - 690 open function(s) have a close attempt in `nonmatching/` (`progress/best/` in a published repository). Start from it: it is usually most of the way there.
2. Write it as `src/<segment>/<name>.c`: one function, `#include "common.h"` first.
3. Add `{"kind": "c", "src": ..., "obj": ...}` to `objects` in `build.json` and point the function's line in
   `game.ld` at the new object (copy an existing entry).
4. Run `python3 build.py`. To compare instructions, run `python3 build.py targets` and open the folder in
   [objdiff](https://github.com/encounter/objdiff). `python3 build.py status` counts the functions in C.

## Rules

- Never edit `baserom*`, `asm/` or the addresses in `game.ld` to force a match.
- Fix types, prototypes and structs in `include/common.h` first; many register differences come from a wrong one.
- Prefer plain C. Where a line is there only to steer the compiler, mark it `/* FAKE: why */` so it can be revisited.
- Never commit the game, its assembly or its assets.
