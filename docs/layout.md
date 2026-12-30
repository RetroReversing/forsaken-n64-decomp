# Layout

How the game's code is divided and where it goes in memory.

## Code segments

The parts of the game file that hold code, and where each is loaded in memory. Segments that share an overlay slot take turns at the same addresses.

| Segment | In the file | In memory | Size | Overlay slot | Functions | Matched |
| --- | --- | --- | --- | --- | --- | --- |
| `entry` | `0x00001000` | `0x80000400` | 6,064 bytes |  | 0 | 0 |
| `main` | `0x000027B0` | `0x80001BB0` | 5,568 bytes |  | 14: [main](../src/boot/main.c "[[main]]"), [systemInitThread](../src/boot/systemInitThread.c "[[systemInitThread]]"), [debugPrintHardwareInfo](../src/main_text_27C0/debugPrintHardwareInfo.c "[[debugPrintHardwareInfo]]"), [phaseMenuSequenceStep](../src/main_text_27C0/phaseMenuSequenceStep.c "[[phaseMenuSequenceStep]]"), [getPhaseCode](../src/game/getPhaseCode.c "[[getPhaseCode]]"), … | 14 |
| `code_80006250` | `0x00006E50` | `0x80006250` | 114,208 bytes |  | 421: [audioThreadLoop](../src/code_80006250/audioThreadLoop.c "[[audioThreadLoop]]"), [createSystemThreads](../src/boot/createSystemThreads.c "[[createSystemThreads]]"), [spTaskDispatch](../src/code_80006250/spTaskDispatch.c "[[spTaskDispatch]]"), [spTaskQueueAdvance](../src/gfx/task/spTaskQueueAdvance.c "[[spTaskQueueAdvance]]"), [gfxTaskThreadLoop](../src/code_80006250/gfxTaskThreadLoop.c "[[gfxTaskThreadLoop]]"), … | 348 |
| `program_800B82B0_0` | `0x00800000` | `0x800B82B0` | 820,808 bytes | `gzip_slot_800B82B0` | 177: [phaseAdvanceOrMenu](../src/program_800B82B0_0/phaseAdvanceOrMenu.c "[[phaseAdvanceOrMenu]]"), [memBlockPoolInit](../src/mem/memBlockPoolInit.c "[[memBlockPoolInit]]"), [memBlockAllocAligned](../src/program_800B82B0_0/memBlockAllocAligned.c "[[memBlockAllocAligned]]"), [memBlockAllocAt](../src/program_800B82B0_0/memBlockAllocAt.c "[[memBlockAllocAt]]"), [memBlockFreeById](../src/program_800B82B0_0/memBlockFreeById.c "[[memBlockFreeById]]"), … | 177 |
| `program_800B82B0_1` | `0x008C8648` | `0x800B82B0` | 1,267,800 bytes | `gzip_slot_800B82B0` | 907: `func_800C5E80_program_800B82B0_1`, `func_800C618C_program_800B82B0_1`, `func_800C6CE0_program_800B82B0_1`, `func_800C6FF4_program_800B82B0_1`, `func_800C7060_program_800B82B0_1`, … | 195 |
