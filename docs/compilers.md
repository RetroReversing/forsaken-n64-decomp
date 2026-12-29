# Compilers

What the game was compiled with, and how that is known.

## Compilers used

The compiler and flags each function is built with today. Matched functions are the evidence: their C gives the game's exact bytes with these settings. Without a match, it is still a setting.

| Compiler | Flags | Functions | Matched |
| --- | --- | --- | --- |
| SN64 GCC 2.7.2 (0004) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 1,023: [systemInitThread](../src/boot/systemInitThread.c "[[systemInitThread]]"), [getPhaseCode](../src/game/getPhaseCode.c "[[getPhaseCode]]"), [assetTableInit](../src/asset/assetTableInit.c "[[assetTableInit]]"), [debugNoopS64](../src/boot/debugNoopS64.c "[[debugNoopS64]]"), [memFill](../progress/src/memFill.c "[[memFill]]"), … | 244 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2` | 220: [cosf](../src/libm/cosf.c "[[cosf]]"), [guLookAtF](../src/libgu/guLookAtF.c "[[guLookAtF]]"), `func_8000CAE0`, [guMtxF2L](../src/libgu/guMtxF2L.c "[[guMtxF2L]]"), [guMtxL2F](../src/libgu/guMtxL2F.c "[[guMtxL2F]]"), … | 219 |
| SN64 GCC 2.7.2 (0006) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 183: [main](../src/boot/main.c "[[main]]"), [debugPrintHardwareInfo](../progress/src/debugPrintHardwareInfo.c "[[debugPrintHardwareInfo]]"), [phaseMenuSequenceStep](../progress/src/phaseMenuSequenceStep.c "[[phaseMenuSequenceStep]]"), [gameMainLoop](../progress/src/gameMainLoop.c "[[gameMainLoop]]"), [loadUpkEntryAndFlush](../src/io/loadUpkEntryAndFlush.c "[[loadUpkEntryAndFlush]]"), … | 183 |
| SN64 GCC 2.7.2 (0004) | `-G0 -mips3 -O1 -mgas -meb -mhard-float` | 44: [copyFourShorts](../src/util/copyFourShorts.c "[[copyFourShorts]]"), [copyFourShortsToWork](../src/util/copyFourShortsToWork.c "[[copyFourShortsToWork]]"), [sfxSetVolumeLevel](../src/audio/sfx/sfxSetVolumeLevel.c "[[sfxSetVolumeLevel]]"), [threadNodeAlloc](../src/thread/threadNodeAlloc.c "[[threadNodeAlloc]]"), [cheatGetPressedButtons](../progress/src/cheatGetPressedButtons.c "[[cheatGetPressedButtons]]"), … | 42 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -g` | 11: [debugPrintf](../src/boot/debugPrintf.c "[[debugPrintf]]"), [debugPrintfBuffered](../progress/src/debugPrintfBuffered.c "[[debugPrintfBuffered]]"), [threadQueueRemove](../src/thread/threadQueueRemove.c "[[threadQueueRemove]]"), [createCrashHandlerThread](../src/code_80006250/createCrashHandlerThread.c "[[createCrashHandlerThread]]"), [pfsThreadStart](../src/io/pfsThreadStart.c "[[pfsThreadStart]]"), … | 10 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O3 -funsigned-char` | 9: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]"), [\_\_osRepairPackId](../src/code_80006250/__osRepairPackId.c "[[__osRepairPackId]]"), [\_\_osCheckPackId](../src/code_80006250/__osCheckPackId.c "[[__osCheckPackId]]"), [\_\_osGetId](../src/code_80006250/__osGetId.c "[[__osGetId]]"), [\_\_osPfsRWInode](../src/code_80006250/__osPfsRWInode.c "[[__osPfsRWInode]]"), … | 9 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O1 -fschedule-insns -fschedule-insns2` | 6: `guLookAt`, `alCSeqNewMarker`, [alSndpAllocate](../src/audio/al/alSndpAllocate.c "[[alSndpAllocate]]"), [\_\_osSiGetAccess](../src/io/__osSiGetAccess.c "[[__osSiGetAccess]]"), [piMutexAcquire](../src/io/pi/piMutexAcquire.c "[[piMutexAcquire]]"), … | 4 |
| SN64 GCC 2.7.2 (0006) | `-G0 -mips3 -O2 -mgas` | 5: [memBlockDefrag](../progress/src/memBlockDefrag.c "[[memBlockDefrag]]"), [drawModelInstance](../progress/src/drawModelInstance.c "[[drawModelInstance]]"), [upkFixupBuffer](../progress/src/upkFixupBuffer.c "[[upkFixupBuffer]]"), [menuSelectSlotList](../progress/src/menuSelectSlotList.c "[[menuSelectSlotList]]"), [func\_8011A418\_program\_800B82B0\_1](../progress/src/func_8011A418_program_800B82B0_1.c "[[func_8011A418_program_800B82B0_1]]") | 5 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64` | 4: [crashBlitGlyph](../src/crash/crashBlitGlyph.c "[[crashBlitGlyph]]"), [menuAdvanceTransition](../src/game/menu/menuAdvanceTransition.c "[[menuAdvanceTransition]]"), [menuActivateSelectionRecord](../src/game/menu/menuActivateSelectionRecord.c "[[menuActivateSelectionRecord]]"), [sceneResetToDefaultData](../src/game/scene/sceneResetToDefaultData.c "[[sceneResetToDefaultData]]") | 4 |
| SN64 GCC 2.7.2 (0004) | `-G4 -mips3 -O2 -mgas -meb -mhard-float` | 4: [func\_800E4B10\_program\_800B82B0\_1](../progress/src/func_800E4B10_program_800B82B0_1.c "[[func_800E4B10_program_800B82B0_1]]"), [func\_800F5A48\_program\_800B82B0\_1](../progress/src/func_800F5A48_program_800B82B0_1.c "[[func_800F5A48_program_800B82B0_1]]"), [func\_800FC560\_program\_800B82B0\_1](../progress/src/func_800FC560_program_800B82B0_1.c "[[func_800FC560_program_800B82B0_1]]"), [func\_800FEE78\_program\_800B82B0\_1](../progress/src/func_800FEE78_program_800B82B0_1.c "[[func_800FEE78_program_800B82B0_1]]") | 4 |
| SN64 GCC 2.7.2 (0006) | `-G0 -mips3 -O2 -mgas -meb -mhard-float -mno-check-zero-division` | 3: [drawFadedTextureStrip](../progress/src/drawFadedTextureStrip.c "[[drawFadedTextureStrip]]"), [spriteDrawQueueFlush](../progress/src/spriteDrawQueueFlush.c "[[spriteDrawQueueFlush]]"), [drawFontGlyph](../progress/src/drawFontGlyph.c "[[drawFontGlyph]]") | 3 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O1 -mgas -meb -mhard-float` | 2: [int64ToDouble](../src/libc/int64ToDouble.cpp "[[int64ToDouble]]"), [int64ToFloat](../progress/src/int64ToFloat.c "[[int64ToFloat]]") | 2 |
| SN64 GCC 2.7.2 (0006) | `-G0 -mips3 -O2 -mgas -meb -mhard-float -ffast-math` | 1: [sfxStart3D](../progress/src/sfxStart3D.c "[[sfxStart3D]]") | 1 |
| KMC GCC 2.7.2 | `-G0 -mips3 -mgp32 -mfp32 -O2 -fno-builtin` | 1: [guPerspectiveF](../src/libgu/guPerspectiveF.c "[[guPerspectiveF]]") | 1 |
| SN64 GCC 2.7.2 (0001) | `-G0 -mips3 -O2 -mgas -meb -mhard-float` | 1: [f32ToU64](../progress/src/f32ToU64.c "[[f32ToU64]]") | 1 |
| SN64 GCC 2.7.2 (0004) | `-G4 -mips3 -O1 -mgas -meb -mhard-float` | 1: [matrixTransposeRotation](../src/math/matrixTransposeRotation.c "[[matrixTransposeRotation]]") | 1 |
| SN64 GCC 2.8.1 | `-G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp32` | 1: [func\_80109000\_program\_800B82B0\_1](../progress/src/func_80109000_program_800B82B0_1.c "[[func_80109000_program_800B82B0_1]]") | 1 |

## Habits that rule a compiler out

What this game's code never shows where a compiler is known to have built it: code that does show it was built by something else.

| Compiler | Never seen |
| --- | --- |
| KMC GCC 2.7.2 -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0001) -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0004) -G0 | $gp-relative |
| SN64 GCC 2.7.2 (0006) -G0 | $gp-relative |
| SN64 GCC 2.8.1 -G0 | $gp-relative |
