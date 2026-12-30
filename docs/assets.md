# Formats and assets

What the game file holds besides code.

## Recognised formats

Assets whose format was recognised in the game file. A tentative one looks right but nothing in the game's code confirms it yet.

| Format | Kind | Found | Size | Confidence | First at | Used by |
| --- | --- | --- | --- | --- | --- | --- |
| RNX resource | compressed | 166 | 7,899,528 bytes | validated | `0x00046274` | 0 |
| N64 VADPCM sample | audio | 252 | 4,934,038 bytes | validated | `0x00423BC8` | 0 |
| Compressed data | compressed | 323 | 377,524 bytes | validated | `0x0032F984` | 0 |
| RNC display-list mesh | 3d model | 88 | 228,280 bytes | validated | `0x0002ABB0` | 0 |
| Packed program image | compressed | 2 | 140,936 bytes | validated | `0x006FE48C` | 0 |
| Compressed control sample bank | audio | 4 | 62,592 bytes | validated | `0x003C2FA4` | 0 |
| Text candidates | strings | 106 | 8,014 bytes | recorded | `0x000027B0` | 32: [controllerPakMenuInit](../src/game/menu/controllerPakMenuInit.c "[[controllerPakMenuInit]]"), [cspDrawInfoLines](../src/program_800B82B0_0_80CEE0/cspDrawInfoLines.c "[[cspDrawInfoLines]]"), [encodeFontString](../src/gfx/font/encodeFontString.c "[[encodeFontString]]"), [executePakAction](../src/program_800B82B0_0_80CEE0/executePakAction.c "[[executePakAction]]"), [formatFloatDigits](../src/libc/formatFloatDigits.c "[[formatFloatDigits]]"), … |
| Packed file directory | pointer table | 6 | 5,928 bytes | validated | `0x0002A910` | 0 |
| IA4 · runtime texture | image | 20 | 2,560 bytes | validated | `0x00819EC0` | 0 |
| Text candidates | strings | 3 | 1,954 bytes | tentative | `0x00022CE4` | 3: `_Litob`, `_Printf`, [gfxSubmitFrame](../src/program_800B82B0_0_80CEE0/gfxSubmitFrame.c "[[gfxSubmitFrame]]") |
| CI4 · runtime texture | image | 1 | 1,024 bytes | validated | `0x00823B28` | 0 |
| Runtime-backed local mesh | 3d model | 1 | 240 bytes | validated | `0x00823920` | 0 |

## What the file is made of

Every byte of the game file by what it holds, unknown parts included.

| Contents | Regions | Size | Used by |
| --- | --- | --- | --- |
| compressed | 491 | 4,266,668 bytes | 0 |
| audio | 256 | 2,786,020 bytes | 0 |
| padding | 389 | 991,849 bytes | 14: [audioBuildFrameTask](../src/code_80006250/audioBuildFrameTask.c "[[audioBuildFrameTask]]"), [checkStackSlot](../src/code_80006250/checkStackSlot.c "[[checkStackSlot]]"), [gfxSubmitFrame](../src/program_800B82B0_0_80CEE0/gfxSubmitFrame.c "[[gfxSubmitFrame]]"), [menuPhaseSetup](../src/program_800B82B0_0_80CEE0/menuPhaseSetup.c "[[menuPhaseSetup]]"), [osContInit](../src/io/cont/osContInit.c "[[osContInit]]"), … |
| data | 1,511 | 787,663 bytes | 310: [\_DivS32ByF32](../src/audio/al/_DivS32ByF32.c "[[_DivS32ByF32]]"), `_Ldtob`, `_Printf`, `__CSPHandleMIDIMsg`, `__CSPHandleNextSeqEvent`, … |
| code | 618 | 171,772 bytes | 421: [\_DivS32ByF32](../src/audio/al/_DivS32ByF32.c "[[_DivS32ByF32]]"), `_Ldtob`, [\_Ldunscale](../src/libc/_Ldunscale.c "[[_Ldunscale]]"), `_Litob`, `_Printf`, … |
| 3d model | 89 | 169,356 bytes | 0 |
| microcode | 1 | 12,512 bytes | 2: [audioBuildFrameTask](../src/code_80006250/audioBuildFrameTask.c "[[audioBuildFrameTask]]"), [gfxSubmitFrame](../src/program_800B82B0_0_80CEE0/gfxSubmitFrame.c "[[gfxSubmitFrame]]") |
| strings | 109 | 9,968 bytes | 35: `_Litob`, `_Printf`, [controllerPakMenuInit](../src/game/menu/controllerPakMenuInit.c "[[controllerPakMenuInit]]"), [cspDrawInfoLines](../src/program_800B82B0_0_80CEE0/cspDrawInfoLines.c "[[cspDrawInfoLines]]"), [encodeFontString](../src/gfx/font/encodeFontString.c "[[encodeFontString]]"), … |
| pointer table | 6 | 5,928 bytes | 0 |
| rom header | 22 | 4,096 bytes | 0 |
| image | 21 | 3,584 bytes | 0 |
