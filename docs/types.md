# Types

The classes and structs the game's code works on.

## C++ classes

Found from the vtables constructors store. The size is the least it can be: the last field seen used.

No C++ classes found in this game.

## Struct layouts

Guessed from the loads and stores the game makes through pointers. Fields read in two ways are a union, a copy, or two structs taken for one.

| Layout | Fields | At least | Read in two ways | Used by |
| --- | --- | --- | --- | --- |
| `S_D_80127CE0_program_800B82B0_1` | 155 | 380 bytes | 10 | 238: `func_800C618C_program_800B82B0_1`, `func_800CB748_program_800B82B0_1`, `func_800CE8C4_program_800B82B0_1`, `func_800CEFD4_program_800B82B0_1`, `func_800CFF64_program_800B82B0_1`, … |
| `S_D_8014B970_program_800B82B0_1` | 54 | 672 bytes | 0 | 86: `func_800CB340_program_800B82B0_1`, `func_800CC798_program_800B82B0_1`, `func_800CC834_program_800B82B0_1`, `func_800CC90C_program_800B82B0_1`, `func_800CCCD0_program_800B82B0_1`, … |
| `S_D_8014BC20_program_800B82B0_1` | 43 | 141 bytes | 0 | 81: `func_800CEFD4_program_800B82B0_1`, `func_800D3350_program_800B82B0_1`, `func_800D3960_program_800B82B0_1`, `func_800D60C0_program_800B82B0_1`, `func_800D6520_program_800B82B0_1`, … |
| `S_func_800CB748_program_800B82B0_1_arg0` | 43 | 180 bytes | 0 | 61: `func_800CB748_program_800B82B0_1`, [func\_800D05D0\_program\_800B82B0\_1](../src/program_800B82B0_1_8E0968/func_800D05D0_program_800B82B0_1.c "[[func_800D05D0_program_800B82B0_1]]"), `func_800D0644_program_800B82B0_1`, `func_800D06AC_program_800B82B0_1`, `func_800D078C_program_800B82B0_1`, … |
| `S_gMenuSlotIndex` | 2 | 2 bytes | 0 | 58: [phaseMenuSequenceStep](../src/main_text_27C0/phaseMenuSequenceStep.c "[[phaseMenuSequenceStep]]"), [getPhaseCode](../src/game/getPhaseCode.c "[[getPhaseCode]]"), [gameMainLoop](../src/main_text_27C0/gameMainLoop.c "[[gameMainLoop]]"), [phaseAdvanceOrMenu](../src/program_800B82B0_0/phaseAdvanceOrMenu.c "[[phaseAdvanceOrMenu]]"), `func_800C5E80_program_800B82B0_1`, … |
| `S_func_800E70B4_program_800B82B0_1_arg1` | 23 | 58 bytes | 1 | 57: `func_800C618C_program_800B82B0_1`, `func_800CEFD4_program_800B82B0_1`, `func_800D14E8_program_800B82B0_1`, `func_800D3160_program_800B82B0_1`, `func_800DA758_program_800B82B0_1`, … |
| `S_D_80129FFC_program_800B82B0_1` | 3 | 4 bytes | 0 | 55: `func_800C6CE0_program_800B82B0_1`, `func_800CD378_program_800B82B0_1`, `func_800CDC20_program_800B82B0_1`, `func_800CF478_program_800B82B0_1`, `func_800D6808_program_800B82B0_1`, … |
| `S_D_8014C5A0_program_800B82B0_1` | 23 | 1,872 bytes | 0 | 48: `func_800C618C_program_800B82B0_1`, `func_800C8844_program_800B82B0_1`, `func_800C8C70_program_800B82B0_1`, `func_800CAEEC_program_800B82B0_1`, `func_800E4108_program_800B82B0_1`, … |
| `S_D_8014AFC0_program_800B82B0_1` | 8 | 20 bytes | 0 | 42: [sfxStart3D](../src/code_80006250/sfxStart3D.c "[[sfxStart3D]]"), `func_800CEFD4_program_800B82B0_1`, `func_800D0B60_program_800B82B0_1`, `func_800D0DCC_program_800B82B0_1`, `func_800D1FB0_program_800B82B0_1`, … |
| `S_gSceneStepTable` | 5 | 8 bytes | 0 | 42: [phaseMenuSequenceStep](../src/main_text_27C0/phaseMenuSequenceStep.c "[[phaseMenuSequenceStep]]"), [copyFourShorts](../src/util/copyFourShorts.c "[[copyFourShorts]]"), [copyFourShortsToWork](../src/util/copyFourShortsToWork.c "[[copyFourShortsToWork]]"), [phaseStartPending](../src/game/phaseStartPending.c "[[phaseStartPending]]"), [syncSaveStatusFlags](../src/game/syncSaveStatusFlags.c "[[syncSaveStatusFlags]]"), … |
| `S_D_80138BC8_program_800B82B0_1` | 22 | 88 bytes | 0 | 35: [drawModelInstance](../src/program_800B82B0_0_80CEE0/drawModelInstance.c "[[drawModelInstance]]"), [drawMenuItemModel](../src/program_800B82B0_0_80CEE0/drawMenuItemModel.c "[[drawMenuItemModel]]"), `func_800C618C_program_800B82B0_1`, [drawFadedTextureStrip](../src/program_800B82B0_0_80CEE0/drawFadedTextureStrip.c "[[drawFadedTextureStrip]]"), [drawTextureRect](../src/gfx/sprite/drawTextureRect.c "[[drawTextureRect]]"), … |
| `S_func_800CB608_program_800B82B0_1_arg0` | 22 | 74 bytes | 0 | 33: `func_800CB230_program_800B82B0_1`, `func_800CB340_program_800B82B0_1`, `func_800CB608_program_800B82B0_1`, `func_800CB748_program_800B82B0_1`, `func_800CBB34_program_800B82B0_1`, … |
| `S_func_800CC798_program_800B82B0_1_arg0` | 19 | 48 bytes | 0 | 31: `func_800CB340_program_800B82B0_1`, `func_800CB748_program_800B82B0_1`, `func_800CC798_program_800B82B0_1`, `func_800CC90C_program_800B82B0_1`, `func_800D86D4_program_800B82B0_1`, … |
| `S_D_801E75F0_program_800B82B0_1` | 83 | 528 bytes | 0 | 30: `func_8010C9BC_program_800B82B0_1`, `func_8010CCE8_program_800B82B0_1`, `func_8010D7AC_program_800B82B0_1`, `func_8010DE9C_program_800B82B0_1`, `func_8010E050_program_800B82B0_1`, … |
| `S_func_800D86B4_program_800B82B0_1_arg0` | 13 | 68 bytes | 0 | 30: `func_800CB340_program_800B82B0_1`, `func_800CB748_program_800B82B0_1`, `func_800D8694_program_800B82B0_1`, [func\_800D86B4\_program\_800B82B0\_1](../src/program_800B82B0_1_8E8A4C/func_800D86B4_program_800B82B0_1.c "[[func_800D86B4_program_800B82B0_1]]"), `func_800D86D4_program_800B82B0_1`, … |
| `S_D_8012A520_program_800B82B0_1` | 6 | 2,114 bytes | 0 | 25: `func_800C618C_program_800B82B0_1`, `func_800CCFD0_program_800B82B0_1`, `func_800CD0D8_program_800B82B0_1`, `func_800D1930_program_800B82B0_1`, `func_800D8C54_program_800B82B0_1`, … |
| `S_func_800F0C40_program_800B82B0_1_arg0` | 29 | 108 bytes | 0 | 24: [func\_800F0C40\_program\_800B82B0\_1](../src/program_800B82B0_1_900FD8/func_800F0C40_program_800B82B0_1.c "[[func_800F0C40_program_800B82B0_1]]"), `func_800F0C54_program_800B82B0_1`, [func\_800F0C74\_program\_800B82B0\_1](../src/program_800B82B0_1_90100C/func_800F0C74_program_800B82B0_1.c "[[func_800F0C74_program_800B82B0_1]]"), [func\_800F0CDC\_program\_800B82B0\_1](../src/program_800B82B0_1_901074/func_800F0CDC_program_800B82B0_1.c "[[func_800F0CDC_program_800B82B0_1]]"), `func_800F0D20_program_800B82B0_1`, … |
| `S_D_8014ACB0_program_800B82B0_1` | 4 | 16 bytes | 0 | 24: `func_800D0B60_program_800B82B0_1`, `func_800D0DCC_program_800B82B0_1`, `func_800D1240_program_800B82B0_1`, `func_800D1690_program_800B82B0_1`, `func_800D27B8_program_800B82B0_1`, … |
| `S___CSPVoiceHandler_arg0` | 26 | 136 bytes | 0 | 23: `__CSPVoiceHandler`, `__CSPPostNextSeqEvent`, `__CSPHandleNextSeqEvent`, `__CSPHandleMIDIMsg`, [\_\_CSPHandleMetaMsg](../src/libultra/__CSPHandleMetaMsg.c "[[__CSPHandleMetaMsg]]"), … |
| `S_D_80129804_program_800B82B0_1` | 25 | 56 bytes | 0 | 22: `func_800CB748_program_800B82B0_1`, `func_800D0724_program_800B82B0_1`, `func_800D14E8_program_800B82B0_1`, `func_800D1690_program_800B82B0_1`, `func_800D1930_program_800B82B0_1`, … |
| `S_D_00003010` | 24 | 88 bytes | 7 | 21: [systemInitThread](../src/boot/systemInitThread.c "[[systemInitThread]]"), [videoResetFramebuffer](../src/crash/videoResetFramebuffer.c "[[videoResetFramebuffer]]"), [crashBlitGlyph](../src/crash/crashBlitGlyph.c "[[crashBlitGlyph]]"), `func_800C618C_program_800B82B0_1`, [gfxBeginFrame](../src/program_800B82B0_0_80CEE0/gfxBeginFrame.c "[[gfxBeginFrame]]"), … |
| `S_osPfsAllocateFile_arg0` | 13 | 102 bytes | 0 | 18: [osPfsAllocateFile](../src/io/pfs/osPfsAllocateFile.c "[[osPfsAllocateFile]]"), [\_\_osPfsDeclearPage](../src/io/pfs/__osPfsDeclearPage.c "[[__osPfsDeclearPage]]"), [\_\_osClearPage](../src/io/pfs/__osClearPage.c "[[__osClearPage]]"), [\_\_osRepairPackId](../src/io/pfs/__osRepairPackId.c "[[__osRepairPackId]]"), [\_\_osCheckPackId](../src/io/pfs/__osCheckPackId.c "[[__osCheckPackId]]"), … |
| `S_gPlayerFrags` | 4 | 4 bytes | 0 | 16: [gameMainLoop](../src/main_text_27C0/gameMainLoop.c "[[gameMainLoop]]"), [phaseAdvanceOrMenu](../src/program_800B82B0_0/phaseAdvanceOrMenu.c "[[phaseAdvanceOrMenu]]"), [menuPhaseSetup](../src/program_800B82B0_0_80CEE0/menuPhaseSetup.c "[[menuPhaseSetup]]"), [sortIndicesByKey](../src/util/sortIndicesByKey.c "[[sortIndicesByKey]]"), [formatMatchResultRows](../src/program_800B82B0_0_80CEE0/formatMatchResultRows.c "[[formatMatchResultRows]]"), … |
| `S___vsVol_arg0` | 16 | 56 bytes | 0 | 15: `__CSPVoiceHandler`, `__CSPHandleMIDIMsg`, `__seqpVoiceHandler`, `__handleMIDIMsg`, [\_\_vsVol](../src/audio/al/__vsVol.c "[[__vsVol]]"), … |
| `S_func_800E2AA0_program_800B82B0_1_arg1` | 10 | 24 bytes | 0 | 14: `func_800D7F30_program_800B82B0_1`, `func_800D8560_program_800B82B0_1`, `func_800E2AA0_program_800B82B0_1`, `func_801081C4_program_800B82B0_1`, `func_801100C0_program_800B82B0_1`, … |
| `S_func_800F0B94_program_800B82B0_1_arg0` | 6 | 20 bytes | 0 | 14: [func\_800F0B94\_program\_800B82B0\_1](../src/program_800B82B0_1_900F2C/func_800F0B94_program_800B82B0_1.c "[[func_800F0B94_program_800B82B0_1]]"), `func_800F0BA8_program_800B82B0_1`, [func\_800F0BC8\_program\_800B82B0\_1](../src/program_800B82B0_1_900F60/func_800F0BC8_program_800B82B0_1.c "[[func_800F0BC8_program_800B82B0_1]]"), [func\_800F0BEC\_program\_800B82B0\_1](../src/program_800B82B0_1_900F84/func_800F0BEC_program_800B82B0_1.c "[[func_800F0BEC_program_800B82B0_1]]"), [func\_800F0C1C\_program\_800B82B0\_1](../src/program_800B82B0_1_900FB4/func_800F0C1C_program_800B82B0_1.c "[[func_800F0C1C_program_800B82B0_1]]"), … |
| `S_func_800DFFB8_program_800B82B0_1_arg1` | 16 | 32 bytes | 0 | 13: `func_800CB340_program_800B82B0_1`, `func_800DF018_program_800B82B0_1`, `func_800DF11C_program_800B82B0_1`, `func_800DFFB8_program_800B82B0_1`, `func_800E0174_program_800B82B0_1`, … |
| `S_func_800D8D14_program_800B82B0_1_arg2` | 9 | 24 bytes | 0 | 13: `func_800CB608_program_800B82B0_1`, `func_800CB748_program_800B82B0_1`, `func_800CBB34_program_800B82B0_1`, `func_800CBE0C_program_800B82B0_1`, `func_800D87C0_program_800B82B0_1`, … |
| `S_func_800F0AF0_program_800B82B0_1_arg0` | 7 | 16 bytes | 0 | 13: [func\_800F0AF0\_program\_800B82B0\_1](../src/program_800B82B0_1_900E88/func_800F0AF0_program_800B82B0_1.c "[[func_800F0AF0_program_800B82B0_1]]"), `func_800F0B04_program_800B82B0_1`, `func_800F0B24_program_800B82B0_1`, [func\_800F0B58\_program\_800B82B0\_1](../src/program_800B82B0_1_900EF0/func_800F0B58_program_800B82B0_1.c "[[func_800F0B58_program_800B82B0_1]]"), `func_800F0D90_program_800B82B0_1`, … |
| `S_D_8012A368_program_800B82B0_1` | 2 | 120 bytes | 0 | 13: `func_800E0590_program_800B82B0_1`, `func_800E33AC_program_800B82B0_1`, `func_800E3448_program_800B82B0_1`, `func_800F1AB0_program_800B82B0_1`, `func_800F445C_program_800B82B0_1`, … |
| `S_crashGetCode_ret` | 60 | 432 bytes | 0 | 12: `func_8000DBE0`, `__osEnqueueAndYield`, `__osDispatchThread`, [osDestroyThread](../src/libultra/osDestroyThread.c "[[osDestroyThread]]"), [osRecvMesg](../src/libultra/osRecvMesg.c "[[osRecvMesg]]"), … |
| `S_D_801ED7F0_program_800B82B0_1` | 32 | 196 bytes | 0 | 12: `func_8010A9D8_program_800B82B0_1`, `func_8011A73C_program_800B82B0_1`, `func_8011AA0C_program_800B82B0_1`, [func\_8011ACBC\_program\_800B82B0\_1](../src/program_800B82B0_1_92B054/func_8011ACBC_program_800B82B0_1.c "[[func_8011ACBC_program_800B82B0_1]]"), `func_8011AD6C_program_800B82B0_1`, … |
| `S_D_8012D37C_program_800B82B0_1` | 6 | 78 bytes | 0 | 12: `func_800E5F00_program_800B82B0_1`, `func_800E622C_program_800B82B0_1`, `func_800E8588_program_800B82B0_1`, `func_800E894C_program_800B82B0_1`, `func_800E8F4C_program_800B82B0_1`, … |
| `S_gSortKeys` | 4 | 16 bytes | 0 | 12: [gameMainLoop](../src/main_text_27C0/gameMainLoop.c "[[gameMainLoop]]"), [menuPhaseSetup](../src/program_800B82B0_0_80CEE0/menuPhaseSetup.c "[[menuPhaseSetup]]"), [sortIndexByKeyDesc](../src/util/sortIndexByKeyDesc.c "[[sortIndexByKeyDesc]]"), [formatMatchResultRows](../src/program_800B82B0_0_80CEE0/formatMatchResultRows.c "[[formatMatchResultRows]]"), [formatStatsStrings](../progress/src/formatStatsStrings.c "[[formatStatsStrings]]"), … |
| `S_D_8004013C` | 3 | 4 bytes | 0 | 12: [gameMainLoop](../src/main_text_27C0/gameMainLoop.c "[[gameMainLoop]]"), [phaseAdvanceOrMenu](../src/program_800B82B0_0/phaseAdvanceOrMenu.c "[[phaseAdvanceOrMenu]]"), [menuPhaseSetup](../src/program_800B82B0_0_80CEE0/menuPhaseSetup.c "[[menuPhaseSetup]]"), [resetPhaseState](../src/game/resetPhaseState.c "[[resetPhaseState]]"), `func_800F20A0_program_800B82B0_1`, … |
| `S_gMenuSlotStates` | 2 | 30 bytes | 0 | 12: [gameMainLoop](../src/main_text_27C0/gameMainLoop.c "[[gameMainLoop]]"), [advanceSlotMark](../src/slot/advanceSlotMark.c "[[advanceSlotMark]]"), [menuPhaseSetup](../src/program_800B82B0_0_80CEE0/menuPhaseSetup.c "[[menuPhaseSetup]]"), [resetPhaseState](../src/game/resetPhaseState.c "[[resetPhaseState]]"), [phaseStartPending](../src/game/phaseStartPending.c "[[phaseStartPending]]"), … |
| `S_alSndpNew_arg0` | 9 | 80 bytes | 0 | 11: `alSndpNew`, [alSndpAllocate](../src/audio/al/alSndpAllocate.c "[[alSndpAllocate]]"), `func_800143A0`, [sndPlayerSetSoundId](../src/audio/al/sndPlayerSetSoundId.c "[[sndPlayerSetSoundId]]"), `alSndpPlay`, … |
| `S_func_800D83A4_program_800B82B0_1_arg2` | 9 | 24 bytes | 0 | 11: `func_800D1240_program_800B82B0_1`, `func_800D27B8_program_800B82B0_1`, `func_800D3960_program_800B82B0_1`, `func_800D3F5C_program_800B82B0_1`, `func_800D50A0_program_800B82B0_1`, … |
| `S_D_80127968_program_800B82B0_1` | 7 | 40 bytes | 0 | 11: `func_800CEFD4_program_800B82B0_1`, `func_800D3350_program_800B82B0_1`, `func_800E02D0_program_800B82B0_1`, `func_800E0804_program_800B82B0_1`, `func_800E0D88_program_800B82B0_1`, … |
| `S_D_80048120` | 19 | 76 bytes | 0 | 10: [alSynNew](../src/audio/al/alSynNew.c "[[alSynNew]]"), [alAudioFrame](../src/audio/al/alAudioFrame.c "[[alAudioFrame]]"), [\_\_allocParam](../src/audio/al/__allocParam.c "[[__allocParam]]"), [alParamFree](../src/audio/al/alParamFree.c "[[alParamFree]]"), [collectPVoices](../src/audio/al/collectPVoices.c "[[collectPVoices]]"), … |
| `S_func_800D8D14_program_800B82B0_1_arg1` | 18 | 128 bytes | 0 | 10: `func_800CB748_program_800B82B0_1`, `func_800D87C0_program_800B82B0_1`, `func_800D8D14_program_800B82B0_1`, [func\_800D9100\_program\_800B82B0\_1](../src/program_800B82B0_1_8E9498/func_800D9100_program_800B82B0_1.c "[[func_800D9100_program_800B82B0_1]]"), `func_800D91B8_program_800B82B0_1`, … |
| `S___osViContexts` | 11 | 48 bytes | 0 | 10: `osViGetCurrentMode`, [\_\_osViInit](../src/gfx/vi/__osViInit.c "[[__osViInit]]"), [viMgrMain](../src/gfx/vi/viMgrMain.c "[[viMgrMain]]"), [osViSetEvent](../src/gfx/vi/osViSetEvent.c "[[osViSetEvent]]"), [osViSetMode](../src/gfx/vi/osViSetMode.c "[[osViSetMode]]"), … |
| `S__timeToSamples_arg0` | 5 | 72 bytes | 0 | 10: [\_timeToSamples](../src/audio/al/_timeToSamples.c "[[_timeToSamples]]"), [alSynFreeVoice](../src/audio/al/alSynFreeVoice.c "[[alSynFreeVoice]]"), [alSynAllocVoice](../src/audio/al/alSynAllocVoice.c "[[alSynAllocVoice]]"), [allocatePVoice](../src/audio/al/allocatePVoice.c "[[allocatePVoice]]"), [alSynStopVoice](../src/audio/al/alSynStopVoice.c "[[alSynStopVoice]]"), … |
| `S___initFromBank_ret` | 9 | 16 bytes | 0 | 9: `__CSPVoiceHandler`, `__CSPHandleMIDIMsg`, `__seqpVoiceHandler`, `__handleMIDIMsg`, [\_\_lookupSoundQuick](../src/audio/al/__lookupSoundQuick.c "[[__lookupSoundQuick]]"), … |
| `S_D_801E7FD0_program_800B82B0_1` | 5 | 16 bytes | 0 | 9: `func_8010D7AC_program_800B82B0_1`, `func_8010DD18_program_800B82B0_1`, `func_8010EF64_program_800B82B0_1`, `func_8010F544_program_800B82B0_1`, `func_8010F6E0_program_800B82B0_1`, … |
| `S_gPadState` | 4 | 6 bytes | 0 | 9: [pfsThreadLoop](../src/code_80006250/pfsThreadLoop.c "[[pfsThreadLoop]]"), [cheatGetPressedButtons](../src/code_80006250/cheatGetPressedButtons.c "[[cheatGetPressedButtons]]"), [sceneMenuHandleInput](../src/program_800B82B0_0_80CEE0/sceneMenuHandleInput.c "[[sceneMenuHandleInput]]"), [menuPhaseSetup](../src/program_800B82B0_0_80CEE0/menuPhaseSetup.c "[[menuPhaseSetup]]"), `func_800DE554_program_800B82B0_1`, … |
| `S_D_8014B780_program_800B82B0_1` | 2 | 4 bytes | 0 | 9: `func_800D3160_program_800B82B0_1`, `func_800E02D0_program_800B82B0_1`, `func_800E0D88_program_800B82B0_1`, [func\_800E1C3C\_program\_800B82B0\_1](../src/program_800B82B0_1_8F1FD4/func_800E1C3C_program_800B82B0_1.c "[[func_800E1C3C_program_800B82B0_1]]"), `func_800F4918_program_800B82B0_1`, … |
| `S___vsPan_arg0` | 14 | 56 bytes | 0 | 8: `__CSPVoiceHandler`, `__CSPHandleMIDIMsg`, `__seqpVoiceHandler`, `__handleMIDIMsg`, [\_\_mapVoice](../src/audio/al/__mapVoice.c "[[__mapVoice]]"), … |
| `S_D_80136420_program_800B82B0_1` | 12 | 48 bytes | 0 | 8: [func\_8010AFA4\_program\_800B82B0\_1](../src/program_800B82B0_1_91B33C/func_8010AFA4_program_800B82B0_1.c "[[func_8010AFA4_program_800B82B0_1]]"), `func_8010AFD4_program_800B82B0_1`, `func_8010B07C_program_800B82B0_1`, `func_8010B304_program_800B82B0_1`, `func_8010B394_program_800B82B0_1`, … |
| `S_D_801572A8_program_800B82B0_1` | 11 | 152 bytes | 0 | 8: `func_800C806C_program_800B82B0_1`, `func_800CF478_program_800B82B0_1`, `func_800FBAAC_program_800B82B0_1`, [func\_800FC3E0\_program\_800B82B0\_1](../src/program_800B82B0_1_90C778/func_800FC3E0_program_800B82B0_1.c "[[func_800FC3E0_program_800B82B0_1]]"), `func_800FE5B0_program_800B82B0_1`, … |
| `S_D_80157160_program_800B82B0_1` | 10 | 47 bytes | 0 | 8: `func_800F61D0_program_800B82B0_1`, `func_800F62F8_program_800B82B0_1`, `func_800F653C_program_800B82B0_1`, `func_800F65EC_program_800B82B0_1`, `func_800F66A4_program_800B82B0_1`, … |
| `S_contRamReadCmds` | 6 | 41 bytes | 2 | 8: [\_\_osContRamWrite](../src/io/pfs/__osContRamWrite.c "[[__osContRamWrite]]"), [\_\_osPackRamWriteData](../src/io/pfs/__osPackRamWriteData.c "[[__osPackRamWriteData]]"), [\_\_osContRamRead](../src/io/pfs/__osContRamRead.c "[[__osContRamRead]]"), [\_\_osPackRamReadData](../src/io/pfs/__osPackRamReadData.c "[[__osPackRamReadData]]"), [\_\_osPfsRequestData](../src/io/pfs/__osPfsRequestData.c "[[__osPfsRequestData]]"), … |
| `S_gOptionsRowSavedValues` | 4 | 4 bytes | 0 | 8: [main](../src/boot/main.c "[[main]]"), [gfxTaskThreadLoop](../src/code_80006250/gfxTaskThreadLoop.c "[[gfxTaskThreadLoop]]"), [drawFadeOverlay](../src/gfx/sprite/drawFadeOverlay.c "[[drawFadeOverlay]]"), `func_800CEE10_program_800B82B0_1`, [optionsRefreshLabels](../src/game/menu/optionsRefreshLabels.c "[[optionsRefreshLabels]]"), … |
| `S_D_8012A008_program_800B82B0_1` | 3 | 6 bytes | 0 | 8: `func_800D5EE4_program_800B82B0_1`, `func_800D60C0_program_800B82B0_1`, `func_800E3560_program_800B82B0_1`, `func_800E8044_program_800B82B0_1`, `func_800F0368_program_800B82B0_1`, … |
| `S_func_800CB748_program_800B82B0_1_arg0_14` | 43 | 590 bytes | 0 | 7: `func_800CB748_program_800B82B0_1`, `func_800D6808_program_800B82B0_1`, `func_800D7304_program_800B82B0_1`, `func_800DF294_program_800B82B0_1`, `func_800E0804_program_800B82B0_1`, … |
| `S_func_800DC58C_program_800B82B0_1_arg0` | 26 | 60 bytes | 2 | 7: `func_800DC0D0_program_800B82B0_1`, `func_800DC58C_program_800B82B0_1`, `func_800DC80C_program_800B82B0_1`, `func_800DC944_program_800B82B0_1`, `func_800DCA8C_program_800B82B0_1`, … |
| `S_func_800CDB58_program_800B82B0_1_arg0` | 22 | 88 bytes | 0 | 7: `func_800CDA30_program_800B82B0_1`, `func_800CDA68_program_800B82B0_1`, `func_800CDA9C_program_800B82B0_1`, `func_800CDB58_program_800B82B0_1`, `func_800CDC20_program_800B82B0_1`, … |
| `S_D_80127F30_program_800B82B0_1` | 20 | 100 bytes | 0 | 7: `func_800D5470_program_800B82B0_1`, [func\_800D5700\_program\_800B82B0\_1](../src/program_800B82B0_1_8E5A98/func_800D5700_program_800B82B0_1.c "[[func_800D5700_program_800B82B0_1]]"), `func_800D57EC_program_800B82B0_1`, `func_800D587C_program_800B82B0_1`, `func_800D597C_program_800B82B0_1`, … |
| `S_D_80136468_program_800B82B0_1` | 15 | 60 bytes | 0 | 7: `func_8010FCF0_program_800B82B0_1`, `func_8010FF08_program_800B82B0_1`, `func_8011292C_program_800B82B0_1`, `func_80113030_program_800B82B0_1`, `func_801132EC_program_800B82B0_1`, … |
| `S_D_8014BC48_program_800B82B0_1` | 7 | 32 bytes | 0 | 7: `func_800DD620_program_800B82B0_1`, `func_800DD758_program_800B82B0_1`, `func_800DD82C_program_800B82B0_1`, [func\_800DD8D4\_program\_800B82B0\_1](../src/program_800B82B0_1_8EDC6C/func_800DD8D4_program_800B82B0_1.c "[[func_800DD8D4_program_800B82B0_1]]"), `func_800E3F44_program_800B82B0_1`, … |
| `S_sndRequest` | 5 | 20 bytes | 0 | 7: [audioSystemInit](../src/code_80006250/audioSystemInit.c "[[audioSystemInit]]"), [sndPostRequest](../src/audio/sndPostRequest.c "[[sndPostRequest]]"), [sndSetRequestParam](../src/audio/sndSetRequestParam.c "[[sndSetRequestParam]]"), [musicRequestUpdate](../src/code_80006250/musicRequestUpdate.c "[[musicRequestUpdate]]"), [sndStopAndResetLevel](../src/audio/sndStopAndResetLevel.c "[[sndStopAndResetLevel]]"), … |
| `S_osSpTaskLoad_arg0` | 4 | 60 bytes | 0 | 7: [spTaskDispatch](../src/code_80006250/spTaskDispatch.c "[[spTaskDispatch]]"), [spTaskQueueAdvance](../src/gfx/task/spTaskQueueAdvance.c "[[spTaskQueueAdvance]]"), [gfxTaskThreadLoop](../src/code_80006250/gfxTaskThreadLoop.c "[[gfxTaskThreadLoop]]"), [spTaskFinish](../src/gfx/task/spTaskFinish.c "[[spTaskFinish]]"), [spTaskBegin](../src/gfx/task/spTaskBegin.c "[[spTaskBegin]]"), … |
| `S_func_8010C278_program_800B82B0_1_arg0` | 3 | 28 bytes | 0 | 7: `func_800F5648_program_800B82B0_1`, `func_800FBAAC_program_800B82B0_1`, `func_800FDA78_program_800B82B0_1`, `func_801083AC_program_800B82B0_1`, `func_80109294_program_800B82B0_1`, … |
| `S_D_80145930_program_800B82B0_1` | 2 | 8 bytes | 0 | 7: `func_800C806C_program_800B82B0_1`, `func_800C8C70_program_800B82B0_1`, `func_800C91E0_program_800B82B0_1`, `func_800C98E8_program_800B82B0_1`, `func_800CA3E0_program_800B82B0_1`, … |
| `S_sndSeqpIsPlaying_arg0` | 27 | 136 bytes | 0 | 6: [sndSeqpIsPlaying](../src/audio/sndSeqpIsPlaying.c "[[sndSeqpIsPlaying]]"), `alCSPNew`, `alSeqpNew`, `func_800133BC`, [\_\_nextSampleTime](../src/audio/al/__nextSampleTime.c "[[__nextSampleTime]]"), … |
| `S_D_80135C50_program_800B82B0_1` | 19 | 52 bytes | 0 | 6: `func_800DDD00_program_800B82B0_1`, `func_800DDFB0_program_800B82B0_1`, `func_800DE268_program_800B82B0_1`, [func\_800E5B8C\_program\_800B82B0\_1](../src/program_800B82B0_1_8F5F24/func_800E5B8C_program_800B82B0_1.c "[[func_800E5B8C_program_800B82B0_1]]"), [func\_800E5BE0\_program\_800B82B0\_1](../src/program_800B82B0_1_8F5F78/func_800E5BE0_program_800B82B0_1.c "[[func_800E5BE0_program_800B82B0_1]]"), … |
| `S_func_800D2658_program_800B82B0_1_arg0` | 17 | 114 bytes | 0 | 6: [func\_800D2658\_program\_800B82B0\_1](../src/program_800B82B0_1_8E24A4/func_800D2658_program_800B82B0_1.c "[[func_800D2658_program_800B82B0_1]]"), `func_800D41B0_program_800B82B0_1`, `func_800D6520_program_800B82B0_1`, `func_800D7090_program_800B82B0_1`, [func\_800D7EA0\_program\_800B82B0\_1](../src/program_800B82B0_1_8E8238/func_800D7EA0_program_800B82B0_1.c "[[func_800D7EA0_program_800B82B0_1]]"), … |
| `S_D_80028E10` | 15 | 68 bytes | 0 | 6: [gfxTaskThreadLoop](../src/code_80006250/gfxTaskThreadLoop.c "[[gfxTaskThreadLoop]]"), `osViGetCurrentMode`, [\_\_osViInit](../src/gfx/vi/__osViInit.c "[[__osViInit]]"), [osViSetMode](../src/gfx/vi/osViSetMode.c "[[osViSetMode]]"), [osViSetSpecialFeatures](../src/gfx/vi/osViSetSpecialFeatures.c "[[osViSetSpecialFeatures]]"), … |
| `S_voiceSlotMap` | 11 | 16 bytes | 0 | 6: [initVoiceTables](../src/audio/initVoiceTables.c "[[initVoiceTables]]"), [cheatCodeUpdate](../src/code_80006250/cheatCodeUpdate.c "[[cheatCodeUpdate]]"), [drawFadeOverlay](../src/gfx/sprite/drawFadeOverlay.c "[[drawFadeOverlay]]"), `func_800E1F0C_program_800B82B0_1`, `func_800F445C_program_800B82B0_1`, … |
| `S_D_8014B960_program_800B82B0_1` | 8 | 24 bytes | 0 | 6: `func_800D7F30_program_800B82B0_1`, `func_800D8560_program_800B82B0_1`, `func_800E2AA0_program_800B82B0_1`, `func_800E393C_program_800B82B0_1`, `func_801081C4_program_800B82B0_1`, … |
| `S_func_800DDA6C_program_800B82B0_1_arg0` | 6 | 20 bytes | 0 | 6: [func\_800DDA6C\_program\_800B82B0\_1](../src/program_800B82B0_1_8EDE04/func_800DDA6C_program_800B82B0_1.c "[[func_800DDA6C_program_800B82B0_1]]"), `func_800DDBD0_program_800B82B0_1`, `func_800DDBF0_program_800B82B0_1`, [func\_800DDC30\_program\_800B82B0\_1](../src/program_800B82B0_1_8EDFC8/func_800DDC30_program_800B82B0_1.c "[[func_800DDC30_program_800B82B0_1]]"), [func\_800DDC90\_program\_800B82B0\_1](../src/program_800B82B0_1_8EE028/func_800DDC90_program_800B82B0_1.c "[[func_800DDC90_program_800B82B0_1]]"), … |
| `S_D_8014B6D8_program_800B82B0_1` | 6 | 17 bytes | 0 | 6: `func_800DE504_program_800B82B0_1`, `func_800DEDBC_program_800B82B0_1`, `func_800F39DC_program_800B82B0_1`, `func_800F3AC4_program_800B82B0_1`, `func_800F4218_program_800B82B0_1`, … |
| `S_func_800DF004_program_800B82B0_1_arg0` | 4 | 16 bytes | 0 | 6: [func\_800DF004\_program\_800B82B0\_1](../src/program_800B82B0_1_8EF39C/func_800DF004_program_800B82B0_1.c "[[func_800DF004_program_800B82B0_1]]"), `func_800DF224_program_800B82B0_1`, [func\_800DF244\_program\_800B82B0\_1](../src/program_800B82B0_1_8EF5DC/func_800DF244_program_800B82B0_1.c "[[func_800DF244_program_800B82B0_1]]"), [func\_800DF264\_program\_800B82B0\_1](../src/program_800B82B0_1_8EF5FC/func_800DF264_program_800B82B0_1.c "[[func_800DF264_program_800B82B0_1]]"), `func_800E0804_program_800B82B0_1`, … |
| `S_func_8010D35C_program_800B82B0_1_arg2` | 3 | 12 bytes | 0 | 6: `func_8010D35C_program_800B82B0_1`, `func_8010D7AC_program_800B82B0_1`, `func_8010F048_program_800B82B0_1`, `func_8010F6E0_program_800B82B0_1`, `func_80110314_program_800B82B0_1`, … |
| `S_D_80145920_program_800B82B0_1` | 2 | 8 bytes | 0 | 6: `func_800C806C_program_800B82B0_1`, `func_800C8C70_program_800B82B0_1`, `func_800C91E0_program_800B82B0_1`, `func_800C9284_program_800B82B0_1`, `func_800CA3E0_program_800B82B0_1`, … |
| `S_D_8014E338_program_800B82B0_1` | 2 | 8 bytes | 0 | 6: `func_800E4380_program_800B82B0_1`, `func_800E43EC_program_800B82B0_1`, `func_800E4514_program_800B82B0_1`, `func_800E58F0_program_800B82B0_1`, `func_800E5A04_program_800B82B0_1`, … |
| `S_piStartDma_arg0` | 18 | 96 bytes | 0 | 5: [piStartDma](../src/io/pi/piStartDma.c "[[piStartDma]]"), [\_\_osLeoInterrupt](../src/io/pi/__osLeoInterrupt.c "[[__osLeoInterrupt]]"), [\_\_osLeoAbnormalResume](../src/io/pi/__osLeoAbnormalResume.c "[[__osLeoAbnormalResume]]"), [osEpiReadIo](../src/io/pi/osEpiReadIo.c "[[osEpiReadIo]]"), [osEpiWriteIo](../src/io/pi/osEpiWriteIo.c "[[osEpiWriteIo]]") |
| `S_func_800FB600_program_800B82B0_1_arg1` | 15 | 36 bytes | 0 | 5: `func_800FB600_program_800B82B0_1`, `func_800FB6EC_program_800B82B0_1`, `func_800FBAAC_program_800B82B0_1`, `func_800FBE48_program_800B82B0_1`, `func_800FC168_program_800B82B0_1` |
| `S_func_800D5AD0_program_800B82B0_1_arg1` | 14 | 248 bytes | 0 | 5: `func_800D5AD0_program_800B82B0_1`, `func_800D5C94_program_800B82B0_1`, `func_800D5D40_program_800B82B0_1`, `func_800D5EE4_program_800B82B0_1`, `func_800D6054_program_800B82B0_1` |
| `S_alSynAllocVoice_arg1` | 13 | 48 bytes | 0 | 5: `_handleEvent`, [alSynAllocVoice](../src/audio/al/alSynAllocVoice.c "[[alSynAllocVoice]]"), [alSynStartVoice](../src/audio/al/alSynStartVoice.c "[[alSynStartVoice]]"), [alSynSetFXMix](../src/audio/al/alSynSetFXMix.c "[[alSynSetFXMix]]"), [alSynSetPan](../src/audio/al/alSynSetPan.c "[[alSynSetPan]]") |
| `S_func_800CB608_program_800B82B0_1_arg0_1C` | 13 | 36 bytes | 0 | 5: `func_800CBB34_program_800B82B0_1`, `func_800CBE0C_program_800B82B0_1`, `func_800CC508_program_800B82B0_1`, `func_800CC57C_program_800B82B0_1`, `func_800DADE8_program_800B82B0_1` |
| `S_D_8014AB88_program_800B82B0_1` | 12 | 256 bytes | 0 | 5: `func_800CF450_program_800B82B0_1`, `func_800CF478_program_800B82B0_1`, `func_800CFF64_program_800B82B0_1`, `func_800D0114_program_800B82B0_1`, `func_800D0184_program_800B82B0_1` |
| `S_D_80145970_program_800B82B0_1` | 10 | 28 bytes | 0 | 5: `func_800C7654_program_800B82B0_1`, `func_800C7A10_program_800B82B0_1`, `func_800C7B14_program_800B82B0_1`, `func_800C7C60_program_800B82B0_1`, `func_800C806C_program_800B82B0_1` |
| `S_D_8011DC40_program_800B82B0_1` | 9 | 24 bytes | 0 | 5: `func_800C7930_program_800B82B0_1`, `func_800C7A10_program_800B82B0_1`, `func_800C7B14_program_800B82B0_1`, `func_800C806C_program_800B82B0_1`, `func_800C86F0_program_800B82B0_1` |
| `S_D_80131CD0_program_800B82B0_1_0` | 9 | 20 bytes | 4 | 5: `func_800CB230_program_800B82B0_1`, `func_800CBB34_program_800B82B0_1`, `func_800CBE0C_program_800B82B0_1`, `func_80107CA8_program_800B82B0_1`, `func_801083AC_program_800B82B0_1` |
| `S_D_801302B8_program_800B82B0_1` | 9 | 23 bytes | 0 | 5: [func\_801019C0\_program\_800B82B0\_1](../src/program_800B82B0_1_911D58/func_801019C0_program_800B82B0_1.c "[[func_801019C0_program_800B82B0_1]]"), `func_80101EEC_program_800B82B0_1`, `func_801024A8_program_800B82B0_1`, `func_8010279C_program_800B82B0_1`, `func_80104714_program_800B82B0_1` |
| `S_gPakStatus` | 8 | 8 bytes | 0 | 5: [pfsDetectPaks](../src/code_80006250/pfsDetectPaks.c "[[pfsDetectPaks]]"), [pfsThreadLoop](../src/code_80006250/pfsThreadLoop.c "[[pfsThreadLoop]]"), [pakCheckSaveFiles](../src/io/pfs/pakCheckSaveFiles.c "[[pakCheckSaveFiles]]"), [sceneReset](../src/game/scene/sceneReset.c "[[sceneReset]]"), [sceneTransitionInit](../src/game/scene/sceneTransitionInit.c "[[sceneTransitionInit]]") |
| `S_func_800DADE8_program_800B82B0_1_arg2` | 8 | 22 bytes | 3 | 5: `func_800CBB34_program_800B82B0_1`, `func_800CBE0C_program_800B82B0_1`, `func_800CC508_program_800B82B0_1`, `func_800CC57C_program_800B82B0_1`, `func_800DADE8_program_800B82B0_1` |
| `S_func_800F5C68_program_800B82B0_1_ret` | 8 | 16 bytes | 0 | 5: `func_800F5B5C_program_800B82B0_1`, `func_800F8780_program_800B82B0_1`, `func_800F8C04_program_800B82B0_1`, `func_800F8FA8_program_800B82B0_1`, `func_800FCCC4_program_800B82B0_1` |
| `S_alSndpNew_arg0_40` | 7 | 48 bytes | 0 | 5: `alSndpNew`, [alSndpAllocate](../src/audio/al/alSndpAllocate.c "[[alSndpAllocate]]"), `func_800143A0`, `alSndpPlay`, [alSndpGetState](../src/audio/al/alSndpGetState.c "[[alSndpGetState]]") |
| `S_func_80113700_program_800B82B0_1_arg1` | 7 | 148 bytes | 0 | 5: `func_80111CC0_program_800B82B0_1`, `func_80113700_program_800B82B0_1`, `func_80113794_program_800B82B0_1`, `func_80113E34_program_800B82B0_1`, `func_80114D50_program_800B82B0_1` |
| `S_sStackRegions` | 5 | 20 bytes | 0 | 5: [checkStackSlot](../src/code_80006250/checkStackSlot.c "[[checkStackSlot]]"), [threadStackBind](../src/thread/threadStackBind.c "[[threadStackBind]]"), [updateChecksumChain](../src/util/updateChecksumChain.c "[[updateChecksumChain]]"), [threadQueueRemove](../src/thread/threadQueueRemove.c "[[threadQueueRemove]]"), [stackRegionAdd](../src/code_80006250/stackRegionAdd.c "[[stackRegionAdd]]") |
| `S_D_8014B790_program_800B82B0_1` | 5 | 192 bytes | 0 | 5: `func_800C5E80_program_800B82B0_1`, `func_800D41B0_program_800B82B0_1`, `func_800D73D0_program_800B82B0_1`, `func_800D7978_program_800B82B0_1`, `func_800E107C_program_800B82B0_1` |
| `S_D_8014AE88_program_800B82B0_1_0` | 5 | 20 bytes | 0 | 5: `func_800CC834_program_800B82B0_1`, `func_800D9FCC_program_800B82B0_1`, `func_800DB230_program_800B82B0_1`, `func_800F5648_program_800B82B0_1`, `func_8010E410_program_800B82B0_1` |
| `S_spTaskDispatch_arg0` | 4 | 20 bytes | 0 | 5: [spTaskDispatch](../src/code_80006250/spTaskDispatch.c "[[spTaskDispatch]]"), [spTaskQueueAdvance](../src/gfx/task/spTaskQueueAdvance.c "[[spTaskQueueAdvance]]"), [gfxTaskThreadLoop](../src/code_80006250/gfxTaskThreadLoop.c "[[gfxTaskThreadLoop]]"), [spTaskFinish](../src/gfx/task/spTaskFinish.c "[[spTaskFinish]]"), [spTaskBegin](../src/gfx/task/spTaskBegin.c "[[spTaskBegin]]") |
| `S_D_8014AE50_program_800B82B0_1` | 3 | 6 bytes | 0 | 5: `func_800D9480_program_800B82B0_1`, `func_800D9768_program_800B82B0_1`, `func_800EBCEC_program_800B82B0_1`, `func_800F7088_program_800B82B0_1`, `func_80105BCC_program_800B82B0_1` |
| `S_D_801ECDE0_program_800B82B0_1` | 3 | 12 bytes | 0 | 5: `func_8010F858_program_800B82B0_1`, `func_8011058C_program_800B82B0_1`, `func_801107F0_program_800B82B0_1`, `func_80110C40_program_800B82B0_1`, `func_8011ADC4_program_800B82B0_1` |
| `S_D_8014AE88_program_800B82B0_1` | 2 | 256 bytes | 0 | 5: `func_800CC834_program_800B82B0_1`, `func_800D9FCC_program_800B82B0_1`, `func_800DB230_program_800B82B0_1`, `func_800F5648_program_800B82B0_1`, `func_8010E410_program_800B82B0_1` |
| `S_D_8014AD48_program_800B82B0_1_0` | 2 | 8 bytes | 0 | 5: `func_800D8560_program_800B82B0_1`, `func_801100C0_program_800B82B0_1`, [func\_80110198\_program\_800B82B0\_1](../src/program_800B82B0_1_920530/func_80110198_program_800B82B0_1.c "[[func_80110198_program_800B82B0_1]]"), `func_80110314_program_800B82B0_1`, `func_80111730_program_800B82B0_1` |
| `S_D_80136464_program_800B82B0_1` | 2 | 4 bytes | 0 | 5: `func_800E2EC4_program_800B82B0_1`, `func_8010C60C_program_800B82B0_1`, `func_8010F858_program_800B82B0_1`, `func_801101D4_program_800B82B0_1`, `func_80110C40_program_800B82B0_1` |
| `S_D_8014E350_program_800B82B0_1` | 2 | 8 bytes | 0 | 5: `func_800E4380_program_800B82B0_1`, `func_800E43EC_program_800B82B0_1`, `func_800E4514_program_800B82B0_1`, `func_800E58F0_program_800B82B0_1`, `func_800E5A04_program_800B82B0_1` |
| `S_D_8014E340_program_800B82B0_1` | 2 | 8 bytes | 0 | 5: `func_800E4380_program_800B82B0_1`, `func_800E43EC_program_800B82B0_1`, `func_800E4514_program_800B82B0_1`, `func_800E58F0_program_800B82B0_1`, `func_800E5A04_program_800B82B0_1` |
| `S_D_801E7FD0_program_800B82B0_1_4` | 2 | 2 bytes | 0 | 5: `func_8010D7AC_program_800B82B0_1`, `func_8010F544_program_800B82B0_1`, `func_8010F6E0_program_800B82B0_1`, `func_80111B34_program_800B82B0_1`, `func_80116A64_program_800B82B0_1` |
| `S_func_800CCFD0_program_800B82B0_1_arg0` | 20 | 56 bytes | 0 | 4: `func_800CCCD0_program_800B82B0_1`, `func_800CCFD0_program_800B82B0_1`, `func_800CD0D8_program_800B82B0_1`, `func_800CD378_program_800B82B0_1` |
| `S_D_80128F68_program_800B82B0_1` | 16 | 784 bytes | 0 | 4: `func_800D4850_program_800B82B0_1`, `func_800D69E0_program_800B82B0_1`, `func_800D7090_program_800B82B0_1`, `func_800E1F0C_program_800B82B0_1` |
| `S_D_801E7570_program_800B82B0_1` | 16 | 64 bytes | 0 | 4: `func_80108CA8_program_800B82B0_1`, [func\_80109000\_program\_800B82B0\_1](../src/program_800B82B0_1_919398/func_80109000_program_800B82B0_1.c "[[func_80109000_program_800B82B0_1]]"), [func\_8010A628\_program\_800B82B0\_1](../src/program_800B82B0_1_91A9C0/func_8010A628_program_800B82B0_1.c "[[func_8010A628_program_800B82B0_1]]"), [func\_8010A698\_program\_800B82B0\_1](../src/program_800B82B0_1_91AA30/func_8010A698_program_800B82B0_1.c "[[func_8010A698_program_800B82B0_1]]") |
| `S_printfFormatField_arg0` | 15 | 53 bytes | 1 | 4: [printfFormatField](../src/libc/printfFormatField.c "[[printfFormatField]]"), `_Litob`, `_Ldtob`, [formatFloatDigits](../src/libc/formatFloatDigits.c "[[formatFloatDigits]]") |
| `S_setInstChanState_arg1` | 13 | 16 bytes | 1 | 4: `__CSPHandleMIDIMsg`, `__handleMIDIMsg`, [\_\_lookupSoundQuick](../src/audio/al/__lookupSoundQuick.c "[[__lookupSoundQuick]]"), [setInstChanState](../src/audio/al/setInstChanState.c "[[setInstChanState]]") |
| `S_D_8014EB70_program_800B82B0_1` | 13 | 204 bytes | 1 | 4: `func_800FA064_program_800B82B0_1`, `func_800FA78C_program_800B82B0_1`, `func_800FAA50_program_800B82B0_1`, `func_8010BFFC_program_800B82B0_1` |
| `S_alCSeqNew_arg0` | 11 | 188 bytes | 0 | 4: [alCSeqNew](../src/libultra/alCSeqNew.c "[[alCSeqNew]]"), [alCSeqNextEvent](../src/libultra/alCSeqNextEvent.c "[[alCSeqNextEvent]]"), `__alCSeqGetTrackEvent`, [\_\_getTrackByte](../src/libultra/__getTrackByte.c "[[__getTrackByte]]") |
| `S_func_800CD1F8_program_800B82B0_1_arg0` | 11 | 52 bytes | 0 | 4: `func_800CD1F8_program_800B82B0_1`, `func_800CD2B0_program_800B82B0_1`, `func_800CD810_program_800B82B0_1`, `func_800CD908_program_800B82B0_1` |
| `S_alParamFree_arg0` | 10 | 28 bytes | 0 | 4: [alSynNew](../src/audio/al/alSynNew.c "[[alSynNew]]"), [\_\_allocParam](../src/audio/al/__allocParam.c "[[__allocParam]]"), [alParamFree](../src/audio/al/alParamFree.c "[[alParamFree]]"), [alEnvmixerPull](../src/audio/al/alEnvmixerPull.c "[[alEnvmixerPull]]") |
| `S_func_8010DC3C_program_800B82B0_1_arg0` | 10 | 428 bytes | 0 | 4: `func_8010DC3C_program_800B82B0_1`, `func_8010DC58_program_800B82B0_1`, `func_801132EC_program_800B82B0_1`, `func_80113794_program_800B82B0_1` |
| `S_func_800F9DA8_program_800B82B0_1_ret` | 9 | 32 bytes | 0 | 4: `func_800E2EC4_program_800B82B0_1`, `func_800F5390_program_800B82B0_1`, `func_800F5E78_program_800B82B0_1`, `func_800F9DA8_program_800B82B0_1` |
| `S_func_800F0C94_program_800B82B0_1_arg0` | 9 | 108 bytes | 0 | 4: `func_800F0C94_program_800B82B0_1`, [func\_800F0CDC\_program\_800B82B0\_1](../src/program_800B82B0_1_901074/func_800F0CDC_program_800B82B0_1.c "[[func_800F0CDC_program_800B82B0_1]]"), `func_80109DD4_program_800B82B0_1`, `func_80109F60_program_800B82B0_1` |
| `S___osInsertTimer_arg0` | 8 | 32 bytes | 0 | 4: `__osTimerServicesInit`, [\_\_osTimerInterrupt](../src/libultra/__osTimerInterrupt.c "[[__osTimerInterrupt]]"), [\_\_osInsertTimer](../src/libultra/__osInsertTimer.c "[[__osInsertTimer]]"), [osSetTimer](../src/libultra/osSetTimer.c "[[osSetTimer]]") |
| `S_alFxPull_arg0` | 6 | 37 bytes | 0 | 4: [alFxPull](../src/audio/al/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../src/audio/al/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [loadFxBufferCmds](../src/audio/al/loadFxBufferCmds.c "[[loadFxBufferCmds]]"), [\_saveBuffer](../src/audio/al/_saveBuffer.c "[[_saveBuffer]]") |
| `S_gSpTaskQueue` | 5 | 20 bytes | 0 | 4: [spTaskDispatch](../src/code_80006250/spTaskDispatch.c "[[spTaskDispatch]]"), [spTaskQueueAdvance](../src/gfx/task/spTaskQueueAdvance.c "[[spTaskQueueAdvance]]"), [gfxTaskThreadLoop](../src/code_80006250/gfxTaskThreadLoop.c "[[gfxTaskThreadLoop]]"), [spTaskFinish](../src/gfx/task/spTaskFinish.c "[[spTaskFinish]]") |
| `S_D_8014A6A0_program_800B82B0_1` | 4 | 208 bytes | 0 | 4: `func_800CB230_program_800B82B0_1`, `func_800CB340_program_800B82B0_1`, `func_800CC770_program_800B82B0_1`, `func_800CC90C_program_800B82B0_1` |
| `S_D_8014B720_program_800B82B0_1` | 4 | 10 bytes | 0 | 4: `func_800DE504_program_800B82B0_1`, `func_800DEDBC_program_800B82B0_1`, `func_800F3A40_program_800B82B0_1`, `func_800F4194_program_800B82B0_1` |
| `S_D_8014B550_program_800B82B0_1` | 4 | 4 bytes | 0 | 4: `func_800DE554_program_800B82B0_1`, `func_8010279C_program_800B82B0_1`, `func_80106EB8_program_800B82B0_1`, `func_801077EC_program_800B82B0_1` |
| `S_D_801ED568_program_800B82B0_1` | 4 | 48 bytes | 0 | 4: `func_801119C8_program_800B82B0_1`, `func_80111CC0_program_800B82B0_1`, `func_80112A84_program_800B82B0_1`, `func_80113794_program_800B82B0_1` |
| `S_func_800FD9D4_program_800B82B0_1_ret` | 3 | 4 bytes | 1 | 4: `func_800DD950_program_800B82B0_1`, `func_800DDAE8_program_800B82B0_1`, `func_800DE268_program_800B82B0_1`, `func_801083AC_program_800B82B0_1` |
| `S_D_80040180` | 2 | 8 bytes | 0 | 4: [assetTableInit](../src/asset/assetTableInit.c "[[assetTableInit]]"), `func_800DB02C_program_800B82B0_1`, [func\_8011A5D0\_program\_800B82B0\_1](../src/program_800B82B0_1_92A968/func_8011A5D0_program_800B82B0_1.c "[[func_8011A5D0_program_800B82B0_1]]"), [func\_8011A658\_program\_800B82B0\_1](../src/program_800B82B0_1_92A9F0/func_8011A658_program_800B82B0_1.c "[[func_8011A658_program_800B82B0_1]]") |
| `S_func_800DA9B8_program_800B82B0_1_arg0` | 2 | 36 bytes | 0 | 4: `func_800DA9B8_program_800B82B0_1`, `func_800DA9E0_program_800B82B0_1`, [func\_800DAA08\_program\_800B82B0\_1](../src/program_800B82B0_1_8EADA0/func_800DAA08_program_800B82B0_1.c "[[func_800DAA08_program_800B82B0_1]]"), [func\_800DAA50\_program\_800B82B0\_1](../src/program_800B82B0_1_8EADE8/func_800DAA50_program_800B82B0_1.c "[[func_800DAA50_program_800B82B0_1]]") |
| `S_D_8014E348_program_800B82B0_1` | 2 | 8 bytes | 0 | 4: `func_800E4380_program_800B82B0_1`, `func_800E43EC_program_800B82B0_1`, `func_800E4514_program_800B82B0_1`, `func_800E58F0_program_800B82B0_1` |
| `S_func_800F0C94_program_800B82B0_1_ret` | 2 | 256 bytes | 0 | 4: `func_800F0C94_program_800B82B0_1`, [func\_800F0CDC\_program\_800B82B0\_1](../src/program_800B82B0_1_901074/func_800F0CDC_program_800B82B0_1.c "[[func_800F0CDC_program_800B82B0_1]]"), `func_800F0F84_program_800B82B0_1`, `func_80109F60_program_800B82B0_1` |
| `S_D_801571A0_program_800B82B0_1` | 2 | 256 bytes | 0 | 4: `func_800FB600_program_800B82B0_1`, `func_800FB69C_program_800B82B0_1`, `func_800FB6EC_program_800B82B0_1`, `func_800FBAAC_program_800B82B0_1` |
| `S_func_800FAA50_program_800B82B0_1_arg0` | 20 | 1,860 bytes | 0 | 3: `func_800FAA50_program_800B82B0_1`, `func_80107D68_program_800B82B0_1`, `func_8010BFFC_program_800B82B0_1` |
| `S_D_80127B90_program_800B82B0_1` | 17 | 68 bytes | 0 | 3: `func_800CEE10_program_800B82B0_1`, `func_800DE554_program_800B82B0_1`, `func_801186F4_program_800B82B0_1` |
| `S_D_8014A588_program_800B82B0_1` | 16 | 64 bytes | 0 | 3: `func_800C7654_program_800B82B0_1`, `func_800C932C_program_800B82B0_1`, `func_800C951C_program_800B82B0_1` |
| `S_func_800D1930_program_800B82B0_1_arg0` | 14 | 104 bytes | 0 | 3: `func_800D1930_program_800B82B0_1`, `func_800D1FB0_program_800B82B0_1`, `func_800D210C_program_800B82B0_1` |
| `S__loadOutputBuffer_arg1` | 11 | 40 bytes | 0 | 3: [alFxPull](../src/audio/al/alFxPull.c "[[alFxPull]]"), [\_loadOutputBuffer](../src/audio/al/_loadOutputBuffer.c "[[_loadOutputBuffer]]"), [updateModulator](../src/audio/al/updateModulator.c "[[updateModulator]]") |
| `S_D_8012D468_program_800B82B0_1` | 9 | 28 bytes | 0 | 3: `func_800D3350_program_800B82B0_1`, `func_800D4850_program_800B82B0_1`, `func_800E8588_program_800B82B0_1` |
| `S_alSeqNew_arg0` | 8 | 28 bytes | 0 | 3: [alSeqNew](../src/audio/al/alSeqNew.c "[[alSeqNew]]"), [read16](../src/audio/al/read16.c "[[read16]]"), [readBigEndian32](../src/audio/al/readBigEndian32.c "[[readBigEndian32]]") |
| `S_gSynConfig` | 8 | 36 bytes | 0 | 3: [audioSystemInit](../src/code_80006250/audioSystemInit.c "[[audioSystemInit]]"), [alSynNew](../src/audio/al/alSynNew.c "[[alSynNew]]"), [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S_func_8010BC30_program_800B82B0_1_arg0` | 7 | 24 bytes | 0 | 3: `func_801078BC_program_800B82B0_1`, `func_8010BC30_program_800B82B0_1`, `func_8010BD58_program_800B82B0_1` |
| `S_D_80157340_program_800B82B0_1` | 6 | 16 bytes | 0 | 3: [func\_800FFAB4\_program\_800B82B0\_1](../src/program_800B82B0_1_90FE4C/func_800FFAB4_program_800B82B0_1.c "[[func_800FFAB4_program_800B82B0_1]]"), `func_800FFB04_program_800B82B0_1`, `func_800FFC0C_program_800B82B0_1` |
| `S_func_80101EEC_program_800B82B0_1_arg1` | 6 | 48 bytes | 0 | 3: `func_80101EEC_program_800B82B0_1`, `func_801024A8_program_800B82B0_1`, `func_8010279C_program_800B82B0_1` |
| `S_threadQueueRemove_ret` | 5 | 20 bytes | 0 | 3: [threadStackBind](../src/thread/threadStackBind.c "[[threadStackBind]]"), [threadQueueRemove](../src/thread/threadQueueRemove.c "[[threadQueueRemove]]"), [stackRegionAdd](../src/code_80006250/stackRegionAdd.c "[[stackRegionAdd]]") |
| `S_alSaveNew_arg0` | 5 | 28 bytes | 0 | 3: [alAudioFrame](../src/audio/al/alAudioFrame.c "[[alAudioFrame]]"), [alSaveNew](../src/audio/al/alSaveNew.c "[[alSaveNew]]"), [alSaveParam](../src/audio/al/alSaveParam.c "[[alSaveParam]]") |
| `S_func_800DBABC_program_800B82B0_1_arg0` | 5 | 16 bytes | 0 | 3: `func_800DBABC_program_800B82B0_1`, `func_800DBB18_program_800B82B0_1`, [func\_800DBBDC\_program\_800B82B0\_1](../src/program_800B82B0_1_8EBF74/func_800DBBDC_program_800B82B0_1.c "[[func_800DBBDC_program_800B82B0_1]]") |
| `S_func_8010E050_program_800B82B0_1_arg1` | 5 | 24 bytes | 0 | 3: `func_8010E050_program_800B82B0_1`, `func_80115EB0_program_800B82B0_1`, `func_80116040_program_800B82B0_1` |
| `S___vsPan_arg0_20` | 4 | 13 bytes | 0 | 3: `__CSPHandleMIDIMsg`, `__handleMIDIMsg`, [\_\_vsPan](../src/audio/al/__vsPan.c "[[__vsPan]]") |
| `S_gPfsHandles` | 4 | 102 bytes | 0 | 3: [osMotorCheck](../src/io/rumble/osMotorCheck.c "[[osMotorCheck]]"), [rumblePakReadState](../src/io/rumble/rumblePakReadState.c "[[rumblePakReadState]]"), [osMotorInit](../progress/src/osMotorInit.c "[[osMotorInit]]") |
| `S_memBlockAppend_arg0` | 4 | 20 bytes | 0 | 3: [memBlockAllocAligned](../src/program_800B82B0_0/memBlockAllocAligned.c "[[memBlockAllocAligned]]"), [memBlockAllocAt](../src/program_800B82B0_0/memBlockAllocAt.c "[[memBlockAllocAt]]"), [memBlockAppend](../src/mem/memBlockAppend.c "[[memBlockAppend]]") |
| `S_D_8014E3C0_program_800B82B0_1` | 4 | 16 bytes | 0 | 3: `func_800EBCEC_program_800B82B0_1`, `func_800EC770_program_800B82B0_1`, `func_800ECF84_program_800B82B0_1` |
| `S_D_8014E3E0_program_800B82B0_1` | 4 | 16 bytes | 0 | 3: `func_800EC244_program_800B82B0_1`, `func_800EC770_program_800B82B0_1`, `func_800ECF84_program_800B82B0_1` |
| `S_func_800F6F90_program_800B82B0_1_arg1` | 4 | 16 bytes | 0 | 3: `func_800F6F90_program_800B82B0_1`, `func_800F7500_program_800B82B0_1`, `func_801061FC_program_800B82B0_1` |
| `S_type5969` | 4 | 16 bytes | 0 | 3: `func_8010F254_program_800B82B0_1`, `func_8010FCF0_program_800B82B0_1`, `func_8010FF08_program_800B82B0_1` |
| `S_audioNodeList` | 3 | 12 bytes | 0 | 3: [audioDmaGetBuffer](../src/code_80006250/audioDmaGetBuffer.c "[[audioDmaGetBuffer]]"), [audioNodeListInit](../src/audio/audioNodeListInit.c "[[audioNodeListInit]]"), [audioReclaimIdleVoices](../src/audio/audioReclaimIdleVoices.c "[[audioReclaimIdleVoices]]") |
| `S_gTimerRecords` | 3 | 16 bytes | 0 | 3: `func_8000A79C`, [stopTimerRecord](../src/code_80006250/stopTimerRecord.c "[[stopTimerRecord]]"), [timerRecordStamp](../src/code_80006250/timerRecordStamp.c "[[timerRecordStamp]]") |
| `S_func_800D0184_program_800B82B0_1_arg0` | 3 | 246 bytes | 0 | 3: `func_800CFF64_program_800B82B0_1`, `func_800D0184_program_800B82B0_1`, `func_801190A0_program_800B82B0_1` |
| `S_func_800DDC90_program_800B82B0_1_arg0` | 3 | 6 bytes | 0 | 3: `func_800DDD00_program_800B82B0_1`, `func_800DDFB0_program_800B82B0_1`, `func_800DE268_program_800B82B0_1` |
| `S_D_8014B6B8_program_800B82B0_1` | 3 | 6 bytes | 0 | 3: `func_800DE490_program_800B82B0_1`, `func_800DE554_program_800B82B0_1`, `func_800F5098_program_800B82B0_1` |
| `S_D_8012CD30_program_800B82B0_1` | 3 | 12 bytes | 0 | 3: `func_800EA850_program_800B82B0_1`, `func_800EB27C_program_800B82B0_1`, `func_800EB82C_program_800B82B0_1` |
| `S_D_8012D9A0_program_800B82B0_1` | 3 | 476 bytes | 0 | 3: `func_800F20A0_program_800B82B0_1`, `func_800F5390_program_800B82B0_1`, `func_80100B7C_program_800B82B0_1` |
| `S_D_80130538_program_800B82B0_1` | 3 | 40 bytes | 0 | 3: `func_80103244_program_800B82B0_1`, `func_80104714_program_800B82B0_1`, [func\_80104C44\_program\_800B82B0\_1](../src/program_800B82B0_1_914FDC/func_80104C44_program_800B82B0_1.c "[[func_80104C44_program_800B82B0_1]]") |
| `S_func_80106400_program_800B82B0_1_arg0` | 3 | 12 bytes | 0 | 3: `func_80106400_program_800B82B0_1`, `func_8010649C_program_800B82B0_1`, `func_80106740_program_800B82B0_1` |
| `S_D_801ED7E0_program_800B82B0_1` | 3 | 6 bytes | 0 | 3: `func_8011BC18_program_800B82B0_1`, `func_8011C40C_program_800B82B0_1`, `func_8011D398_program_800B82B0_1` |
| `S_D_801ED7E8_program_800B82B0_1` | 3 | 6 bytes | 0 | 3: `func_8011BC18_program_800B82B0_1`, `func_8011C40C_program_800B82B0_1`, `func_8011D398_program_800B82B0_1` |
| `S_D_80040128` | 2 | 8 bytes | 0 | 3: [assetTableInit](../src/asset/assetTableInit.c "[[assetTableInit]]"), [upkLoadEntryAlloc](../src/asset/upkLoadEntryAlloc.c "[[upkLoadEntryAlloc]]"), [upkLoadEntryBuffer](../src/asset/upkLoadEntryBuffer.c "[[upkLoadEntryBuffer]]") |
| `S_D_80039ED0` | 2 | 8 bytes | 0 | 3: [audioSystemInit](../src/code_80006250/audioSystemInit.c "[[audioSystemInit]]"), [checkStackSlot](../src/code_80006250/checkStackSlot.c "[[checkStackSlot]]"), [threadStackBind](../src/thread/threadStackBind.c "[[threadStackBind]]") |
| `S_D_80040130` | 2 | 8 bytes | 0 | 3: [assetTableInit](../src/asset/assetTableInit.c "[[assetTableInit]]"), [upkReadEntry](../src/asset/upkReadEntry.c "[[upkReadEntry]]"), [func\_8011A370\_program\_800B82B0\_1](../src/program_800B82B0_1_92A708/func_8011A370_program_800B82B0_1.c "[[func_8011A370_program_800B82B0_1]]") |
| `S_viCounterTotal` | 2 | 8 bytes | 0 | 3: `osGetTime`, `__osTimerServicesInit`, [viMgrMain](../src/gfx/vi/viMgrMain.c "[[viMgrMain]]") |
| `S_func_800D8BD4_program_800B82B0_1_ret` | 2 | 4 bytes | 0 | 3: `func_800D8A30_program_800B82B0_1`, `func_800DA9B8_program_800B82B0_1`, `func_800DA9E0_program_800B82B0_1` |
| `S_D_8014B4A8_program_800B82B0_1_0` | 2 | 8 bytes | 0 | 3: `func_800DBABC_program_800B82B0_1`, `func_800DBB18_program_800B82B0_1`, `func_800DCD08_program_800B82B0_1` |
| `S_D_80156D20_program_800B82B0_1` | 2 | 8 bytes | 0 | 3: `func_800E7248_program_800B82B0_1`, `func_800FADFC_program_800B82B0_1`, `func_800FB278_program_800B82B0_1` |
| `S_func_800F5A40_program_800B82B0_1` | 2 | 4 bytes | 0 | 3: [func\_800F5A48\_program\_800B82B0\_1](../src/program_800B82B0_1_905DE0/func_800F5A48_program_800B82B0_1.c "[[func_800F5A48_program_800B82B0_1]]"), `func_800F5A60_program_800B82B0_1`, `func_800F5AC0_program_800B82B0_1` |
| `S_func_80104CCC_program_800B82B0_1_arg1` | 2 | 2 bytes | 0 | 3: `func_80104714_program_800B82B0_1`, [func\_80104CCC\_program\_800B82B0\_1](../src/program_800B82B0_1_915064/func_80104CCC_program_800B82B0_1.c "[[func_80104CCC_program_800B82B0_1]]"), `func_80104D20_program_800B82B0_1` |
| `S_D_80136828_program_800B82B0_1` | 2 | 64 bytes | 0 | 3: `func_8010C3FC_program_800B82B0_1`, `func_80110C40_program_800B82B0_1`, `func_80113E34_program_800B82B0_1` |
| `S_D_801E83D0_program_800B82B0_1_0` | 2 | 8 bytes | 0 | 3: `func_8010F254_program_800B82B0_1`, `func_8010FCF0_program_800B82B0_1`, `func_8010FF08_program_800B82B0_1` |
| `S_D_801E7E40_program_800B82B0_1` | 2 | 2 bytes | 0 | 3: `func_8010EF64_program_800B82B0_1`, `func_8010F858_program_800B82B0_1`, `func_80110C40_program_800B82B0_1` |
| `S_D_801ED0B0_program_800B82B0_1` | 2 | 8 bytes | 0 | 3: `func_8011277C_program_800B82B0_1`, `func_8011292C_program_800B82B0_1`, `func_80114D50_program_800B82B0_1` |
| `S_func_8010FCF0_program_800B82B0_1_arg1` | 32 | 528 bytes | 0 | 2: `func_8010FCF0_program_800B82B0_1`, `func_80110C40_program_800B82B0_1` |
| `S_alEnvmixerPull_arg0` | 21 | 76 bytes | 0 | 2: [alEnvmixerPull](../src/audio/al/alEnvmixerPull.c "[[alEnvmixerPull]]"), [\_pullSubFrame](../src/audio/al/_pullSubFrame.c "[[_pullSubFrame]]") |
| `S_func_8011B8A4_program_800B82B0_1_arg1` | 20 | 186 bytes | 0 | 2: `func_8011B8A4_program_800B82B0_1`, `func_8011BC18_program_800B82B0_1` |
| `S_osCreateThread_arg0` | 18 | 304 bytes | 0 | 2: [osCreateThread](../src/libultra/osCreateThread.c "[[osCreateThread]]"), [osDestroyThread](../src/libultra/osDestroyThread.c "[[osDestroyThread]]") |
| `S_D_8011D728_program_800B82B0_1` | 15 | 176 bytes | 0 | 2: `func_800C7060_program_800B82B0_1`, `func_800C71B8_program_800B82B0_1` |
| `S_alAdpcmPull_arg0` | 13 | 72 bytes | 0 | 2: [alAdpcmPull](../src/audio/al/alAdpcmPull.c "[[alAdpcmPull]]"), [decodeAdpcmChunk](../src/audio/al/decodeAdpcmChunk.c "[[decodeAdpcmChunk]]") |
| `S_func_8010CEE4_program_800B82B0_1_arg0` | 13 | 52 bytes | 0 | 2: [func\_8010CEE4\_program\_800B82B0\_1](../src/program_800B82B0_1_91D27C/func_8010CEE4_program_800B82B0_1.c "[[func_8010CEE4_program_800B82B0_1]]"), `func_8010D000_program_800B82B0_1` |
| `S_D_00003010_54` | 12 | 36 bytes | 0 | 2: `func_800FBE48_program_800B82B0_1`, `func_800FC168_program_800B82B0_1` |
| `S_decodeAdpcmChunk_arg0` | 10 | 40 bytes | 0 | 2: [alAdpcmPull](../src/audio/al/alAdpcmPull.c "[[alAdpcmPull]]"), [decodeAdpcmChunk](../src/audio/al/decodeAdpcmChunk.c "[[decodeAdpcmChunk]]") |
| `S_D_8012D588_program_800B82B0_1` | 10 | 48 bytes | 0 | 2: `func_800D4850_program_800B82B0_1`, `func_800E894C_program_800B82B0_1` |
| `S_D_80147570_program_800B82B0_1` | 9 | 16 bytes | 0 | 2: `func_800C8780_program_800B82B0_1`, `func_800C8844_program_800B82B0_1` |
| `S_gSfxSlots` | 8 | 24 bytes | 0 | 2: [audioSystemInit](../src/code_80006250/audioSystemInit.c "[[audioSystemInit]]"), [sfxUpdate](../src/code_80006250/sfxUpdate.c "[[sfxUpdate]]") |
| `S_alCSeqNextEvent_arg1` | 8 | 16 bytes | 0 | 2: [alCSeqNextEvent](../src/libultra/alCSeqNextEvent.c "[[alCSeqNextEvent]]"), `__alCSeqGetTrackEvent` |
| `S_func_800D0360_program_800B82B0_1_arg0` | 8 | 104 bytes | 0 | 2: `func_800D0360_program_800B82B0_1`, `func_800D1690_program_800B82B0_1` |
| `S_D_80157190_program_800B82B0_1` | 8 | 13 bytes | 0 | 2: `func_800E47FC_program_800B82B0_1`, `func_800FB2D0_program_800B82B0_1` |
| `S_func_8011058C_program_800B82B0_1_arg0` | 8 | 24 bytes | 0 | 2: `func_8011058C_program_800B82B0_1`, `func_80110C40_program_800B82B0_1` |
| `S_gSfxVoiceSlots` | 7 | 24 bytes | 0 | 2: [sfxStart](../src/code_80006250/sfxStart.c "[[sfxStart]]"), [sfxStart3D](../src/code_80006250/sfxStart3D.c "[[sfxStart3D]]") |
| `S_gSeqpConfig` | 7 | 28 bytes | 0 | 2: [audioSystemInit](../src/code_80006250/audioSystemInit.c "[[audioSystemInit]]"), `alCSPNew` |
| `S_D_80149588_program_800B82B0_1` | 7 | 16 bytes | 0 | 2: `func_800C7930_program_800B82B0_1`, `func_800C806C_program_800B82B0_1` |
| `S_D_801CF510_program_800B82B0_1` | 7 | 32 bytes | 0 | 2: [func\_80106E60\_program\_800B82B0\_1](../src/program_800B82B0_1_9171F8/func_80106E60_program_800B82B0_1.c "[[func_80106E60_program_800B82B0_1]]"), `func_80106EB8_program_800B82B0_1` |
| `S_func_80104F20_program_800B82B0_1_arg1` | 6 | 24 bytes | 0 | 2: `func_80104F20_program_800B82B0_1`, [func\_80105F7C\_program\_800B82B0\_1](../src/program_800B82B0_1_916314/func_80105F7C_program_800B82B0_1.c "[[func_80105F7C_program_800B82B0_1]]") |
| `S_D_801CF4E0_program_800B82B0_1` | 6 | 12 bytes | 0 | 2: `func_80105038_program_800B82B0_1`, `func_801053E8_program_800B82B0_1` |
| `S_gDmaBuffers` | 5 | 20 bytes | 0 | 2: [audioSystemInit](../src/code_80006250/audioSystemInit.c "[[audioSystemInit]]"), [audioDmaGetBuffer](../src/code_80006250/audioDmaGetBuffer.c "[[audioDmaGetBuffer]]") |
| `S_gCheatCodes` | 5 | 254 bytes | 0 | 2: [initVoiceTables](../src/audio/initVoiceTables.c "[[initVoiceTables]]"), [cheatCodeUpdate](../src/code_80006250/cheatCodeUpdate.c "[[cheatCodeUpdate]]") |
| `S_fontDrawText_arg0` | 4 | 232 bytes | 0 | 2: [fontDrawText](../src/code_80006250/fontDrawText.c "[[fontDrawText]]"), [fontDrawChar](../src/gfx/font/fontDrawChar.c "[[fontDrawChar]]") |
| `S_alSeqNew_arg1` | 4 | 4 bytes | 0 | 2: [read16](../src/audio/al/read16.c "[[read16]]"), [readBigEndian32](../src/audio/al/readBigEndian32.c "[[readBigEndian32]]") |
| `S_drawFontTextFaded_arg0` | 4 | 232 bytes | 0 | 2: [drawFontTextFaded](../src/program_800B82B0_0_80CEE0/drawFontTextFaded.c "[[drawFontTextFaded]]"), [drawFontChar](../src/gfx/font/drawFontChar.c "[[drawFontChar]]") |
| `S_drawFontGlyph_arg0` | 4 | 232 bytes | 0 | 2: [drawFontGlyph](../src/program_800B82B0_0_80CEE0/drawFontGlyph.c "[[drawFontGlyph]]"), [drawFadingText](../src/program_800B82B0_0_80CEE0/drawFadingText.c "[[drawFadingText]]") |
| `S_func_800D1038_program_800B82B0_1_ret` | 4 | 18 bytes | 0 | 2: [func\_800D1038\_program\_800B82B0\_1](../src/program_800B82B0_1_8E13D0/func_800D1038_program_800B82B0_1.c "[[func_800D1038_program_800B82B0_1]]"), `func_800D73D0_program_800B82B0_1` |
| `S_D_8014E2F8_program_800B82B0_1` | 4 | 16 bytes | 0 | 2: `func_800E4380_program_800B82B0_1`, `func_800E43EC_program_800B82B0_1` |
| `S_D_8014E2E8_program_800B82B0_1` | 4 | 16 bytes | 0 | 2: `func_800E43EC_program_800B82B0_1`, `func_800E4514_program_800B82B0_1` |
| `S_func_800E55F0_program_800B82B0_1_arg2` | 4 | 16 bytes | 0 | 2: `func_800E55F0_program_800B82B0_1`, `func_8011BC18_program_800B82B0_1` |
| `S_D_800B93A8_program_800B82B0_1` | 4 | 16 bytes | 0 | 2: `func_800EA850_program_800B82B0_1`, `func_800F0168_program_800B82B0_1` |
| `S_D_800B93B8_program_800B82B0_1` | 4 | 16 bytes | 0 | 2: `func_800EA850_program_800B82B0_1`, `func_800F0168_program_800B82B0_1` |
| `S_func_800F9EC0_program_800B82B0_1_arg2` | 4 | 16 bytes | 0 | 2: `func_800F9EC0_program_800B82B0_1`, [func\_8010BFB0\_program\_800B82B0\_1](../src/program_800B82B0_1_91C348/func_8010BFB0_program_800B82B0_1.c "[[func_8010BFB0_program_800B82B0_1]]") |
| `S_D_8012E010_program_800B82B0_1` | 4 | 8 bytes | 0 | 2: `func_80100B7C_program_800B82B0_1`, `func_80100EF4_program_800B82B0_1` |
| `S_D_80131CF0_program_800B82B0_1` | 4 | 16 bytes | 0 | 2: `func_801078BC_program_800B82B0_1`, `func_801083AC_program_800B82B0_1` |
| `S_D_8013605C_program_800B82B0_1` | 4 | 16 bytes | 0 | 2: `func_8010B304_program_800B82B0_1`, `func_8010B394_program_800B82B0_1` |
| `S_D_801E75B0_program_800B82B0_1` | 4 | 16 bytes | 0 | 2: `func_8010B930_program_800B82B0_1`, `func_8010B978_program_800B82B0_1` |
| `S_D_801E7ED0_program_800B82B0_1` | 4 | 16 bytes | 0 | 2: `func_8010F254_program_800B82B0_1`, `func_8010FA14_program_800B82B0_1` |
| `S_D_801E7E80_program_800B82B0_1` | 4 | 16 bytes | 0 | 2: `func_8010FCF0_program_800B82B0_1`, `func_80110C40_program_800B82B0_1` |
| `S_D_801ED788_program_800B82B0_1` | 4 | 8 bytes | 0 | 2: `func_801171F0_program_800B82B0_1`, `func_8011733C_program_800B82B0_1` |
| `S_func_8011B8A4_program_800B82B0_1_arg0` | 4 | 1,872 bytes | 0 | 2: `func_8011B8A4_program_800B82B0_1`, `func_8011BC18_program_800B82B0_1` |
| `S_D_80048290` | 3 | 12 bytes | 0 | 2: [audioSystemInit](../src/code_80006250/audioSystemInit.c "[[audioSystemInit]]"), [audioBuildFrameTask](../src/code_80006250/audioBuildFrameTask.c "[[audioBuildFrameTask]]") |
| `S_D_80002F30` | 3 | 3 bytes | 0 | 2: [crashDrawThreadInfo](../src/code_80006250/crashDrawThreadInfo.c "[[crashDrawThreadInfo]]"), `func_80103754_program_800B82B0_1` |
| `S_gSndpConfig` | 3 | 12 bytes | 0 | 2: [audioSystemInit](../src/code_80006250/audioSystemInit.c "[[audioSystemInit]]"), `alSndpNew` |
| `S_alAuxBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alAuxBusNew](../src/audio/al/alAuxBusNew.c "[[alAuxBusNew]]"), [synAppendWord](../src/audio/al/synAppendWord.c "[[synAppendWord]]") |
| `S_alMainBusNew_arg0` | 3 | 32 bytes | 0 | 2: [alMainBusNew](../src/audio/al/alMainBusNew.c "[[alMainBusNew]]"), [audioPoolCommand](../src/audio/al/audioPoolCommand.c "[[audioPoolCommand]]") |
| `S_contPifRam` | 3 | 64 bytes | 0 | 2: [\_\_osPackReadData](../src/io/cont/__osPackReadData.c "[[__osPackReadData]]"), [\_\_osPackRequestData](../src/io/cont/__osPackRequestData.c "[[__osPackRequestData]]") |
| `S_printfFormatField_ret` | 3 | 3 bytes | 0 | 2: [printfFormatField](../src/libc/printfFormatField.c "[[printfFormatField]]"), `_Ldtob` |
| `S_D_80137680_program_800B82B0_1` | 3 | 12 bytes | 0 | 2: [stopTimerRecord](../src/code_80006250/stopTimerRecord.c "[[stopTimerRecord]]"), `func_800C618C_program_800B82B0_1` |
| `S_func_800CEA40_program_800B82B0_1_arg0` | 3 | 6 bytes | 0 | 2: `func_800CEA40_program_800B82B0_1`, `func_800E9BDC_program_800B82B0_1` |
| `S_func_800CEA40_program_800B82B0_1_arg1` | 3 | 6 bytes | 0 | 2: `func_800CEA40_program_800B82B0_1`, `func_800E9BDC_program_800B82B0_1` |
| `S_D_8014AFD8_program_800B82B0_1` | 3 | 12 bytes | 0 | 2: `func_800D9A64_program_800B82B0_1`, `func_800DB230_program_800B82B0_1` |
| `S_func_800D9768_program_800B82B0_1_arg3` | 3 | 6 bytes | 0 | 2: `func_800D9768_program_800B82B0_1`, `func_800D9FCC_program_800B82B0_1` |
| `S_func_800DBF98_program_800B82B0_1_arg0` | 3 | 8 bytes | 0 | 2: `func_800DBF98_program_800B82B0_1`, `func_800DC0D0_program_800B82B0_1` |
| `S_func_800DC320_program_800B82B0_1_arg0` | 3 | 12 bytes | 0 | 2: `func_800DC320_program_800B82B0_1`, `func_800DC58C_program_800B82B0_1` |
| `S_func_800EBCEC_program_800B82B0_1_arg2` | 3 | 12 bytes | 0 | 2: `func_800EBCEC_program_800B82B0_1`, `func_800EC244_program_800B82B0_1` |
| `S_D_8014E3B8_program_800B82B0_1` | 3 | 6 bytes | 0 | 2: `func_800EBCEC_program_800B82B0_1`, `func_800EC244_program_800B82B0_1` |
| `S_func_800FA064_program_800B82B0_1_arg0` | 3 | 12 bytes | 0 | 2: `func_800FA064_program_800B82B0_1`, `func_800FA78C_program_800B82B0_1` |
| `S_func_800DDC90_program_800B82B0_1_arg1` | 3 | 3 bytes | 0 | 2: `func_800DDD00_program_800B82B0_1`, `func_800FDFCC_program_800B82B0_1` |
| `S_D_801CF4C0_program_800B82B0_1` | 3 | 12 bytes | 0 | 2: `func_80105038_program_800B82B0_1`, `func_801053E8_program_800B82B0_1` |
| `S_func_801062CC_program_800B82B0_1_arg0` | 3 | 12 bytes | 0 | 2: `func_801062CC_program_800B82B0_1`, `func_80106AB0_program_800B82B0_1` |
| `S_D_801E7E30_program_800B82B0_1` | 3 | 12 bytes | 0 | 2: `func_8010D4D4_program_800B82B0_1`, `func_8010D7AC_program_800B82B0_1` |
| `S_func_8010CCE8_program_800B82B0_1_arg1` | 3 | 12 bytes | 0 | 2: `func_8010CCE8_program_800B82B0_1`, `func_80116294_program_800B82B0_1` |
| `S_D_80040110` | 2 | 8 bytes | 0 | 2: [assetTableInit](../src/asset/assetTableInit.c "[[assetTableInit]]"), [audioSystemInit](../src/code_80006250/audioSystemInit.c "[[audioSystemInit]]") |
| `S_D_80040198` | 2 | 8 bytes | 0 | 2: [assetTableInit](../src/asset/assetTableInit.c "[[assetTableInit]]"), [audioSystemInit](../src/code_80006250/audioSystemInit.c "[[audioSystemInit]]") |
| `S_D_8004827C` | 2 | 4 bytes | 0 | 2: [audioSystemInit](../src/code_80006250/audioSystemInit.c "[[audioSystemInit]]"), [audioBuildFrameTask](../src/code_80006250/audioBuildFrameTask.c "[[audioBuildFrameTask]]") |
| `S_D_80048280` | 2 | 8 bytes | 0 | 2: [audioSystemInit](../src/code_80006250/audioSystemInit.c "[[audioSystemInit]]"), [audioBuildFrameTask](../src/code_80006250/audioBuildFrameTask.c "[[audioBuildFrameTask]]") |
| `S___seqpReleaseVoice_arg1` | 2 | 24 bytes | 0 | 2: `__seqpReleaseVoice`, [sndVoiceSetMixField](../src/audio/al/sndVoiceSetMixField.c "[[sndVoiceSetMixField]]") |
| `S_D_80149574_program_800B82B0_1` | 2 | 4 bytes | 0 | 2: `func_800C8720_program_800B82B0_1`, `func_800C8844_program_800B82B0_1` |
| `S_D_800B8CE4_program_800B82B0_1` | 2 | 14 bytes | 0 | 2: [menuPhaseSetup](../src/program_800B82B0_0_80CEE0/menuPhaseSetup.c "[[menuPhaseSetup]]"), `func_800D6360` |
| `S_D_8014AB70_program_800B82B0_1_0` | 2 | 256 bytes | 0 | 2: `func_800CEEE0_program_800B82B0_1`, `func_800CEFD4_program_800B82B0_1` |
| `S_D_80127ED0_program_800B82B0_1` | 2 | 8 bytes | 0 | 2: `func_800D1930_program_800B82B0_1`, `func_800D3350_program_800B82B0_1` |
| `S_type3176` | 2 | 8 bytes | 0 | 2: `func_800D8560_program_800B82B0_1`, `func_801100C0_program_800B82B0_1` |
| `S_D_8014EB40_program_800B82B0_1_0` | 2 | 8 bytes | 0 | 2: `func_800DB914_program_800B82B0_1`, `func_800F9E20_program_800B82B0_1` |
| `S_func_800DBA84_program_800B82B0_1_arg0` | 2 | 4 bytes | 0 | 2: `func_800DBA84_program_800B82B0_1`, `func_800DBF98_program_800B82B0_1` |
| `S_D_8012A288_program_800B82B0_1` | 2 | 224 bytes | 0 | 2: `func_800E33AC_program_800B82B0_1`, `func_800E33F4_program_800B82B0_1` |
| `S_func_800E3840_program_800B82B0_1_arg0` | 2 | 8 bytes | 0 | 2: `func_800E3840_program_800B82B0_1`, `func_800E3AC4_program_800B82B0_1` |
| `S_D_80156F20_program_800B82B0_1` | 2 | 8 bytes | 0 | 2: `func_800FADFC_program_800B82B0_1`, `func_800FB220_program_800B82B0_1` |
| `S_func_80104CCC_program_800B82B0_1_arg0` | 2 | 2 bytes | 0 | 2: [func\_80104CCC\_program\_800B82B0\_1](../src/program_800B82B0_1_915064/func_80104CCC_program_800B82B0_1.c "[[func_80104CCC_program_800B82B0_1]]"), `func_80104D20_program_800B82B0_1` |
| `S_D_80136D70_program_800B82B0_1` | 2 | 2 bytes | 0 | 2: `func_801119C8_program_800B82B0_1`, `func_80112C58_program_800B82B0_1` |
| `S_D_801ECEB0_program_800B82B0_1` | 2 | 128 bytes | 0 | 2: `func_801140A8_program_800B82B0_1`, `func_80114104_program_800B82B0_1` |
| `S_type5015` | 80 | 128 bytes | 0 | 1: `func_800FC67C_program_800B82B0_1` |
| `S_func_8011184C_program_800B82B0_1_arg0` | 71 | 528 bytes | 0 | 1: `func_8011184C_program_800B82B0_1` |
| `S_crashDrawThreadInfo_arg0` | 62 | 304 bytes | 0 | 1: [crashDrawThreadInfo](../src/code_80006250/crashDrawThreadInfo.c "[[crashDrawThreadInfo]]") |
| `S_type5011` | 36 | 144 bytes | 0 | 1: `func_800FC67C_program_800B82B0_1` |
| `S_type2186` | 30 | 224 bytes | 0 | 1: `func_800C98E8_program_800B82B0_1` |
| `S_type2230` | 30 | 224 bytes | 0 | 1: `func_800CA4E0_program_800B82B0_1` |
| `S_type5037` | 30 | 120 bytes | 0 | 1: `func_800FD19C_program_800B82B0_1` |
| `S_type5048` | 30 | 120 bytes | 0 | 1: `func_800FDA78_program_800B82B0_1` |
| `S_func_800E894C_program_800B82B0_1_ret` | 26 | 141 bytes | 0 | 1: `func_800E894C_program_800B82B0_1` |
| `S_type3818` | 24 | 48 bytes | 0 | 1: `func_800E2EC4_program_800B82B0_1` |
| `S_type4118` | 19 | 141 bytes | 0 | 1: `func_800E8044_program_800B82B0_1` |
| `S_type4402` | 19 | 141 bytes | 0 | 1: `func_800EE7B8_program_800B82B0_1` |
| `S_alEnvmixerNew_arg0` | 18 | 76 bytes | 0 | 1: [alEnvmixerNew](../progress/src/alEnvmixerNew.c "[[alEnvmixerNew]]") |
| `S_D_8014B5A8_program_800B82B0_1` | 18 | 36 bytes | 0 | 1: `func_800DEF4C_program_800B82B0_1` |
| `S_func_800E8D20_program_800B82B0_1_ret` | 18 | 139 bytes | 0 | 1: `func_800E8D20_program_800B82B0_1` |
| `S_type4163` | 18 | 139 bytes | 0 | 1: `func_800E9150_program_800B82B0_1` |
| `S_type4356` | 18 | 139 bytes | 0 | 1: `func_800ED96C_program_800B82B0_1` |
| `S_func_8010E410_program_800B82B0_1_arg1` | 18 | 448 bytes | 0 | 1: `func_8010E410_program_800B82B0_1` |
| `S_func_800E69DC_program_800B82B0_1_arg0` | 17 | 135 bytes | 0 | 1: `func_800E69DC_program_800B82B0_1` |
| `S_func_800E8588_program_800B82B0_1_ret` | 17 | 141 bytes | 0 | 1: `func_800E8588_program_800B82B0_1` |
| `S_D_80138AC0_program_800B82B0_1` | 16 | 64 bytes | 0 | 1: [guLookAtF](../src/libgu/guLookAtF.c "[[guLookAtF]]") |
| `S_matrixTransposeRotation_arg1` | 16 | 64 bytes | 0 | 1: [matrixTransposeRotation](../src/math/matrixTransposeRotation.c "[[matrixTransposeRotation]]") |
| `S_type4177` | 16 | 139 bytes | 0 | 1: `func_800E9BDC_program_800B82B0_1` |
| `S_func_800EF81C_program_800B82B0_1_arg0` | 16 | 139 bytes | 0 | 1: `func_800EF81C_program_800B82B0_1` |
| `S_func_80108BC4_program_800B82B0_1_arg1` | 16 | 64 bytes | 0 | 1: `func_80108BC4_program_800B82B0_1` |
| `S_func_8010CD6C_program_800B82B0_1_arg0` | 16 | 68 bytes | 0 | 1: `func_8010CD6C_program_800B82B0_1` |
| `S_type4173` | 15 | 139 bytes | 0 | 1: `func_800E9808_program_800B82B0_1` |
| `S_type4232` | 15 | 139 bytes | 0 | 1: `func_800EA708_program_800B82B0_1` |
| `S_type4466` | 15 | 139 bytes | 0 | 1: `func_800F0168_program_800B82B0_1` |
| `S_type4854` | 15 | 48 bytes | 0 | 1: `func_800F89E8_program_800B82B0_1` |
| `S_func_800D69E0_program_800B82B0_1_arg0` | 14 | 104 bytes | 0 | 1: `func_800D69E0_program_800B82B0_1` |
| `S_type4851` | 14 | 48 bytes | 0 | 1: `func_800F87D4_program_800B82B0_1` |
| `S_type4860` | 14 | 48 bytes | 0 | 1: `func_800F8C88_program_800B82B0_1` |
| `S_func_8010435C_program_800B82B0_1_arg0` | 14 | 256 bytes | 0 | 1: `func_8010435C_program_800B82B0_1` |
| `S_type4159` | 13 | 139 bytes | 0 | 1: `func_800E8F4C_program_800B82B0_1` |
| `S_type4166` | 13 | 139 bytes | 0 | 1: `func_800E93F8_program_800B82B0_1` |
| `S_type4199` | 13 | 139 bytes | 0 | 1: `func_800EA038_program_800B82B0_1` |
| `S_func_80108D8C_program_800B82B0_1_arg0` | 13 | 64 bytes | 0 | 1: `func_80108D8C_program_800B82B0_1` |
| `S_guMtxXFMF_arg0` | 12 | 60 bytes | 0 | 1: [guMtxXFMF](../src/libgu/guMtxXFMF.c "[[guMtxXFMF]]") |
| `S_matrixTransposeRotation_arg0` | 12 | 60 bytes | 0 | 1: [matrixTransposeRotation](../src/math/matrixTransposeRotation.c "[[matrixTransposeRotation]]") |
| `S_bezierCubicCoeffs_arg0` | 12 | 48 bytes | 0 | 1: [bezierCubicCoeffs](../src/math/bezierCubicCoeffs.c "[[bezierCubicCoeffs]]") |
| `S_evalCubicCurvePoint_arg0` | 12 | 48 bytes | 0 | 1: [evalCubicCurvePoint](../src/math/evalCubicCurvePoint.c "[[evalCubicCurvePoint]]") |
| `S_func_800C7C60_program_800B82B0_1_arg1` | 12 | 48 bytes | 0 | 1: `func_800C7C60_program_800B82B0_1` |
| `S_func_800E5B28_program_800B82B0_1_arg0` | 12 | 32 bytes | 0 | 1: [func\_800E5B28\_program\_800B82B0\_1](../src/program_800B82B0_1_8F5EC0/func_800E5B28_program_800B82B0_1.c "[[func_800E5B28_program_800B82B0_1]]") |
| `S_func_800E5B28_program_800B82B0_1_arg1` | 12 | 32 bytes | 0 | 1: [func\_800E5B28\_program\_800B82B0\_1](../src/program_800B82B0_1_8F5EC0/func_800E5B28_program_800B82B0_1.c "[[func_800E5B28_program_800B82B0_1]]") |
| `S_type4216` | 12 | 140 bytes | 0 | 1: [func\_800EA248\_program\_800B82B0\_1](../src/program_800B82B0_1_8FA5E0/func_800EA248_program_800B82B0_1.c "[[func_800EA248_program_800B82B0_1]]") |
| `S_func_800EFA44_program_800B82B0_1_arg0` | 12 | 137 bytes | 0 | 1: `func_800EFA44_program_800B82B0_1` |
| `S_func_800F9388_program_800B82B0_1_arg0` | 12 | 364 bytes | 0 | 1: `func_800F9388_program_800B82B0_1` |
| `S_D_801CF530_program_800B82B0_1` | 12 | 30 bytes | 0 | 1: `func_80107D68_program_800B82B0_1` |
| `S_func_80108D8C_program_800B82B0_1_arg1` | 12 | 60 bytes | 0 | 1: `func_80108D8C_program_800B82B0_1` |
| `S_alFxNew_arg0_20` | 11 | 40 bytes | 0 | 1: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S___osRepairPackId_arg2` | 11 | 32 bytes | 0 | 1: [\_\_osRepairPackId](../src/io/pfs/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S_func_800E5380_program_800B82B0_1_arg0` | 11 | 40 bytes | 0 | 1: `func_800E5380_program_800B82B0_1` |
| `S_type4189` | 11 | 139 bytes | 0 | 1: `func_800E9DF8_program_800B82B0_1` |
| `S_type4209` | 11 | 136 bytes | 0 | 1: `func_800EA160_program_800B82B0_1` |
| `S_func_800EF314_program_800B82B0_1_arg0` | 11 | 137 bytes | 0 | 1: `func_800EF314_program_800B82B0_1` |
| `S_func_800FC5D8_program_800B82B0_1_arg1` | 11 | 137 bytes | 0 | 1: `func_800FC5D8_program_800B82B0_1` |
| `S_func_800FF0CC_program_800B82B0_1_arg0` | 11 | 137 bytes | 0 | 1: `func_800FF0CC_program_800B82B0_1` |
| `S_D_80047D30` | 10 | 56 bytes | 0 | 1: [audioBuildFrameTask](../src/code_80006250/audioBuildFrameTask.c "[[audioBuildFrameTask]]") |
| `S_pfsHandleRequest_arg0` | 10 | 32 bytes | 0 | 1: [pfsHandleRequest](../src/io/pfsHandleRequest.c "[[pfsHandleRequest]]") |
| `S_type1365` | 10 | 28 bytes | 0 | 1: `alSynStartVoiceParams` |
| `S_func_800CBE0C_program_800B82B0_1_ret` | 10 | 16 bytes | 0 | 1: `func_800CBE0C_program_800B82B0_1` |
| `S_func_800D6360_arg0` | 10 | 104 bytes | 0 | 1: `func_800D6360` |
| `S_type5038` | 10 | 16 bytes | 0 | 1: `func_800FD19C_program_800B82B0_1` |
| `S_type5050` | 10 | 16 bytes | 0 | 1: `func_800FDA78_program_800B82B0_1` |
| `S_guRotateRPYF_arg0` | 9 | 44 bytes | 0 | 1: [guRotateRPYF](../progress/src/guRotateRPYF.c "[[guRotateRPYF]]") |
| `S_sndSeqpIsPlaying_arg0_60` | 9 | 16 bytes | 0 | 1: `func_800133BC` |
| `S_alLoadParam_arg0` | 9 | 72 bytes | 0 | 1: [alLoadParam](../src/audio/al/alLoadParam.c "[[alLoadParam]]") |
| `S_bcopy_arg0` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_bcopy_arg1` | 9 | 32 bytes | 0 | 1: `bcopy` |
| `S_objectSetupTransform_arg0` | 9 | 48 bytes | 0 | 1: [objectSetupTransform](../src/program_800B82B0_0_80CEE0/objectSetupTransform.c "[[objectSetupTransform]]") |
| `S_drawTextList_arg1` | 9 | 34 bytes | 0 | 1: [drawTextList](../src/program_800B82B0_0_80CEE0/drawTextList.c "[[drawTextList]]") |
| `S_func_800E4850_program_800B82B0_1_arg1` | 9 | 18 bytes | 0 | 1: `func_800E4850_program_800B82B0_1` |
| `S_func_800E4D64_program_800B82B0_1_arg1` | 9 | 18 bytes | 0 | 1: `func_800E4D64_program_800B82B0_1` |
| `S_func_800E4EF8_program_800B82B0_1_arg0` | 9 | 18 bytes | 0 | 1: `func_800E4EF8_program_800B82B0_1` |
| `S_D_8014AE58_program_800B82B0_1` | 9 | 18 bytes | 0 | 1: `func_800E58A0_program_800B82B0_1` |
| `S_type4192` | 9 | 139 bytes | 0 | 1: `func_800E9F50_program_800B82B0_1` |
| `S_func_800F5DB8_program_800B82B0_1_arg0` | 9 | 270 bytes | 0 | 1: `func_800F5DB8_program_800B82B0_1` |
| `S_func_800F5E20_program_800B82B0_1_arg0` | 9 | 270 bytes | 0 | 1: `func_800F5E20_program_800B82B0_1` |
| `S_func_800FDED4_program_800B82B0_1_arg0` | 9 | 48 bytes | 0 | 1: `func_800FDED4_program_800B82B0_1` |
| `S_func_80108BC4_program_800B82B0_1_arg0` | 9 | 18 bytes | 0 | 1: `func_80108BC4_program_800B82B0_1` |
| `S_func_80108CA8_program_800B82B0_1_arg0` | 9 | 18 bytes | 0 | 1: `func_80108CA8_program_800B82B0_1` |
| `S_func_8010B02C_program_800B82B0_1_arg0` | 9 | 18 bytes | 0 | 1: [func\_8010B02C\_program\_800B82B0\_1](../src/program_800B82B0_1_91B3C4/func_8010B02C_program_800B82B0_1.c "[[func_8010B02C_program_800B82B0_1]]") |
| `S_func_8010B02C_program_800B82B0_1_arg1` | 9 | 18 bytes | 0 | 1: [func\_8010B02C\_program\_800B82B0\_1](../src/program_800B82B0_1_91B3C4/func_8010B02C_program_800B82B0_1.c "[[func_8010B02C_program_800B82B0_1]]") |
| `S_func_8010B144_program_800B82B0_1_arg0` | 9 | 18 bytes | 0 | 1: `func_8010B144_program_800B82B0_1` |
| `S_func_8010B43C_program_800B82B0_1_arg0` | 9 | 18 bytes | 0 | 1: `func_8010B43C_program_800B82B0_1` |
| `S_func_8010B43C_program_800B82B0_1_arg1` | 9 | 18 bytes | 0 | 1: `func_8010B43C_program_800B82B0_1` |
| `S_func_8010B43C_program_800B82B0_1_arg2` | 9 | 18 bytes | 0 | 1: `func_8010B43C_program_800B82B0_1` |
| `S_func_8010B9C0_program_800B82B0_1_arg0` | 9 | 18 bytes | 0 | 1: `func_8010B9C0_program_800B82B0_1` |
| `S_func_8010B9C0_program_800B82B0_1_arg1` | 9 | 18 bytes | 0 | 1: `func_8010B9C0_program_800B82B0_1` |
| `S_func_8010CBB0_program_800B82B0_1_arg0` | 9 | 18 bytes | 0 | 1: `func_8010CBB0_program_800B82B0_1` |
| `S_func_8010CF7C_program_800B82B0_1_arg0` | 9 | 48 bytes | 0 | 1: `func_8010CF7C_program_800B82B0_1` |
| `S_D_801ED2C0_program_800B82B0_1` | 9 | 128 bytes | 0 | 1: `func_80112C58_program_800B82B0_1` |
| `S_alCSeqNewMarker_arg1` | 8 | 176 bytes | 0 | 1: `alCSeqNewMarker` |
| `S_alCSeqSetLoc_arg1` | 8 | 176 bytes | 0 | 1: [alCSeqSetLoc](../src/libultra/alCSeqSetLoc.c "[[alCSeqSetLoc]]") |
| `S_alCSeqSetLoc_arg0` | 8 | 188 bytes | 0 | 1: [alCSeqSetLoc](../src/libultra/alCSeqSetLoc.c "[[alCSeqSetLoc]]") |
| `S_alCSeqGetLoc_arg0` | 8 | 188 bytes | 0 | 1: [alCSeqGetLoc](../src/libultra/alCSeqGetLoc.c "[[alCSeqGetLoc]]") |
| `S_alCSeqGetLoc_arg1` | 8 | 176 bytes | 0 | 1: [alCSeqGetLoc](../src/libultra/alCSeqGetLoc.c "[[alCSeqGetLoc]]") |
| `S_alSeqpNew_arg1` | 8 | 28 bytes | 0 | 1: `alSeqpNew` |
| `S_alSeqNextEvent_arg1` | 8 | 14 bytes | 0 | 1: [alSeqNextEvent](../src/audio/al/alSeqNextEvent.c "[[alSeqNextEvent]]") |
| `S_alResampleNew_arg0` | 8 | 52 bytes | 0 | 1: [alResampleNew](../src/audio/al/alResampleNew.c "[[alResampleNew]]") |
| `S_alRaw16Pull_arg0` | 8 | 72 bytes | 0 | 1: [alRaw16Pull](../src/audio/al/alRaw16Pull.c "[[alRaw16Pull]]") |
| `S_type2103` | 8 | 32 bytes | 0 | 1: `func_800C806C_program_800B82B0_1` |
| `S_func_800D73D0_program_800B82B0_1_arg0` | 8 | 104 bytes | 0 | 1: `func_800D73D0_program_800B82B0_1` |
| `S_func_800EF650_program_800B82B0_1_arg0` | 8 | 137 bytes | 0 | 1: [func\_800EF650\_program\_800B82B0\_1](../src/program_800B82B0_1_8FEB50/func_800EF650_program_800B82B0_1.c "[[func_800EF650_program_800B82B0_1]]") |
| `S_func_800F5AE0_program_800B82B0_1_arg0` | 8 | 336 bytes | 0 | 1: `func_800F5AE0_program_800B82B0_1` |
| `S_func_800FC67C_program_800B82B0_1_arg1` | 8 | 137 bytes | 0 | 1: `func_800FC67C_program_800B82B0_1` |
| `S_func_80106740_program_800B82B0_1_arg0` | 8 | 360 bytes | 0 | 1: `func_80106740_program_800B82B0_1` |
| `S_alFxNew_arg0` | 7 | 44 bytes | 0 | 1: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S_type1125` | 7 | 48 bytes | 0 | 1: [alFxNew](../progress/src/alFxNew.c "[[alFxNew]]") |
| `S_alResamplePull_arg0` | 7 | 40 bytes | 0 | 1: [alResamplePull](../src/audio/al/alResamplePull.c "[[alResamplePull]]") |
| `S_rumbleOnBlocks` | 7 | 64 bytes | 0 | 1: [osMotorInit](../progress/src/osMotorInit.c "[[osMotorInit]]") |
| `S_motorOffData` | 7 | 64 bytes | 0 | 1: [osMotorInit](../progress/src/osMotorInit.c "[[osMotorInit]]") |
| `S_D_80046A70` | 7 | 24 bytes | 0 | 1: [osPiStartDma](../src/io/pi/osPiStartDma.c "[[osPiStartDma]]") |
| `S_func_800D0490_program_800B82B0_1_arg0` | 7 | 114 bytes | 0 | 1: `func_800D0490_program_800B82B0_1` |
| `S_func_800D7F30_program_800B82B0_1_arg0` | 7 | 246 bytes | 0 | 1: `func_800D7F30_program_800B82B0_1` |
| `S_func_800DAD2C_program_800B82B0_1_arg1` | 7 | 24 bytes | 0 | 1: `func_800DAD2C_program_800B82B0_1` |
| `S_type4377` | 7 | 135 bytes | 0 | 1: `func_800EE0B0_program_800B82B0_1` |
| `S_type4385` | 7 | 135 bytes | 0 | 1: `func_800EE180_program_800B82B0_1` |
| `S_func_800EF1C8_program_800B82B0_1_arg0` | 7 | 136 bytes | 0 | 1: `func_800EF1C8_program_800B82B0_1` |
| `S_func_800F99C0_program_800B82B0_1_arg0` | 7 | 222 bytes | 0 | 1: `func_800F99C0_program_800B82B0_1` |
| `S_func_800FE7F0_program_800B82B0_1_arg0` | 7 | 135 bytes | 0 | 1: `func_800FE7F0_program_800B82B0_1` |
| `S_func_800FF3D4_program_800B82B0_1_arg0` | 7 | 137 bytes | 0 | 1: `func_800FF3D4_program_800B82B0_1` |
| `S_func_8010649C_program_800B82B0_1_arg0` | 7 | 222 bytes | 0 | 1: `func_8010649C_program_800B82B0_1` |
| `S_func_8011B1A8_program_800B82B0_1_arg0` | 7 | 1,864 bytes | 0 | 1: `func_8011B1A8_program_800B82B0_1` |
| `S_func_8011C40C_program_800B82B0_1_arg1` | 7 | 162 bytes | 0 | 1: `func_8011C40C_program_800B82B0_1` |
| `S_piAsyncIoMsg` | 6 | 24 bytes | 0 | 1: [piQueueDma](../src/io/piQueueDma.c "[[piQueueDma]]") |
| `S_guPerspectiveF_arg0` | 6 | 64 bytes | 0 | 1: [guPerspectiveF](../src/libgu/guPerspectiveF.c "[[guPerspectiveF]]") |
| `S_osCreateMesgQueue_arg0` | 6 | 24 bytes | 0 | 1: [osCreateMesgQueue](../src/libultra/osCreateMesgQueue.c "[[osCreateMesgQueue]]") |
| `S_D_800B47A0` | 6 | 288 bytes | 0 | 1: `func_8000DBE0` |
| `S_initLowPassCoefs_arg0` | 6 | 48 bytes | 0 | 1: [initLowPassCoefs](../src/audio/al/initLowPassCoefs.c "[[initLowPassCoefs]]") |
| `S_alLoadNew_arg0` | 6 | 72 bytes | 0 | 1: [alLoadNew](../src/audio/al/alLoadNew.c "[[alLoadNew]]") |
| `S_alEnvmixerParam_arg0` | 6 | 76 bytes | 0 | 1: [alEnvmixerParam](../src/audio/al/alEnvmixerParam.c "[[alEnvmixerParam]]") |
| `S_alSaveInit_arg0` | 6 | 20 bytes | 0 | 1: [alSaveInit](../src/audio/al/alSaveInit.c "[[alSaveInit]]") |
| `S_alResampleParam_arg0` | 6 | 52 bytes | 0 | 1: [alResampleParam](../src/audio/al/alResampleParam.c "[[alResampleParam]]") |
| `S__filterBuffer_arg3` | 6 | 24 bytes | 0 | 1: [\_filterBuffer](../src/audio/al/_filterBuffer.c "[[_filterBuffer]]") |
| `S___osRepairPackId_arg1` | 6 | 28 bytes | 0 | 1: [\_\_osRepairPackId](../src/io/pfs/__osRepairPackId.c "[[__osRepairPackId]]") |
| `S___osPfsRWInode_arg0` | 6 | 102 bytes | 0 | 1: [\_\_osPfsRWInode](../src/io/pfs/__osPfsRWInode.c "[[__osPfsRWInode]]") |
| `S_upkFixupBuffer_arg0` | 6 | 24 bytes | 0 | 1: [upkFixupBuffer](../src/program_800B82B0_0_80CEE0/upkFixupBuffer.c "[[upkFixupBuffer]]") |
| `S_drawMenuItemList_arg0` | 6 | 36 bytes | 0 | 1: [drawMenuItemList](../src/program_800B82B0_0_80CEE0/drawMenuItemList.c "[[drawMenuItemList]]") |
| `S_func_800D09A4_program_800B82B0_1_arg0` | 6 | 14 bytes | 0 | 1: `func_800D09A4_program_800B82B0_1` |
| `S_func_800D5EE4_program_800B82B0_1_arg0` | 6 | 104 bytes | 0 | 1: `func_800D5EE4_program_800B82B0_1` |
| `S_func_800D7978_program_800B82B0_1_arg0` | 6 | 114 bytes | 0 | 1: `func_800D7978_program_800B82B0_1` |

The 400 most used of 808 layouts.

```c
typedef struct S_D_80127CE0_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 89 functions; 3 read it as s32 */
    /* 0x02 */ s16 unk_02; /* 88 functions */
    /* 0x04 */ s16 unk_04; /* 89 functions; 1 read it as s32 */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 13 functions; 1 read it as s32 */
    /* 0x0A */ s16 unk_0A; /* 13 functions */
    /* 0x0C */ s16 unk_0C; /* 13 functions; 1 read it as s32 */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s16 unk_10; /* 8 functions */
    /* 0x12 */ s16 unk_12; /* 8 functions */
    /* 0x14 */ s16 unk_14; /* 8 functions */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 3 functions */
    /* 0x1A */ s16 unk_1A; /* 3 functions */
    /* 0x1C */ s16 unk_1C; /* 4 functions */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ u16 unk_20; /* 9 functions */
    /* 0x22 */ u16 unk_22; /* 9 functions */
    /* 0x24 */ u16 unk_24; /* 9 functions */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 10 functions; 1 read it as s16; also s16 at 0x2A */
    /* 0x2C */ s16 unk_2C; /* 3 functions */
    /* 0x2E */ u8 unk_2E[0x2];
    /* 0x30 */ s16 unk_30; /* 2 functions; 1 read it as s32 */
    /* 0x32 */ u16 unk_32; /* 2 functions */
    /* 0x34 */ u16 unk_34; /* 4 functions */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 4 functions */
    /* 0x3A */ s16 unk_3A; /* 2 functions */
    /* 0x3C */ s16 unk_3C; /* 2 functions */
    /* 0x3E */ s16 unk_3E; /* 4 functions */
    /* 0x40 */ struct S_D_80127CE0_program_800B82B0_1_40 *unk_40; /* 5 functions; 2 read it as s16; also s16 at 0x42 */
    /* 0x44 */ s16 unk_44; /* 2 functions */
    /* 0x46 */ s16 unk_46; /* 2 functions */
    /* 0x48 */ s16 unk_48; /* 2 functions */
    /* 0x4A */ s16 unk_4A; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 3 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ u8 unk_5C[0xC];
    /* 0x68 */ u16 unk_68; /* 1 function */
    /* 0x6A */ u16 unk_6A; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function; 1 read it as s16 */
    /* 0x70 */ struct S_D_80127CE0_program_800B82B0_1 *unk_70; /* 1 function */
    /* 0x74 */ struct S_D_80127CE0_program_800B82B0_1 *unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 3 functions */
    /* 0x7C */ s16 unk_7C; /* 10 functions; 1 read it as s32; also u8 at 0x7D */
    /* 0x7E */ s16 unk_7E; /* 3 functions */
    /* 0x80 */ s32 unk_80; /* 1 function; also u16 at 0x82 */
    /* 0x84 */ s32 unk_84; /* 1 function; also u8 at 0x86; also u8 at 0x87 */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ struct S_D_80127CE0_program_800B82B0_1 *unk_90; /* 12 functions */
    /* 0x94 */ struct S_D_80127CE0_program_800B82B0_1 *unk_94; /* 3 functions */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ struct S_D_80127968_program_800B82B0_1 *unk_AC; /* 11 functions */
    /* 0xB0 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_B0; /* 73 functions */
    /* 0xB4 */ u8 unk_B4; /* 3 functions */
    /* 0xB5 */ u8 unk_B5; /* 3 functions */
    /* 0xB6 */ u8 unk_B6; /* 3 functions */
    /* 0xB7 */ u8 unk_B7[0x1];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ struct S_func_800D83A4_program_800B82B0_1_arg2 *unk_BC; /* 16 functions */
    /* 0xC0 */ u16 unk_C0; /* 13 functions */
    /* 0xC2 */ u16 unk_C2; /* 8 functions */
    /* 0xC4 */ u16 unk_C4; /* 15 functions */
    /* 0xC6 */ u16 unk_C6; /* 6 functions; also u8 at 0xC7 */
    /* 0xC8 */ u16 unk_C8; /* 11 functions */
    /* 0xCA */ s16 unk_CA; /* 1 function */
    /* 0xCC */ u16 unk_CC; /* 12 functions */
    /* 0xCE */ u16 unk_CE; /* 4 functions */
    /* 0xD0 */ u16 unk_D0; /* 13 functions */
    /* 0xD2 */ s16 unk_D2; /* 2 functions */
    /* 0xD4 */ s16 unk_D4; /* 6 functions */
    /* 0xD6 */ u8 unk_D6[0x2];
    /* 0xD8 */ s16 unk_D8; /* 7 functions; also u8 at 0xD9 */
    /* 0xDA */ s16 unk_DA; /* 9 functions */
    /* 0xDC */ u16 unk_DC; /* 46 functions; 27 read it as s32 */
    /* 0xDE */ s16 unk_DE; /* 9 functions */
    /* 0xE0 */ u8 unk_E0; /* 62 functions */
    /* 0xE1 */ u8 unk_E1; /* 13 functions */
    /* 0xE2 */ u8 unk_E2; /* 14 functions */
    /* 0xE3 */ u8 unk_E3; /* 1 function */
    /* 0xE4 */ u16 unk_E4; /* 1 function */
    /* 0xE6 */ s16 unk_E6; /* 4 functions */
    /* 0xE8 */ s16 unk_E8; /* 1 function */
    /* 0xEA */ s16 unk_EA; /* 1 function */
    /* 0xEC */ u8 unk_EC; /* 8 functions */
    /* 0xED */ u8 unk_ED; /* 3 functions */
    /* 0xEE */ u8 unk_EE; /* 10 functions */
    /* 0xEF */ u8 unk_EF; /* 3 functions */
    /* 0xF0 */ u8 unk_F0; /* 14 functions */
    /* 0xF1 */ u8 unk_F1; /* 6 functions */
    /* 0xF2 */ u8 unk_F2; /* 4 functions */
    /* 0xF3 */ u8 unk_F3; /* 2 functions */
    /* 0xF4 */ s16 unk_F4; /* 101 functions */
    /* 0xF6 */ s16 unk_F6; /* 34 functions */
    /* 0xF8 */ s16 unk_F8; /* 5 functions */
    /* 0xFA */ u8 unk_FA[0x2];
    /* 0xFC */ u16 unk_FC; /* 13 functions */
    /* 0xFE */ s16 unk_FE; /* 1 function */
    /* 0x100 */ s16 unk_100; /* 2 functions */
    /* 0x102 */ s16 unk_102; /* 10 functions */
    /* 0x104 */ s16 unk_104; /* 3 functions */
    /* 0x106 */ u16 unk_106; /* 1 function */
    /* 0x108 */ u8 unk_108[0x4];
    /* 0x10C */ s16 unk_10C; /* 1 function */
    /* 0x10E */ u16 unk_10E; /* 1 function */
    /* 0x110 */ u8 unk_110[0x4];
    /* 0x114 */ u8 unk_114; /* 8 functions */
    /* 0x115 */ u8 unk_115; /* 2 functions */
    /* 0x116 */ u8 unk_116[0x1];
    /* 0x117 */ u8 unk_117; /* 2 functions */
    /* 0x118 */ u8 unk_118; /* 2 functions */
    /* 0x119 */ u8 unk_119; /* 4 functions */
    /* 0x11A */ s8 unk_11A; /* 1 function */
    /* 0x11B */ u8 unk_11B[0x2];
    /* 0x11D */ u8 unk_11D; /* 14 functions */
    /* 0x11E */ u8 unk_11E; /* 4 functions */
    /* 0x11F */ u8 unk_11F[0x1];
    /* 0x120 */ u8 unk_120; /* 4 functions */
    /* 0x121 */ u8 unk_121; /* 4 functions */
    /* 0x122 */ u8 unk_122; /* 4 functions */
    /* 0x123 */ u8 unk_123; /* 4 functions */
    /* 0x124 */ u8 unk_124; /* 5 functions */
    /* 0x125 */ u8 unk_125; /* 2 functions */
    /* 0x126 */ u8 unk_126; /* 5 functions */
    /* 0x127 */ u8 unk_127; /* 5 functions */
    /* 0x128 */ u8 unk_128; /* 1 function */
    /* 0x129 */ u8 unk_129; /* 1 function */
    /* 0x12A */ u8 unk_12A; /* 1 function */
    /* 0x12B */ u8 unk_12B; /* 1 function */
    /* 0x12C */ u8 unk_12C; /* 1 function */
    /* 0x12D */ u8 unk_12D; /* 1 function */
    /* 0x12E */ u8 unk_12E; /* 1 function */
    /* 0x12F */ u8 unk_12F; /* 1 function */
    /* 0x130 */ u8 unk_130; /* 1 function */
    /* 0x131 */ u8 unk_131; /* 3 functions */
    /* 0x132 */ s8 unk_132; /* 1 function */
    /* 0x133 */ u8 unk_133[0x1];
    /* 0x134 */ struct S_D_80127CE0_program_800B82B0_1 *unk_134; /* 14 functions */
    /* 0x138 */ struct S_D_80127CE0_program_800B82B0_1 *unk_138; /* 2 functions */
    /* 0x13C */ struct S_D_80127CE0_program_800B82B0_1 *unk_13C; /* 7 functions */
    /* 0x140 */ struct S_D_80127CE0_program_800B82B0_1 *unk_140; /* 2 functions */
    /* 0x144 */ u8 unk_144; /* 4 functions */
    /* 0x145 */ u8 unk_145[0x3];
    /* 0x148 */ struct S_D_8014BC20_program_800B82B0_1 *unk_148; /* 2 functions */
    /* 0x14C */ f32 unk_14C; /* 2 functions */
    /* 0x150 */ f32 unk_150; /* 3 functions */
    /* 0x154 */ f32 unk_154; /* 3 functions */
    /* 0x158 */ f32 unk_158; /* 3 functions */
    /* 0x15C */ f32 unk_15C; /* 2 functions */
    /* 0x160 */ f32 unk_160; /* 2 functions */
    /* 0x164 */ f32 unk_164; /* 2 functions */
    /* 0x168 */ s32 unk_168; /* 9 functions */
    /* 0x16C */ s32 unk_16C; /* 4 functions */
    /* 0x170 */ struct S_D_8014BC20_program_800B82B0_1 *unk_170; /* 4 functions */
    /* 0x174 */ f32 unk_174; /* 3 functions */
    /* 0x178 */ s32 unk_178; /* 7 functions */
} S_D_80127CE0_program_800B82B0_1; /* at least 0x17C bytes */
```

```c
typedef struct S_D_8014B970_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 25 functions */
    /* 0x06 */ s16 unk_06; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 4 functions */
    /* 0x10 */ s16 unk_10; /* 4 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 3 functions */
    /* 0x18 */ s16 unk_18; /* 3 functions */
    /* 0x1A */ s16 unk_1A; /* 6 functions */
    /* 0x1C */ s16 unk_1C; /* 7 functions */
    /* 0x1E */ s16 unk_1E; /* 4 functions */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 4 functions */
    /* 0x24 */ s16 unk_24; /* 3 functions */
    /* 0x26 */ s16 unk_26; /* 3 functions */
    /* 0x28 */ s16 unk_28; /* 7 functions */
    /* 0x2A */ s16 unk_2A; /* 3 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u16 unk_2E; /* 2 functions */
    /* 0x30 */ struct S_D_8014B970_program_800B82B0_1_30 *unk_30; /* 6 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ struct S_D_8014B970_program_800B82B0_1_38 *unk_38; /* 5 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ struct S_D_8014B970_program_800B82B0_1_44 *unk_44; /* 2 functions */
    /* 0x48 */ struct S_D_8014B970_program_800B82B0_1_48 *unk_48; /* 5 functions */
    /* 0x4C */ struct S_func_800F9DA8_program_800B82B0_1_ret *unk_4C; /* 4 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_54; /* 24 functions */
    /* 0x58 */ struct S_D_8014B970_program_800B82B0_1_58 *unk_58; /* 10 functions */
    /* 0x5C */ struct S_func_800DFFB8_program_800B82B0_1_arg1 *unk_5C; /* 6 functions */
    /* 0x60 */ struct S_D_8014B960_program_800B82B0_1 *unk_60; /* 8 functions */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ struct S_func_800DC58C_program_800B82B0_1_arg0 *unk_68; /* 4 functions */
    /* 0x6C */ struct S_D_8014B970_program_800B82B0_1_6C *unk_6C; /* 3 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ struct S_D_8014B970_program_800B82B0_1_74 *unk_74; /* 9 functions */
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ struct S_D_8014B970_program_800B82B0_1_7C *unk_7C; /* 3 functions */
    /* 0x80 */ struct S_func_800CC798_program_800B82B0_1_arg0 *unk_80; /* 4 functions */
    /* 0x84 */ struct S_func_800E2CB8_program_800B82B0_1_arg0 *unk_84; /* 2 functions */
    /* 0x88 */ u8 unk_88[0xFC];
    /* 0x184 */ struct S_func_800E2CB8_program_800B82B0_1_arg0 *unk_184; /* 1 function */
    /* 0x188 */ u8 unk_188[0xFC];
    /* 0x284 */ struct S_func_800CCFD0_program_800B82B0_1_arg0 *unk_284; /* 2 functions */
    /* 0x288 */ s32 unk_288; /* 2 functions */
    /* 0x28C */ struct S_D_8014B970_program_800B82B0_1_28C *unk_28C; /* 2 functions */
    /* 0x290 */ s32 unk_290; /* 3 functions */
    /* 0x294 */ struct S_D_8014B970_program_800B82B0_1_294 *unk_294; /* 2 functions */
    /* 0x298 */ s32 unk_298; /* 2 functions */
    /* 0x29C */ s32 unk_29C; /* 2 functions */
} S_D_8014B970_program_800B82B0_1; /* at least 0x2A0 bytes */
```

```c
typedef struct S_D_8014BC20_program_800B82B0_1 {
    /* 0x00 */ u16 unk_00; /* 70 functions */
    /* 0x02 */ u16 unk_02; /* 70 functions */
    /* 0x04 */ u16 unk_04; /* 70 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 15 functions */
    /* 0x0A */ s16 unk_0A; /* 15 functions */
    /* 0x0C */ s16 unk_0C; /* 15 functions */
    /* 0x0E */ u16 unk_0E; /* 7 functions */
    /* 0x10 */ u16 unk_10; /* 7 functions */
    /* 0x12 */ u16 unk_12; /* 7 functions */
    /* 0x14 */ u16 unk_14; /* 7 functions */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 6 functions */
    /* 0x1A */ u16 unk_1A; /* 8 functions */
    /* 0x1C */ u16 unk_1C; /* 7 functions */
    /* 0x1E */ s16 unk_1E; /* 4 functions */
    /* 0x20 */ s8 unk_20; /* 2 functions */
    /* 0x21 */ s8 unk_21; /* 2 functions */
    /* 0x22 */ s8 unk_22; /* 2 functions */
    /* 0x23 */ u8 unk_23[0x1];
    /* 0x24 */ s32 unk_24; /* 10 functions */
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 28 functions */
    /* 0x2C */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_2C; /* 4 functions */
    /* 0x30 */ s32 unk_30; /* 7 functions */
    /* 0x34 */ s32 unk_34; /* 7 functions */
    /* 0x38 */ s32 unk_38; /* 7 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ struct S_D_80127CE0_program_800B82B0_1 *unk_40; /* 18 functions */
    /* 0x44 */ struct S_D_80127CE0_program_800B82B0_1 *unk_44; /* 8 functions */
    /* 0x48 */ s32 unk_48; /* 4 functions */
    /* 0x4C */ s32 unk_4C; /* 4 functions */
    /* 0x50 */ s32 unk_50; /* 4 functions */
    /* 0x54 */ s32 unk_54; /* 4 functions */
    /* 0x58 */ u8 unk_58[0x20];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 16 functions */
    /* 0x7E */ s16 unk_7E; /* 6 functions */
    /* 0x80 */ s16 unk_80; /* 2 functions */
    /* 0x82 */ u16 unk_82; /* 5 functions */
    /* 0x84 */ u16 unk_84; /* 3 functions */
    /* 0x86 */ u8 unk_86; /* 18 functions */
    /* 0x87 */ u8 unk_87; /* 14 functions */
    /* 0x88 */ u8 unk_88; /* 10 functions */
    /* 0x89 */ u8 unk_89; /* 5 functions */
    /* 0x8A */ u8 unk_8A; /* 5 functions */
    /* 0x8B */ u8 unk_8B; /* 7 functions */
    /* 0x8C */ u8 unk_8C; /* 14 functions */
} S_D_8014BC20_program_800B82B0_1; /* at least 0x8D bytes */
```

```c
typedef struct S_func_800CB748_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 11 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 10 functions */
    /* 0x0C */ u16 unk_0C; /* 6 functions */
    /* 0x0E */ s16 unk_0E; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ struct S_func_800CB748_program_800B82B0_1_arg0_14 *unk_14; /* 8 functions */
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 14 functions */
    /* 0x20 */ s32 unk_20; /* 17 functions */
    /* 0x24 */ s32 unk_24; /* 6 functions */
    /* 0x28 */ s32 unk_28; /* 6 functions */
    /* 0x2C */ s32 unk_2C; /* 6 functions */
    /* 0x30 */ u16 unk_30; /* 14 functions */
    /* 0x32 */ s16 unk_32; /* 2 functions */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ struct S_func_800D83A4_program_800B82B0_1_arg2 *unk_3C; /* 4 functions */
    /* 0x40 */ struct S_D_8014BC20_program_800B82B0_1 *unk_40; /* 5 functions */
    /* 0x44 */ struct S_D_8014BC20_program_800B82B0_1 *unk_44; /* 5 functions */
    /* 0x48 */ s32 unk_48; /* 3 functions */
    /* 0x4C */ s16 unk_4C; /* 3 functions */
    /* 0x4E */ u16 unk_4E; /* 4 functions */
    /* 0x50 */ u8 unk_50; /* 25 functions */
    /* 0x51 */ u8 unk_51; /* 9 functions */
    /* 0x52 */ u8 unk_52; /* 4 functions */
    /* 0x53 */ u8 unk_53[0x1];
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ struct S_D_80127CE0_program_800B82B0_1 *unk_58; /* 15 functions */
    /* 0x5C */ struct S_func_800D83A4_program_800B82B0_1_arg2 *unk_5C; /* 7 functions */
    /* 0x60 */ struct S_func_800D83A4_program_800B82B0_1_arg2 *unk_60; /* 5 functions */
    /* 0x64 */ struct S_D_80127CE0_program_800B82B0_1 *unk_64; /* 29 functions */
    /* 0x68 */ u16 unk_68; /* 6 functions */
    /* 0x6A */ s16 unk_6A; /* 4 functions */
    /* 0x6C */ u16 unk_6C; /* 4 functions */
    /* 0x6E */ u16 unk_6E; /* 4 functions */
    /* 0x70 */ u16 unk_70; /* 4 functions */
    /* 0x72 */ u8 unk_72[0x2];
    /* 0x74 */ struct S_func_800CB748_program_800B82B0_1_arg0 *unk_74; /* 4 functions */
    /* 0x78 */ struct S_func_800DFFB8_program_800B82B0_1_arg1 *unk_78; /* 4 functions */
    /* 0x7C */ struct S_func_800CB748_program_800B82B0_1_arg0 *unk_7C; /* 9 functions */
    /* 0x80 */ struct S_func_800CB748_program_800B82B0_1_arg0 *unk_80; /* 2 functions */
    /* 0x84 */ u8 unk_84[0x2C];
    /* 0xB0 */ s32 unk_B0; /* 1 function */
} S_func_800CB748_program_800B82B0_1_arg0; /* at least 0xB4 bytes */
```

```c
typedef struct S_gMenuSlotIndex {
    /* 0x00 */ s16 unk_00; /* 56 functions; also u8 at 0x1 */
} S_gMenuSlotIndex; /* at least 0x2 bytes */
```

```c
typedef struct S_func_800E70B4_program_800B82B0_1_arg1 {
    /* 0x00 */ u8 unk_00[0x2];
    /* 0x02 */ s16 unk_02; /* 4 functions */
    /* 0x04 */ u8 unk_04[0x2];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 3 functions */
    /* 0x0E */ s16 unk_0E; /* 46 functions; also u8 at 0xF */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ struct S_D_8014B970_program_800B82B0_1_38 *unk_14; /* 5 functions */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function; also u16 at 0x1E */
    /* 0x20 */ struct S_D_8014B970_program_800B82B0_1_44 *unk_20; /* 6 functions */
    /* 0x24 */ s16 unk_24; /* 6 functions */
    /* 0x26 */ s16 unk_26; /* 6 functions */
    /* 0x28 */ s16 unk_28; /* 7 functions */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s16 unk_2C; /* 6 functions; 1 read it as s32 */
    /* 0x2E */ s16 unk_2E; /* 6 functions */
    /* 0x30 */ s16 unk_30; /* 6 functions */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ u16 unk_34; /* 1 function */
    /* 0x36 */ u16 unk_36; /* 1 function */
    /* 0x38 */ u16 unk_38; /* 1 function */
} S_func_800E70B4_program_800B82B0_1_arg1; /* at least 0x3A bytes */
```

```c
typedef struct S_D_80129FFC_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 47 functions; also u16 at 0x2; also u8 at 0x3 */
} S_D_80129FFC_program_800B82B0_1; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8014C5A0_program_800B82B0_1 {
    /* 0x00 */ struct S_D_80127CE0_program_800B82B0_1 *unk_00; /* 17 functions */
    /* 0x04 */ struct S_D_8014C5A0_program_800B82B0_1_4 *unk_04; /* 8 functions */
    /* 0x08 */ struct S_func_8010AFA4_program_800B82B0_1_arg0 *unk_08; /* 9 functions */
    /* 0x0C */ s32 unk_0C; /* 9 functions */
    /* 0x10 */ struct S_D_801ED7F0_program_800B82B0_1 *unk_10; /* 10 functions */
    /* 0x14 */ struct S_D_80127CE0_program_800B82B0_1 *unk_14; /* 14 functions */
    /* 0x18 */ u16 unk_18; /* 2 functions */
    /* 0x1A */ u16 unk_1A; /* 7 functions */
    /* 0x1C */ u16 unk_1C; /* 6 functions */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ s16 unk_20; /* 11 functions */
    /* 0x22 */ s16 unk_22; /* 14 functions */
    /* 0x24 */ s16 unk_24; /* 11 functions */
    /* 0x26 */ s16 unk_26; /* 13 functions */
    /* 0x28 */ u8 unk_28[0x704];
    /* 0x72C */ struct S_func_8010C278_program_800B82B0_1_arg0 *unk_72C; /* 6 functions */
    /* 0x730 */ u8 unk_730[0x4];
    /* 0x734 */ u16 unk_734; /* 2 functions */
    /* 0x736 */ s16 unk_736; /* 2 functions */
    /* 0x738 */ s16 unk_738; /* 2 functions */
    /* 0x73A */ s16 unk_73A; /* 2 functions */
    /* 0x73C */ f32 unk_73C; /* 5 functions */
    /* 0x740 */ f32 unk_740; /* 5 functions */
    /* 0x744 */ s32 unk_744; /* 19 functions */
    /* 0x748 */ struct S_D_80127CE0_program_800B82B0_1 *unk_748; /* 3 functions */
    /* 0x74C */ struct S_D_80127CE0_program_800B82B0_1 *unk_74C; /* 10 functions */
} S_D_8014C5A0_program_800B82B0_1; /* at least 0x750 bytes */
```

```c
typedef struct S_D_8014AFC0_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 37 functions; also u16 at 0x2 */
    /* 0x04 */ f32 unk_04; /* 36 functions; also u16 at 0x6 */
    /* 0x08 */ f32 unk_08; /* 37 functions; also u16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 5 functions */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ u16 unk_12; /* 1 function */
} S_D_8014AFC0_program_800B82B0_1; /* at least 0x14 bytes */
```

```c
typedef struct S_gSceneStepTable {
    /* 0x00 */ s16 unk_00; /* 36 functions; also u8 at 0x1 */
    /* 0x02 */ s16 unk_02; /* 4 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
} S_gSceneStepTable; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80138BC8_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 35 functions */
    /* 0x04 */ struct S_D_00003010 *unk_04; /* 35 functions */
    /* 0x08 */ struct S_D_80137700_program_800B82B0_1 *unk_08; /* 26 functions */
    /* 0x0C */ struct S_D_00003010 *unk_0C; /* 26 functions */
    /* 0x10 */ s32 unk_10; /* 20 functions */
    /* 0x14 */ struct S_D_00003010 *unk_14; /* 20 functions */
    /* 0x18 */ s32 unk_18; /* 12 functions */
    /* 0x1C */ struct S_D_00003010 *unk_1C; /* 12 functions */
    /* 0x20 */ s32 unk_20; /* 8 functions */
    /* 0x24 */ struct S_D_00003010 *unk_24; /* 8 functions */
    /* 0x28 */ s32 unk_28; /* 5 functions */
    /* 0x2C */ struct S_D_00003010 *unk_2C; /* 5 functions */
    /* 0x30 */ s32 unk_30; /* 4 functions */
    /* 0x34 */ struct S_D_00003010 *unk_34; /* 4 functions */
    /* 0x38 */ s32 unk_38; /* 3 functions */
    /* 0x3C */ struct S_D_00003010 *unk_3C; /* 3 functions */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
} S_D_80138BC8_program_800B82B0_1; /* at least 0x58 bytes */
```

```c
typedef struct S_func_800CB608_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 14 functions */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 6 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_func_800DAD2C_program_800B82B0_1_arg1_10 *unk_10; /* 3 functions */
    /* 0x14 */ struct S_func_800DAD2C_program_800B82B0_1_arg1_C *unk_14; /* 3 functions */
    /* 0x18 */ struct S_func_800D8D14_program_800B82B0_1_arg2 *unk_18; /* 13 functions */
    /* 0x1C */ struct S_func_800CB608_program_800B82B0_1_arg0_1C *unk_1C; /* 6 functions */
    /* 0x20 */ struct S_func_800CB608_program_800B82B0_1_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ struct S_D_80131CD0_program_800B82B0_1_0 *unk_24; /* 3 functions */
    /* 0x28 */ struct S_func_800CB608_program_800B82B0_1_arg0_28 *unk_28; /* 2 functions */
    /* 0x2C */ struct S_func_800CB608_program_800B82B0_1_arg0_2C *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_func_800CB608_program_800B82B0_1_arg0_30 *unk_30; /* 3 functions */
    /* 0x34 */ struct S_func_800CB608_program_800B82B0_1_arg0_34 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_func_800CB608_program_800B82B0_1_arg0_38 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 5 functions */
    /* 0x40 */ u16 unk_40; /* 2 functions */
    /* 0x42 */ u16 unk_42; /* 2 functions */
    /* 0x44 */ u16 unk_44; /* 2 functions */
    /* 0x46 */ u8 unk_46[0x2];
    /* 0x48 */ s16 unk_48; /* 4 functions */
} S_func_800CB608_program_800B82B0_1_arg0; /* at least 0x4A bytes */
```

```c
typedef struct S_func_800CC798_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 6 functions */
    /* 0x02 */ u16 unk_02; /* 6 functions */
    /* 0x04 */ u16 unk_04; /* 6 functions */
    /* 0x06 */ s16 unk_06; /* 4 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 4 functions */
    /* 0x10 */ u8 unk_10[0x6];
    /* 0x16 */ u16 unk_16; /* 4 functions */
    /* 0x18 */ u8 unk_18; /* 7 functions */
    /* 0x19 */ u8 unk_19; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x2];
    /* 0x1E */ u16 unk_1E; /* 3 functions */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 2 functions */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ struct S_func_800CB608_program_800B82B0_1_arg0 *unk_2C; /* 25 functions */
} S_func_800CC798_program_800B82B0_1_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_D_801E75F0_program_800B82B0_1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 6 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 2 functions */
    /* 0x04 */ u8 unk_04; /* 4 functions */
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09; /* 3 functions */
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B; /* 6 functions */
    /* 0x0C */ f32 unk_0C; /* 8 functions */
    /* 0x10 */ f32 unk_10; /* 8 functions */
    /* 0x14 */ f32 unk_14; /* 8 functions */
    /* 0x18 */ f32 unk_18; /* 7 functions */
    /* 0x1C */ f32 unk_1C; /* 7 functions */
    /* 0x20 */ f32 unk_20; /* 7 functions */
    /* 0x24 */ u8 unk_24[0x24];
    /* 0x48 */ s32 unk_48; /* 8 functions */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ struct S_D_80127CE0_program_800B82B0_1 *unk_58; /* 4 functions */
    /* 0x5C */ struct S_D_801ED0B0_program_800B82B0_1 *unk_5C; /* 1 function */
    /* 0x60 */ struct S_func_80113700_program_800B82B0_1_arg1 *unk_60; /* 2 functions */
    /* 0x64 */ struct S_D_801E75F0_program_800B82B0_1_64 *unk_64; /* 1 function */
    /* 0x68 */ struct S_D_80127CE0_program_800B82B0_1 *unk_68; /* 1 function */
    /* 0x6C */ f32 unk_6C; /* 5 functions */
    /* 0x70 */ f32 unk_70; /* 5 functions */
    /* 0x74 */ f32 unk_74; /* 5 functions */
    /* 0x78 */ f32 unk_78; /* 5 functions */
    /* 0x7C */ f32 unk_7C; /* 5 functions */
    /* 0x80 */ f32 unk_80; /* 5 functions */
    /* 0x84 */ f32 unk_84; /* 4 functions */
    /* 0x88 */ s32 unk_88; /* 8 functions */
    /* 0x8C */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_8C; /* 4 functions */
    /* 0x90 */ f32 unk_90; /* 3 functions */
    /* 0x94 */ f32 unk_94; /* 3 functions */
    /* 0x98 */ f32 unk_98; /* 3 functions */
    /* 0x9C */ f32 unk_9C; /* 2 functions */
    /* 0xA0 */ s32 unk_A0; /* 5 functions */
    /* 0xA4 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_A4; /* 2 functions */
    /* 0xA8 */ f32 unk_A8; /* 5 functions */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x3C];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x5C];
    /* 0x154 */ f32 unk_154; /* 2 functions */
    /* 0x158 */ f32 unk_158; /* 1 function */
    /* 0x15C */ f32 unk_15C; /* 1 function */
    /* 0x160 */ f32 unk_160; /* 1 function */
    /* 0x164 */ f32 unk_164; /* 1 function */
    /* 0x168 */ f32 unk_168; /* 1 function */
    /* 0x16C */ f32 unk_16C; /* 1 function */
    /* 0x170 */ f32 unk_170; /* 1 function */
    /* 0x174 */ u8 unk_174[0xC];
    /* 0x180 */ f32 unk_180; /* 1 function */
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ u8 unk_188[0x4];
    /* 0x18C */ f32 unk_18C; /* 1 function */
    /* 0x190 */ f32 unk_190; /* 1 function */
    /* 0x194 */ f32 unk_194; /* 1 function */
    /* 0x198 */ f32 unk_198; /* 1 function */
    /* 0x19C */ f32 unk_19C; /* 1 function */
    /* 0x1A0 */ f32 unk_1A0; /* 1 function */
    /* 0x1A4 */ f32 unk_1A4; /* 1 function */
    /* 0x1A8 */ f32 unk_1A8; /* 2 functions */
    /* 0x1AC */ s32 unk_1AC; /* 4 functions */
    /* 0x1B0 */ u8 unk_1B0[0x10];
    /* 0x1C0 */ s32 unk_1C0; /* 2 functions */
    /* 0x1C4 */ s32 unk_1C4; /* 8 functions */
    /* 0x1C8 */ f32 unk_1C8; /* 2 functions */
    /* 0x1CC */ s32 unk_1CC; /* 2 functions */
    /* 0x1D0 */ f32 unk_1D0; /* 2 functions */
    /* 0x1D4 */ s32 unk_1D4; /* 1 function */
    /* 0x1D8 */ f32 unk_1D8; /* 1 function */
    /* 0x1DC */ f32 unk_1DC; /* 1 function */
    /* 0x1E0 */ s32 unk_1E0; /* 1 function */
    /* 0x1E4 */ f32 unk_1E4; /* 2 functions */
    /* 0x1E8 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_1E8; /* 2 functions */
    /* 0x1EC */ f32 unk_1EC; /* 2 functions */
    /* 0x1F0 */ f32 unk_1F0; /* 2 functions */
    /* 0x1F4 */ f32 unk_1F4; /* 2 functions */
    /* 0x1F8 */ f32 unk_1F8; /* 1 function */
    /* 0x1FC */ f32 unk_1FC; /* 1 function */
    /* 0x200 */ f32 unk_200; /* 1 function */
    /* 0x204 */ f32 unk_204; /* 1 function */
    /* 0x208 */ f32 unk_208; /* 1 function */
    /* 0x20C */ s32 unk_20C; /* 2 functions */
} S_D_801E75F0_program_800B82B0_1; /* at least 0x210 bytes */
```

```c
typedef struct S_func_800D86B4_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00; /* 6 functions */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 8 functions */
    /* 0x06 */ u16 unk_06; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 5 functions */
    /* 0x0A */ s16 unk_0A; /* 6 functions */
    /* 0x0C */ u8 unk_0C[0x20];
    /* 0x2C */ u16 unk_2C; /* 4 functions */
    /* 0x2E */ u16 unk_2E; /* 4 functions */
    /* 0x30 */ u16 unk_30; /* 4 functions */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ struct S_func_800CC798_program_800B82B0_1_arg0 *unk_34; /* 25 functions */
    /* 0x38 */ struct S_func_800D8D14_program_800B82B0_1_arg1 *unk_38; /* 14 functions */
    /* 0x3C */ struct S_func_800D86B4_program_800B82B0_1_arg0 *unk_3C; /* 5 functions */
    /* 0x40 */ struct S_func_800D86B4_program_800B82B0_1_arg0 *unk_40; /* 2 functions */
} S_func_800D86B4_program_800B82B0_1_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_D_8012A520_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 24 functions */
    /* 0x02 */ u8 unk_02[0xE];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2E];
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ u8 unk_42[0x7BE];
    /* 0x800 */ s16 unk_800; /* 1 function */
    /* 0x802 */ u8 unk_802[0xE];
    /* 0x810 */ s16 unk_810; /* 1 function */
    /* 0x812 */ u8 unk_812[0x2E];
    /* 0x840 */ s16 unk_840; /* 1 function */
} S_D_8012A520_program_800B82B0_1; /* at least 0x842 bytes */
```

```c
typedef struct S_func_800F0C40_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u16 unk_02; /* 7 functions */
    /* 0x04 */ u16 unk_04; /* 7 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 5 functions */
    /* 0x0A */ s16 unk_0A; /* 5 functions */
    /* 0x0C */ s16 unk_0C; /* 5 functions */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s16 unk_10; /* 3 functions */
    /* 0x12 */ u16 unk_12; /* 4 functions */
    /* 0x14 */ u16 unk_14; /* 4 functions */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ u16 unk_18; /* 2 functions */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
    /* 0x1C */ u16 unk_1C; /* 2 functions */
    /* 0x1E */ u8 unk_1E[0x2];
    /* 0x20 */ s8 unk_20; /* 1 function */
    /* 0x21 */ s8 unk_21; /* 1 function */
    /* 0x22 */ s8 unk_22; /* 1 function */
    /* 0x23 */ u8 unk_23[0x21];
    /* 0x44 */ u16 unk_44; /* 7 functions */
    /* 0x46 */ s16 unk_46; /* 8 functions */
    /* 0x48 */ u8 unk_48; /* 10 functions */
    /* 0x49 */ u8 unk_49; /* 3 functions */
    /* 0x4A */ u16 unk_4A; /* 5 functions; also u8 at 0x4B */
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_50; /* 12 functions */
    /* 0x54 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_54; /* 1 function */
    /* 0x58 */ struct S_func_800DDA6C_program_800B82B0_1_arg0 *unk_58; /* 2 functions */
    /* 0x5C */ struct S_func_800F0C40_program_800B82B0_1_arg0 *unk_5C; /* 8 functions */
    /* 0x60 */ struct S_func_800F0C40_program_800B82B0_1_arg0 *unk_60; /* 2 functions */
    /* 0x64 */ struct S_func_800F0C94_program_800B82B0_1_arg0 *unk_64; /* 1 function */
    /* 0x68 */ struct S_func_800F0C94_program_800B82B0_1_arg0 *unk_68; /* 1 function */
} S_func_800F0C40_program_800B82B0_1_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S_D_8014ACB0_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 21 functions */
    /* 0x04 */ f32 unk_04; /* 15 functions */
    /* 0x08 */ f32 unk_08; /* 17 functions */
    /* 0x0C */ s32 unk_0C; /* 14 functions */
} S_D_8014ACB0_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S___CSPVoiceHandler_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ struct S__timeToSamples_arg0 *unk_14; /* 5 functions */
    /* 0x18 */ struct S___vsVol_arg0 *unk_18; /* 8 functions */
    /* 0x1C */ s32 unk_1C; /* 5 functions */
    /* 0x20 */ struct S___vsVol_arg0 *unk_20; /* 4 functions */
    /* 0x24 */ f32 unk_24; /* 8 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 8 functions */
    /* 0x30 */ u8 unk_30[0x2];
    /* 0x32 */ s16 unk_32; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 1 function */
    /* 0x35 */ u8 unk_35[0x3];
    /* 0x38 */ s16 unk_38; /* 2 functions */
    /* 0x3A */ u8 unk_3A[0x2];
    /* 0x3C */ struct S___vsVol_arg0 *unk_3C; /* 2 functions; also u8 at 0x3D */
    /* 0x40 */ struct S___CSPVoiceHandler_arg0_80 *unk_40; /* 2 functions */
    /* 0x44 */ u8 unk_44; /* 2 functions */
    /* 0x45 */ u8 unk_45[0xB];
    /* 0x50 */ struct S___CSPVoiceHandler_arg0_50 *unk_50; /* 4 functions */
    /* 0x54 */ u8 unk_54[0x8];
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ struct S___initFromBank_ret *unk_60; /* 9 functions */
    /* 0x64 */ struct S___vsPan_arg0 *unk_64; /* 7 functions */
    /* 0x68 */ struct S___vsPan_arg0 *unk_68; /* 2 functions */
    /* 0x6C */ struct S___vsPan_arg0 *unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ struct S___vsVol_arg0 *unk_7C; /* 3 functions */
    /* 0x80 */ struct S___CSPVoiceHandler_arg0_80 *unk_80; /* 3 functions */
    /* 0x84 */ s32 unk_84; /* 3 functions */
} S___CSPVoiceHandler_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_D_80129804_program_800B82B0_1 {
    /* 0x00 */ struct S_D_80129804_program_800B82B0_1_0 *unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ struct S_D_80129804_program_800B82B0_1_8 *unk_08; /* 4 functions */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ s16 unk_18; /* 5 functions; also u8 at 0x19 */
    /* 0x1A */ s16 unk_1A; /* 7 functions; also u8 at 0x1B */
    /* 0x1C */ u8 unk_1C[0x1];
    /* 0x1D */ u8 unk_1D; /* 1 function */
    /* 0x1E */ u8 unk_1E; /* 4 functions */
    /* 0x1F */ u8 unk_1F; /* 5 functions */
    /* 0x20 */ s32 unk_20; /* 11 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u16 unk_2A; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u16 unk_2E; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 3 functions */
    /* 0x32 */ s16 unk_32; /* 3 functions */
    /* 0x34 */ u16 unk_34; /* 1 function */
    /* 0x36 */ u16 unk_36; /* 1 function */
} S_D_80129804_program_800B82B0_1; /* at least 0x38 bytes */
```

```c
typedef struct S_D_00003010 {
    /* 0x00 */ s32 unk_00; /* 17 functions; 4 read it as s16; also s16 at 0x2 */
    /* 0x04 */ struct S_D_00003010 *unk_04; /* 16 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions; 2 read it as s16; also s16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 5 functions */
    /* 0x10 */ s32 unk_10; /* 5 functions */
    /* 0x14 */ struct S_D_00003010 *unk_14; /* 5 functions */
    /* 0x18 */ s32 unk_18; /* 4 functions; 1 read it as s64 */
    /* 0x1C */ s32 unk_1C; /* 4 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions; 1 read it as s64 */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions; 1 read it as s64 */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ struct S_D_00003010_4C *unk_34; /* 3 functions */
    /* 0x38 */ s64 unk_38; /* 1 function; 1 read it as s32; also s32 at 0x3C */
    /* 0x40 */ s64 unk_40; /* 1 function; 1 read it as s32; also s32 at 0x44 */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ struct S_D_00003010_4C *unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ struct S_D_00003010_54 *unk_54; /* 1 function */
} S_D_00003010; /* at least 0x58 bytes */
```

```c
typedef struct S_osPfsAllocateFile_arg0 {
    /* 0x00 */ s32 unk_00; /* 7 functions */
    /* 0x04 */ s32 unk_04; /* 13 functions */
    /* 0x08 */ s32 unk_08; /* 13 functions */
    /* 0x0C */ s8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D[0x3F];
    /* 0x4C */ s32 unk_4C; /* 3 functions */
    /* 0x50 */ s32 unk_50; /* 7 functions */
    /* 0x54 */ s32 unk_54; /* 3 functions */
    /* 0x58 */ s32 unk_58; /* 3 functions */
    /* 0x5C */ s32 unk_5C; /* 9 functions */
    /* 0x60 */ s32 unk_60; /* 11 functions; also u16 at 0x62 */
    /* 0x64 */ u8 unk_64; /* 11 functions */
    /* 0x65 */ u8 unk_65; /* 11 functions */
} S_osPfsAllocateFile_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_gPlayerFrags {
    /* 0x00 */ s8 unk_00; /* 16 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
} S_gPlayerFrags; /* at least 0x4 bytes */
```

```c
typedef struct S___vsVol_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S___vsVol_arg0_8 *unk_04; /* 1 function */
    /* 0x08 */ struct S___vsVol_arg0_8 *unk_08; /* 6 functions */
    /* 0x0C */ struct S_setInstChanState_arg1 *unk_0C; /* 6 functions */
    /* 0x10 */ struct S___vsVol_arg0 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x6];
    /* 0x1A */ u16 unk_1A; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ struct S___vsVol_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ u8 unk_30; /* 3 functions */
    /* 0x31 */ u8 unk_31; /* 1 function */
    /* 0x32 */ u8 unk_32[0x1];
    /* 0x33 */ u8 unk_33; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 2 functions */
    /* 0x35 */ u8 unk_35[0x1];
    /* 0x36 */ u8 unk_36; /* 3 functions */
    /* 0x37 */ u8 unk_37; /* 3 functions */
} S___vsVol_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_func_800E2AA0_program_800B82B0_1_arg1 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s16 unk_0C; /* 9 functions */
    /* 0x0E */ s16 unk_0E; /* 9 functions */
    /* 0x10 */ s16 unk_10; /* 9 functions */
    /* 0x12 */ s16 unk_12; /* 4 functions; also u8 at 0x13 */
    /* 0x14 */ struct S_func_800E2AA0_program_800B82B0_1_arg1 *unk_14; /* 2 functions */
} S_func_800E2AA0_program_800B82B0_1_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_func_800F0B94_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 5 functions */
    /* 0x04 */ struct S_func_800F0AF0_program_800B82B0_1_arg0 *unk_04; /* 7 functions */
    /* 0x08 */ struct S_func_800F0B94_program_800B82B0_1_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_func_800F0B94_program_800B82B0_1_arg0 *unk_0C; /* 8 functions */
    /* 0x10 */ struct S_func_800F0B94_program_800B82B0_1_arg0 *unk_10; /* 3 functions */
} S_func_800F0B94_program_800B82B0_1_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_func_800DFFB8_program_800B82B0_1_arg1 {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 3 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 2 functions */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ s16 unk_0E; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u16 unk_12; /* 2 functions */
    /* 0x14 */ u16 unk_14; /* 2 functions */
    /* 0x16 */ s16 unk_16; /* 3 functions */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ u8 unk_1A[0x2];
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S_func_800DFFB8_program_800B82B0_1_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_func_800D8D14_program_800B82B0_1_arg2 {
    /* 0x00 */ s16 unk_00; /* 4 functions */
    /* 0x02 */ s16 unk_02; /* 6 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 3 functions */
    /* 0x0A */ s16 unk_0A; /* 4 functions */
    /* 0x0C */ struct S_func_800D8D14_program_800B82B0_1_arg2_C *unk_0C; /* 2 functions */
    /* 0x10 */ struct S_func_800D8D14_program_800B82B0_1_arg2_10 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_func_800D8D14_program_800B82B0_1_arg2 *unk_14; /* 1 function */
} S_func_800D8D14_program_800B82B0_1_arg2; /* at least 0x18 bytes */
```

```c
typedef struct S_func_800F0AF0_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01; /* 8 functions */
    /* 0x02 */ s16 unk_02; /* 4 functions */
    /* 0x04 */ u16 unk_04; /* 7 functions */
    /* 0x06 */ u16 unk_06; /* 5 functions */
    /* 0x08 */ struct S_func_800F0AF0_program_800B82B0_1_arg0 *unk_08; /* 7 functions */
    /* 0x0C */ struct S_func_800F0AF0_program_800B82B0_1_arg0 *unk_0C; /* 2 functions */
} S_func_800F0AF0_program_800B82B0_1_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8012A368_program_800B82B0_1 {
    /* 0x00 */ struct S_D_8012A368_program_800B82B0_1_0 *unk_00; /* 12 functions */
    /* 0x04 */ u8 unk_04[0x70];
    /* 0x74 */ s32 unk_74; /* 1 function */
} S_D_8012A368_program_800B82B0_1; /* at least 0x78 bytes */
```

```c
typedef struct S_crashGetCode_ret {
    /* 0x00 */ struct S_crashGetCode_ret *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 4 functions */
    /* 0x08 */ struct S___osDequeueThread_arg0 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 9 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 2 functions */
    /* 0x28 */ u64 unk_28; /* 2 functions */
    /* 0x30 */ u64 unk_30; /* 2 functions */
    /* 0x38 */ u64 unk_38; /* 2 functions */
    /* 0x40 */ u64 unk_40; /* 2 functions */
    /* 0x48 */ u64 unk_48; /* 2 functions */
    /* 0x50 */ u64 unk_50; /* 2 functions */
    /* 0x58 */ u64 unk_58; /* 2 functions */
    /* 0x60 */ u64 unk_60; /* 2 functions */
    /* 0x68 */ u64 unk_68; /* 2 functions */
    /* 0x70 */ u64 unk_70; /* 2 functions */
    /* 0x78 */ u64 unk_78; /* 2 functions */
    /* 0x80 */ u64 unk_80; /* 2 functions */
    /* 0x88 */ u64 unk_88; /* 2 functions */
    /* 0x90 */ u64 unk_90; /* 2 functions */
    /* 0x98 */ u64 unk_98; /* 3 functions */
    /* 0xA0 */ u64 unk_A0; /* 3 functions */
    /* 0xA8 */ u64 unk_A8; /* 3 functions */
    /* 0xB0 */ u64 unk_B0; /* 3 functions */
    /* 0xB8 */ u64 unk_B8; /* 3 functions */
    /* 0xC0 */ u64 unk_C0; /* 3 functions */
    /* 0xC8 */ u64 unk_C8; /* 3 functions */
    /* 0xD0 */ u64 unk_D0; /* 3 functions */
    /* 0xD8 */ u64 unk_D8; /* 2 functions */
    /* 0xE0 */ u64 unk_E0; /* 2 functions */
    /* 0xE8 */ u64 unk_E8; /* 3 functions */
    /* 0xF0 */ u64 unk_F0; /* 3 functions */
    /* 0xF8 */ u64 unk_F8; /* 3 functions */
    /* 0x100 */ u64 unk_100; /* 3 functions */
    /* 0x108 */ u64 unk_108; /* 2 functions */
    /* 0x110 */ u64 unk_110; /* 2 functions */
    /* 0x118 */ s32 unk_118; /* 3 functions */
    /* 0x11C */ s32 unk_11C; /* 3 functions */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ s32 unk_128; /* 3 functions */
    /* 0x12C */ s32 unk_12C; /* 3 functions */
    /* 0x130 */ f64 unk_130; /* 2 functions */
    /* 0x138 */ f64 unk_138; /* 2 functions */
    /* 0x140 */ f64 unk_140; /* 2 functions */
    /* 0x148 */ f64 unk_148; /* 2 functions */
    /* 0x150 */ f64 unk_150; /* 2 functions */
    /* 0x158 */ f64 unk_158; /* 2 functions */
    /* 0x160 */ f64 unk_160; /* 2 functions */
    /* 0x168 */ f64 unk_168; /* 2 functions */
    /* 0x170 */ f64 unk_170; /* 2 functions */
    /* 0x178 */ f64 unk_178; /* 2 functions */
    /* 0x180 */ f64 unk_180; /* 3 functions */
    /* 0x188 */ f64 unk_188; /* 3 functions */
    /* 0x190 */ f64 unk_190; /* 3 functions */
    /* 0x198 */ f64 unk_198; /* 3 functions */
    /* 0x1A0 */ f64 unk_1A0; /* 3 functions */
    /* 0x1A8 */ f64 unk_1A8; /* 3 functions */
} S_crashGetCode_ret; /* at least 0x1B0 bytes */
```

```c
typedef struct S_D_801ED7F0_program_800B82B0_1 {
    /* 0x00 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_00; /* 9 functions */
    /* 0x04 */ u8 unk_04[0x20];
    /* 0x24 */ u16 unk_24; /* 3 functions */
    /* 0x26 */ u16 unk_26; /* 3 functions */
    /* 0x28 */ u16 unk_28; /* 3 functions */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ u16 unk_34; /* 5 functions */
    /* 0x36 */ u8 unk_36[0x42];
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x4];
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ struct S_D_801ED7F0_program_800B82B0_1_94 *unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 2 functions */
    /* 0x9E */ s16 unk_9E; /* 2 functions */
    /* 0xA0 */ s16 unk_A0; /* 2 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ s16 unk_A4; /* 1 function */
    /* 0xA6 */ s16 unk_A6; /* 1 function */
    /* 0xA8 */ s16 unk_A8; /* 1 function */
    /* 0xAA */ u8 unk_AA[0x2];
    /* 0xAC */ s16 unk_AC; /* 1 function */
    /* 0xAE */ s16 unk_AE; /* 1 function */
    /* 0xB0 */ s16 unk_B0; /* 1 function */
    /* 0xB2 */ u8 unk_B2[0x2];
    /* 0xB4 */ s16 unk_B4; /* 1 function */
    /* 0xB6 */ s16 unk_B6; /* 1 function */
    /* 0xB8 */ s16 unk_B8; /* 1 function */
    /* 0xBA */ u8 unk_BA[0x2];
    /* 0xBC */ s8 unk_BC; /* 1 function */
    /* 0xBD */ s8 unk_BD; /* 1 function */
    /* 0xBE */ s8 unk_BE; /* 1 function */
    /* 0xBF */ u8 unk_BF[0x1];
    /* 0xC0 */ struct S_func_800DDA6C_program_800B82B0_1_arg0 *unk_C0; /* 2 functions */
} S_D_801ED7F0_program_800B82B0_1; /* at least 0xC4 bytes */
```

```c
typedef struct S_D_8012D37C_program_800B82B0_1 {
    /* 0x00 */ u16 unk_00; /* 8 functions; also u8 at 0x1 */
    /* 0x02 */ u8 unk_02[0x10];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0x2C];
    /* 0x40 */ u16 unk_40; /* 1 function */
    /* 0x42 */ u8 unk_42[0x6];
    /* 0x48 */ u16 unk_48; /* 1 function */
    /* 0x4A */ u8 unk_4A[0x2];
    /* 0x4C */ u16 unk_4C; /* 1 function */
} S_D_8012D37C_program_800B82B0_1; /* at least 0x4E bytes */
```

```c
typedef struct S_gSortKeys {
    /* 0x00 */ f32 unk_00; /* 7 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 6 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
} S_gSortKeys; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8004013C {
    /* 0x00 */ s8 unk_00; /* 12 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x1];
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_D_8004013C; /* at least 0x4 bytes */
```

```c
typedef struct S_gMenuSlotStates {
    /* 0x00 */ u8 unk_00; /* 10 functions */
    /* 0x01 */ u8 unk_01[0x1C];
    /* 0x1D */ s8 unk_1D; /* 2 functions */
} S_gMenuSlotStates; /* at least 0x1E bytes */
```

```c
typedef struct S_alSndpNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_alSndpNew_arg0 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x2C];
    /* 0x38 */ struct S_D_80048120 *unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 10 functions */
    /* 0x40 */ struct S_alSndpNew_arg0_40 *unk_40; /* 10 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
} S_alSndpNew_arg0; /* at least 0x50 bytes */
```

```c
typedef struct S_func_800D83A4_program_800B82B0_1_arg2 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u8 unk_08[0x2];
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 9 functions */
    /* 0x0E */ s16 unk_0E; /* 6 functions */
    /* 0x10 */ s16 unk_10; /* 9 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ struct S_D_80127CE0_program_800B82B0_1 *unk_14; /* 1 function */
} S_func_800D83A4_program_800B82B0_1_arg2; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80127968_program_800B82B0_1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 6 functions */
    /* 0x04 */ u16 unk_04; /* 5 functions */
    /* 0x06 */ u16 unk_06; /* 5 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x10];
    /* 0x24 */ f32 unk_24; /* 1 function */
} S_D_80127968_program_800B82B0_1; /* at least 0x28 bytes */
```

```c
typedef struct S_D_80048120 {
    /* 0x00 */ struct S_sndSeqpIsPlaying_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 4 functions */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_gAudioHeap *unk_28; /* 1 function */
    /* 0x2C */ struct S_alParamFree_arg0 *unk_2C; /* 3 functions */
    /* 0x30 */ struct S_alMainBusNew_arg0 *unk_30; /* 2 functions */
    /* 0x34 */ struct S_alAuxBusNew_arg0 *unk_34; /* 2 functions */
    /* 0x38 */ struct S_alSaveNew_arg0 *unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ f32 unk_44; /* 3 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
} S_D_80048120; /* at least 0x4C bytes */
```

```c
typedef struct S_func_800D8D14_program_800B82B0_1_arg1 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ struct S_D_80127CE0_program_800B82B0_1 *unk_24; /* 1 function */
    /* 0x28 */ struct S_D_80127CE0_program_800B82B0_1 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x28];
    /* 0x68 */ u16 unk_68; /* 9 functions */
    /* 0x6A */ u16 unk_6A; /* 9 functions */
    /* 0x6C */ u16 unk_6C; /* 9 functions */
    /* 0x6E */ u8 unk_6E[0x2];
    /* 0x70 */ u16 unk_70; /* 3 functions */
    /* 0x72 */ u16 unk_72; /* 3 functions */
    /* 0x74 */ u16 unk_74; /* 3 functions */
    /* 0x76 */ u8 unk_76[0x2];
    /* 0x78 */ s16 unk_78; /* 2 functions */
    /* 0x7A */ s16 unk_7A; /* 3 functions */
    /* 0x7C */ u16 unk_7C; /* 3 functions */
    /* 0x7E */ s16 unk_7E; /* 3 functions */
} S_func_800D8D14_program_800B82B0_1_arg1; /* at least 0x80 bytes */
```

```c
typedef struct S___osViContexts {
    /* 0x00 */ u16 unk_00; /* 7 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_80028E10 *unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 4 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S___osViContexts; /* at least 0x30 bytes */
```

```c
typedef struct S__timeToSamples_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S__timeToSamples_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 8 functions */
    /* 0x20 */ u8 unk_20[0x24];
    /* 0x44 */ f32 unk_44; /* 1 function */
} S__timeToSamples_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S___initFromBank_ret {
    /* 0x00 */ struct S_setInstChanState_arg1 *unk_00; /* 4 functions */
    /* 0x04 */ s16 unk_04; /* 4 functions */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ u8 unk_07; /* 5 functions */
    /* 0x08 */ u8 unk_08; /* 6 functions */
    /* 0x09 */ u8 unk_09; /* 5 functions */
    /* 0x0A */ u8 unk_0A; /* 3 functions */
    /* 0x0B */ u8 unk_0B; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 5 functions */
} S___initFromBank_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_D_801E7FD0_program_800B82B0_1 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 5 functions */
    /* 0x04 */ struct S_D_801E7FD0_program_800B82B0_1_4 *unk_04; /* 5 functions */
    /* 0x08 */ s32 unk_08; /* 5 functions */
    /* 0x0C */ s32 unk_0C; /* 5 functions */
} S_D_801E7FD0_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_gPadState {
    /* 0x00 */ u16 unk_00; /* 8 functions */
    /* 0x02 */ s8 unk_02; /* 2 functions */
    /* 0x03 */ s8 unk_03; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
} S_gPadState; /* at least 0x6 bytes */
```

```c
typedef struct S_D_8014B780_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 8 functions; also s16 at 0x2 */
} S_D_8014B780_program_800B82B0_1; /* at least 0x4 bytes */
```

```c
typedef struct S___vsPan_arg0 {
    /* 0x00 */ struct S___vsPan_arg0 *unk_00; /* 7 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ struct S___vsPan_arg0 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ struct S___vsPan_arg0_20 *unk_20; /* 3 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ s8 unk_30; /* 2 functions */
    /* 0x31 */ u8 unk_31; /* 5 functions */
    /* 0x32 */ u8 unk_32; /* 2 functions */
    /* 0x33 */ s8 unk_33; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 2 functions */
    /* 0x35 */ u8 unk_35; /* 3 functions */
    /* 0x36 */ s8 unk_36; /* 2 functions */
    /* 0x37 */ u8 unk_37; /* 4 functions */
} S___vsPan_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_D_80136420_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 7 functions */
    /* 0x04 */ f32 unk_04; /* 6 functions */
    /* 0x08 */ f32 unk_08; /* 6 functions */
    /* 0x0C */ f32 unk_0C; /* 6 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_D_80136420_program_800B82B0_1; /* at least 0x30 bytes */
```

```c
typedef struct S_D_801572A8_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x18];
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x4];
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ u8 unk_54[0x40];
    /* 0x94 */ struct S_D_00003010 *unk_94; /* 1 function */
} S_D_801572A8_program_800B82B0_1; /* at least 0x98 bytes */
```

```c
typedef struct S_D_80157160_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u8 unk_08; /* 4 functions */
    /* 0x09 */ u8 unk_09; /* 4 functions */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x1];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x6];
    /* 0x16 */ s8 unk_16; /* 1 function */
    /* 0x17 */ u8 unk_17[0x1];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x6];
    /* 0x22 */ s8 unk_22; /* 1 function */
    /* 0x23 */ u8 unk_23[0x1];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x6];
    /* 0x2E */ s8 unk_2E; /* 1 function */
} S_D_80157160_program_800B82B0_1; /* at least 0x2F bytes */
```

```c
typedef struct S_contRamReadCmds {
    /* 0x00 */ s32 unk_00; /* 6 functions; 1 read it as s8 */
    /* 0x04 */ s32 unk_04; /* 6 functions; 1 read it as s8; also s8 at 0x5 */
    /* 0x08 */ s32 unk_08; /* 6 functions */
    /* 0x0C */ s32 unk_0C; /* 6 functions */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 2 functions */
} S_contRamReadCmds; /* at least 0x29 bytes */
```

```c
typedef struct S_gOptionsRowSavedValues {
    /* 0x00 */ s8 unk_00; /* 8 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03; /* 2 functions */
} S_gOptionsRowSavedValues; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8012A008_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 8 functions */
    /* 0x02 */ s16 unk_02; /* 8 functions */
    /* 0x04 */ s16 unk_04; /* 8 functions */
} S_D_8012A008_program_800B82B0_1; /* at least 0x6 bytes */
```

```c
typedef struct S_func_800CB748_program_800B82B0_1_arg0_14 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_D_80127CE0_program_800B82B0_1 *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s8 unk_18; /* 1 function */
    /* 0x19 */ u8 unk_19[0x1];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ struct S_D_80127CE0_program_800B82B0_1 *unk_20; /* 2 functions */
    /* 0x24 */ struct S_D_80127CE0_program_800B82B0_1 *unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
    /* 0x40 */ struct S_D_80127CE0_program_800B82B0_1 *unk_40; /* 2 functions */
    /* 0x44 */ struct S_D_80127CE0_program_800B82B0_1 *unk_44; /* 2 functions */
    /* 0x48 */ s32 unk_48; /* 2 functions */
    /* 0x4C */ s32 unk_4C; /* 2 functions */
    /* 0x50 */ s32 unk_50; /* 2 functions */
    /* 0x54 */ s32 unk_54; /* 2 functions */
    /* 0x58 */ s32 unk_58; /* 2 functions */
    /* 0x5C */ f32 unk_5C; /* 3 functions */
    /* 0x60 */ f32 unk_60; /* 3 functions */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u16 unk_68; /* 1 function */
    /* 0x6A */ u16 unk_6A; /* 1 function */
    /* 0x6C */ u16 unk_6C; /* 1 function */
    /* 0x6E */ u8 unk_6E[0x2];
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ s16 unk_72; /* 2 functions */
    /* 0x74 */ s16 unk_74; /* 2 functions */
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ u8 unk_78[0x4];
    /* 0x7C */ s32 unk_7C; /* 4 functions */
    /* 0x80 */ u16 unk_80; /* 3 functions */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 3 functions */
    /* 0x86 */ u8 unk_86[0x6];
    /* 0x8C */ f32 unk_8C; /* 2 functions */
    /* 0x90 */ f32 unk_90; /* 2 functions */
    /* 0x94 */ s16 unk_94; /* 2 functions */
    /* 0x96 */ s16 unk_96; /* 2 functions */
    /* 0x98 */ u8 unk_98[0x11C];
    /* 0x1B4 */ s16 unk_1B4; /* 1 function */
    /* 0x1B6 */ u8 unk_1B6[0x96];
    /* 0x24C */ s16 unk_24C; /* 1 function */
} S_func_800CB748_program_800B82B0_1_arg0_14; /* at least 0x24E bytes */
```

```c
typedef struct S_func_800DC58C_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00; /* 6 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function; 1 read it as s16; also s16 at 0x6 */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function; 1 read it as s16; also s16 at 0xE */
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function; also u8 at 0x15; also u16 at 0x16; also u8 at 0x17 */
    /* 0x18 */ struct S_func_800DC58C_program_800B82B0_1_arg0 *unk_18; /* 2 functions */
    /* 0x1C */ struct S_func_800DC58C_program_800B82B0_1_arg0 *unk_1C; /* 2 functions */
    /* 0x20 */ struct S_func_800DC58C_program_800B82B0_1_arg0 *unk_20; /* 2 functions */
    /* 0x24 */ struct S_func_800DC58C_program_800B82B0_1_arg0 *unk_24; /* 2 functions */
    /* 0x28 */ s16 unk_28; /* 2 functions */
    /* 0x2A */ u8 unk_2A[0x2];
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x2];
    /* 0x34 */ s16 unk_34; /* 2 functions */
    /* 0x36 */ u16 unk_36; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 2 functions */
} S_func_800DC58C_program_800B82B0_1_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_800CDB58_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 4 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 2 functions */
    /* 0x0F */ u8 unk_0F; /* 2 functions */
    /* 0x10 */ u8 unk_10; /* 2 functions */
    /* 0x11 */ u8 unk_11; /* 2 functions */
    /* 0x12 */ u8 unk_12; /* 2 functions */
    /* 0x13 */ u8 unk_13[0x19];
    /* 0x2C */ f32 unk_2C; /* 4 functions */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ f32 unk_34; /* 2 functions */
    /* 0x38 */ f32 unk_38; /* 3 functions */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ struct S_func_800CDB58_program_800B82B0_1_arg0 *unk_40; /* 2 functions */
    /* 0x44 */ struct S_func_800CDB58_program_800B82B0_1_arg0 *unk_44; /* 3 functions */
    /* 0x48 */ struct S_func_800CDB58_program_800B82B0_1_arg0 *unk_48; /* 2 functions */
    /* 0x4C */ struct S_func_800CDB58_program_800B82B0_1_arg0 *unk_4C; /* 2 functions */
    /* 0x50 */ struct S_func_800CDB58_program_800B82B0_1_arg0 *unk_50; /* 2 functions */
    /* 0x54 */ struct S_func_800CDB58_program_800B82B0_1_arg0 *unk_54; /* 2 functions */
} S_func_800CDB58_program_800B82B0_1_arg0; /* at least 0x58 bytes */
```

```c
typedef struct S_D_80127F30_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ f32 unk_1C; /* 2 functions */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x1C];
    /* 0x58 */ u8 unk_58; /* 3 functions */
    /* 0x59 */ u8 unk_59; /* 2 functions */
    /* 0x5A */ u16 unk_5A; /* 5 functions */
    /* 0x5C */ f32 unk_5C; /* 3 functions */
    /* 0x60 */ f32 unk_60; /* 2 functions */
} S_D_80127F30_program_800B82B0_1; /* at least 0x64 bytes */
```

```c
typedef struct S_D_80136468_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_D_80136468_program_800B82B0_1; /* at least 0x3C bytes */
```

```c
typedef struct S_D_8014BC48_program_800B82B0_1 {
    /* 0x00 */ u16 unk_00; /* 4 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ u16 unk_04; /* 3 functions */
    /* 0x06 */ u16 unk_06; /* 3 functions */
    /* 0x08 */ u16 unk_08; /* 2 functions */
    /* 0x0A */ u8 unk_0A[0xE];
    /* 0x18 */ struct S_D_8014BD48_program_800B82B0_1 *unk_18; /* 3 functions */
    /* 0x1C */ struct S_D_8014BC48_program_800B82B0_1_1C *unk_1C; /* 2 functions */
} S_D_8014BC48_program_800B82B0_1; /* at least 0x20 bytes */
```

```c
typedef struct S_sndRequest {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u16 unk_08; /* 4 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
} S_sndRequest; /* at least 0x14 bytes */
```

```c
typedef struct S_osSpTaskLoad_arg0 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x20];
    /* 0x28 */ struct S_osSpTaskLoad_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0xC];
    /* 0x38 */ s32 unk_38; /* 1 function */
} S_osSpTaskLoad_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_func_8010C278_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S_func_8010C278_program_800B82B0_1_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ struct S_func_8010C278_program_800B82B0_1_arg0_14 *unk_14; /* 5 functions */
    /* 0x18 */ struct S_func_8010C278_program_800B82B0_1_arg0_18 *unk_18; /* 6 functions */
} S_func_8010C278_program_800B82B0_1_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_D_80145930_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 6 functions */
} S_D_80145930_program_800B82B0_1; /* at least 0x8 bytes */
```

```c
typedef struct S_sndSeqpIsPlaying_arg0 {
    /* 0x00 */ struct S_sndSeqpIsPlaying_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_sndSeqpIsPlaying_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_D_80048120 *unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 3 functions */
    /* 0x30 */ s16 unk_30; /* 2 functions */
    /* 0x32 */ s16 unk_32; /* 2 functions */
    /* 0x34 */ u8 unk_34; /* 3 functions */
    /* 0x35 */ s8 unk_35; /* 1 function */
    /* 0x36 */ u8 unk_36[0x2];
    /* 0x38 */ s16 unk_38; /* 2 functions */
    /* 0x3A */ u8 unk_3A[0x22];
    /* 0x5C */ s32 unk_5C; /* 2 functions */
    /* 0x60 */ struct S_sndSeqpIsPlaying_arg0_60 *unk_60; /* 3 functions */
    /* 0x64 */ s32 unk_64; /* 2 functions */
    /* 0x68 */ s32 unk_68; /* 2 functions */
    /* 0x6C */ struct S_sndSeqpIsPlaying_arg0_6C *unk_6C; /* 2 functions */
    /* 0x70 */ s32 unk_70; /* 2 functions */
    /* 0x74 */ s32 unk_74; /* 2 functions */
    /* 0x78 */ s32 unk_78; /* 2 functions */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
} S_sndSeqpIsPlaying_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_D_80135C50_program_800B82B0_1 {
    /* 0x00 */ struct S_func_800FD9D4_program_800B82B0_1_ret *unk_00; /* 4 functions; also u16 at 0x2 */
    /* 0x04 */ struct S_D_8014B970_program_800B82B0_1_30 *unk_04; /* 5 functions; also u16 at 0x6 */
    /* 0x08 */ struct S_func_800DDC90_program_800B82B0_1_arg0 *unk_08; /* 5 functions; also u16 at 0xA */
    /* 0x0C */ u8 unk_0C; /* 2 functions */
    /* 0x0D */ u8 unk_0D; /* 2 functions */
    /* 0x0E */ u8 unk_0E; /* 2 functions */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_1C; /* 2 functions */
    /* 0x20 */ struct S_D_8014B970_program_800B82B0_1_30 *unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ f32 unk_2C; /* 2 functions */
    /* 0x30 */ f32 unk_30; /* 2 functions */
} S_D_80135C50_program_800B82B0_1; /* at least 0x34 bytes */
```

```c
typedef struct S_func_800D2658_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x6];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ struct S_func_800D2658_program_800B82B0_1_arg0_14 *unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x1F];
    /* 0x51 */ u8 unk_51; /* 3 functions */
    /* 0x52 */ u8 unk_52[0x2];
    /* 0x54 */ s32 unk_54; /* 1 function; also u16 at 0x56 */
    /* 0x58 */ struct S_D_80127CE0_program_800B82B0_1 *unk_58; /* 1 function */
    /* 0x5C */ struct S_func_800D2658_program_800B82B0_1_arg0_5C *unk_5C; /* 1 function */
    /* 0x60 */ struct S_func_800D2658_program_800B82B0_1_arg0_5C *unk_60; /* 1 function */
    /* 0x64 */ struct S_func_800D2658_program_800B82B0_1_arg0_64 *unk_64; /* 5 functions */
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ u8 unk_6A[0x6];
    /* 0x70 */ u16 unk_70; /* 1 function */
} S_func_800D2658_program_800B82B0_1_arg0; /* at least 0x72 bytes */
```

```c
typedef struct S_D_80028E10 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x4];
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_D_80028E10; /* at least 0x44 bytes */
```

```c
typedef struct S_voiceSlotMap {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
    /* 0x03 */ u8 unk_03; /* 2 functions */
    /* 0x04 */ u8 unk_04; /* 2 functions */
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09[0x2];
    /* 0x0B */ u8 unk_0B; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x1];
    /* 0x0D */ u8 unk_0D; /* 1 function */
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 2 functions */
} S_voiceSlotMap; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8014B960_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 4 functions; also s16 at 0x2 */
    /* 0x04 */ struct S_D_8014B960_program_800B82B0_1_4 *unk_04; /* 6 functions; also s16 at 0x6 */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ struct S_func_800E2AA0_program_800B82B0_1_arg1 *unk_14; /* 1 function */
} S_D_8014B960_program_800B82B0_1; /* at least 0x18 bytes */
```

```c
typedef struct S_func_800DDA6C_program_800B82B0_1_arg0 {
    /* 0x00 */ struct S_func_800DDC90_program_800B82B0_1_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_func_800DDC90_program_800B82B0_1_arg1 *unk_04; /* 3 functions */
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ struct S_func_800DDA6C_program_800B82B0_1_arg0 *unk_0C; /* 5 functions */
    /* 0x10 */ struct S_func_800DDA6C_program_800B82B0_1_arg0 *unk_10; /* 2 functions */
} S_func_800DDA6C_program_800B82B0_1_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_D_8014B6D8_program_800B82B0_1 {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1];
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0xA];
    /* 0x0E */ u8 unk_0E; /* 1 function */
    /* 0x0F */ u8 unk_0F; /* 1 function */
    /* 0x10 */ u8 unk_10; /* 1 function */
} S_D_8014B6D8_program_800B82B0_1; /* at least 0x11 bytes */
```

```c
typedef struct S_func_800DF004_program_800B82B0_1_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_func_800DFFB8_program_800B82B0_1_arg1 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_800DF004_program_800B82B0_1_arg0 *unk_08; /* 5 functions */
    /* 0x0C */ struct S_func_800DF004_program_800B82B0_1_arg0 *unk_0C; /* 2 functions */
} S_func_800DF004_program_800B82B0_1_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8010D35C_program_800B82B0_1_arg2 {
    /* 0x00 */ f32 unk_00; /* 6 functions */
    /* 0x04 */ f32 unk_04; /* 6 functions */
    /* 0x08 */ f32 unk_08; /* 6 functions */
} S_func_8010D35C_program_800B82B0_1_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_D_80145920_program_800B82B0_1 {
    /* 0x00 */ struct S_D_00003010 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_D_00003010 *unk_04; /* 5 functions */
} S_D_80145920_program_800B82B0_1; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8014E338_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 6 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_D_8014E338_program_800B82B0_1; /* at least 0x8 bytes */
```

```c
typedef struct S_piStartDma_arg0 {
    /* 0x00 */ u8 unk_00[0x5];
    /* 0x05 */ u8 unk_05; /* 3 functions */
    /* 0x06 */ u8 unk_06; /* 3 functions */
    /* 0x07 */ u8 unk_07; /* 3 functions */
    /* 0x08 */ u8 unk_08; /* 3 functions */
    /* 0x09 */ u8 unk_09; /* 3 functions */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function; also u16 at 0x1A */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 2 functions */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ struct S_piStartDma_arg0_34 *unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0x4];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x14];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ s32 unk_5C; /* 1 function */
} S_piStartDma_arg0; /* at least 0x60 bytes */
```

```c
typedef struct S_func_800FB600_program_800B82B0_1_arg1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 4 functions */
    /* 0x0A */ s16 unk_0A; /* 4 functions */
    /* 0x0C */ u16 unk_0C; /* 2 functions */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ u8 unk_10; /* 2 functions */
    /* 0x11 */ u8 unk_11; /* 2 functions */
    /* 0x12 */ u8 unk_12; /* 2 functions */
    /* 0x13 */ u8 unk_13; /* 1 function */
    /* 0x14 */ struct S_D_00003010_54 *unk_14; /* 3 functions */
    /* 0x18 */ struct S_func_800FB600_program_800B82B0_1_arg1_18 *unk_18; /* 1 function */
    /* 0x1C */ struct S_func_800FB600_program_800B82B0_1_arg1_1C *unk_1C; /* 1 function */
    /* 0x20 */ struct S_func_800FB600_program_800B82B0_1_arg1_20 *unk_20; /* 3 functions */
} S_func_800FB600_program_800B82B0_1_arg1; /* at least 0x24 bytes */
```

```c
typedef struct S_func_800D5AD0_program_800B82B0_1_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 2 functions */
    /* 0x0A */ s16 unk_0A; /* 2 functions */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ u8 unk_0E[0x12];
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u16 unk_22; /* 1 function */
    /* 0x24 */ u16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x8A];
    /* 0xB0 */ struct S_func_800D5AD0_program_800B82B0_1_arg1_B0 *unk_B0; /* 2 functions */
    /* 0xB4 */ u8 unk_B4[0x28];
    /* 0xDC */ u16 unk_DC; /* 4 functions */
    /* 0xDE */ u8 unk_DE[0xE];
    /* 0xEC */ u8 unk_EC; /* 1 function */
    /* 0xED */ u8 unk_ED[0x1];
    /* 0xEE */ u8 unk_EE; /* 1 function */
    /* 0xEF */ u8 unk_EF[0x7];
    /* 0xF6 */ u16 unk_F6; /* 1 function */
} S_func_800D5AD0_program_800B82B0_1_arg1; /* at least 0xF8 bytes */
```

```c
typedef struct S_alSynAllocVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ struct S_alSynAllocVoice_arg1_8 *unk_08; /* 4 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 2 functions */
    /* 0x1C */ struct S_alSynAllocVoice_arg1_1C *unk_1C; /* 1 function */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
} S_alSynAllocVoice_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_func_800CB608_program_800B82B0_1_arg0_1C {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ struct S_func_800DADE8_program_800B82B0_1_arg2 *unk_10; /* 3 functions */
    /* 0x14 */ struct S_func_800DADE8_program_800B82B0_1_arg2 *unk_14; /* 2 functions */
    /* 0x18 */ struct S_func_800DADE8_program_800B82B0_1_arg2 *unk_18; /* 3 functions */
    /* 0x1C */ struct S_func_800DADE8_program_800B82B0_1_arg2 *unk_1C; /* 3 functions */
    /* 0x20 */ struct S_func_800DADE8_program_800B82B0_1_arg2 *unk_20; /* 1 function */
} S_func_800CB608_program_800B82B0_1_arg0_1C; /* at least 0x24 bytes */
```

```c
typedef struct S_D_8014AB88_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_800D0184_program_800B82B0_1_arg0 *unk_08; /* 3 functions */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ struct S_D_8014AB88_program_800B82B0_1_20 *unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0xD8];
    /* 0xFC */ s32 unk_FC; /* 1 function */
} S_D_8014AB88_program_800B82B0_1; /* at least 0x100 bytes */
```

```c
typedef struct S_D_80145970_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ u8 unk_10; /* 3 functions */
    /* 0x11 */ u8 unk_11; /* 3 functions */
    /* 0x12 */ u8 unk_12; /* 3 functions */
    /* 0x13 */ u8 unk_13; /* 3 functions */
    /* 0x14 */ u16 unk_14; /* 3 functions */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ struct S_D_80145970_program_800B82B0_1 *unk_18; /* 3 functions */
} S_D_80145970_program_800B82B0_1; /* at least 0x1C bytes */
```

```c
typedef struct S_D_8011DC40_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 5 functions */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ struct S_D_80145970_program_800B82B0_1 *unk_10; /* 4 functions */
    /* 0x14 */ struct S_D_80149588_program_800B82B0_1 *unk_14; /* 3 functions */
} S_D_8011DC40_program_800B82B0_1; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80131CD0_program_800B82B0_1_0 {
    /* 0x00 */ s32 unk_00; /* 1 function; 1 read it as s16; also u16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function; 1 read it as s16; also u16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function; 1 read it as s16; also u16 at 0xA */
    /* 0x0C */ s32 unk_0C; /* 1 function; 1 read it as s16; also u16 at 0xE */
    /* 0x10 */ s32 unk_10; /* 4 functions */
} S_D_80131CD0_program_800B82B0_1_0; /* at least 0x14 bytes */
```

```c
typedef struct S_D_801302B8_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ u8 unk_0C; /* 3 functions */
    /* 0x0D */ u8 unk_0D; /* 2 functions */
    /* 0x0E */ u16 unk_0E; /* 3 functions */
    /* 0x10 */ struct S_func_80101EEC_program_800B82B0_1_arg1 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14; /* 1 function */
    /* 0x15 */ u8 unk_15; /* 1 function */
    /* 0x16 */ u8 unk_16; /* 1 function */
} S_D_801302B8_program_800B82B0_1; /* at least 0x17 bytes */
```

```c
typedef struct S_gPakStatus {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ s8 unk_02; /* 3 functions */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 3 functions */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 3 functions */
    /* 0x07 */ s8 unk_07; /* 1 function */
} S_gPakStatus; /* at least 0x8 bytes */
```

```c
typedef struct S_func_800DADE8_program_800B82B0_1_arg2 {
    /* 0x00 */ struct S_func_800DADE8_program_800B82B0_1_arg2_0 *unk_00; /* 2 functions; 1 read it as s16; also u8 at 0x1; also u16 at 0x2 */
    /* 0x04 */ struct S_func_800DADE8_program_800B82B0_1_arg2_4 *unk_04; /* 1 function; 1 read it as s16 */
    /* 0x08 */ struct S_func_800DADE8_program_800B82B0_1_arg2_8 *unk_08; /* 1 function */
    /* 0x0C */ struct S_func_800DADE8_program_800B82B0_1_arg2_C *unk_0C; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ u16 unk_14; /* 2 functions */
} S_func_800DADE8_program_800B82B0_1_arg2; /* at least 0x16 bytes */
```

```c
typedef struct S_func_800F5C68_program_800B82B0_1_ret {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ u8 unk_06; /* 2 functions */
    /* 0x07 */ u8 unk_07; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 5 functions */
} S_func_800F5C68_program_800B82B0_1_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_alSndpNew_arg0_40 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ struct S_alSndpAllocate_arg1 *unk_1C; /* 3 functions */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ u8 unk_22[0x2];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 4 functions */
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
} S_alSndpNew_arg0_40; /* at least 0x30 bytes */
```

```c
typedef struct S_func_80113700_program_800B82B0_1_arg1 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
    /* 0x06 */ u8 unk_06[0x22];
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 4 functions */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ u8 unk_44[0x42];
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ u8 unk_87[0x9];
    /* 0x90 */ s32 unk_90; /* 2 functions */
} S_func_80113700_program_800B82B0_1_arg1; /* at least 0x94 bytes */
```

```c
typedef struct S_sStackRegions {
    /* 0x00 */ struct S_D_80039ED0 *unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_threadQueueRemove_ret *unk_10; /* 5 functions */
} S_sStackRegions; /* at least 0x14 bytes */
```

```c
typedef struct S_D_8014B790_program_800B82B0_1 {
    /* 0x00 */ struct S_D_8014B790_program_800B82B0_1_0 *unk_00; /* 5 functions */
    /* 0x04 */ struct S_D_8014B790_program_800B82B0_1_4 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_D_8014B790_program_800B82B0_1_8 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_D_8014B790_program_800B82B0_1_C *unk_0C; /* 2 functions */
    /* 0x10 */ u8 unk_10[0xAC];
    /* 0xBC */ struct S_func_800D1038_program_800B82B0_1_ret *unk_BC; /* 1 function */
} S_D_8014B790_program_800B82B0_1; /* at least 0xC0 bytes */
```

```c
typedef struct S_D_8014AE88_program_800B82B0_1_0 {
    /* 0x00 */ struct S_func_800CC798_program_800B82B0_1_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_func_800D8D14_program_800B82B0_1_arg1 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_800D86B4_program_800B82B0_1_arg0 *unk_08; /* 4 functions */
    /* 0x0C */ struct S_type2439 *unk_0C; /* 3 functions */
    /* 0x10 */ struct S_type3365 *unk_10; /* 5 functions */
} S_D_8014AE88_program_800B82B0_1_0; /* at least 0x14 bytes */
```

```c
typedef struct S_spTaskDispatch_arg0 {
    /* 0x00 */ u8 unk_00; /* 5 functions */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ struct S_osSpTaskLoad_arg0 *unk_0C; /* 5 functions */
    /* 0x10 */ struct S_spTaskDispatch_arg0 *unk_10; /* 4 functions */
} S_spTaskDispatch_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_D_8014AE50_program_800B82B0_1 {
    /* 0x00 */ u16 unk_00; /* 5 functions */
    /* 0x02 */ u16 unk_02; /* 5 functions */
    /* 0x04 */ u16 unk_04; /* 5 functions */
} S_D_8014AE50_program_800B82B0_1; /* at least 0x6 bytes */
```

```c
typedef struct S_D_801ECDE0_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ f32 unk_04; /* 4 functions */
    /* 0x08 */ struct S_D_801EC7D0_program_800B82B0_1 *unk_08; /* 3 functions */
} S_D_801ECDE0_program_800B82B0_1; /* at least 0xC bytes */
```

```c
typedef struct S_D_8014AE88_program_800B82B0_1 {
    /* 0x00 */ struct S_D_8014AE88_program_800B82B0_1_0 *unk_00; /* 5 functions */
    /* 0x04 */ u8 unk_04[0xF8];
    /* 0xFC */ s32 unk_FC; /* 1 function */
} S_D_8014AE88_program_800B82B0_1; /* at least 0x100 bytes */
```

```c
typedef struct S_D_8014AD48_program_800B82B0_1_0 {
    /* 0x00 */ struct S_func_800E2AA0_program_800B82B0_1_arg1 *unk_00; /* 4 functions */
    /* 0x04 */ struct S_type3176 *unk_04; /* 4 functions */
} S_D_8014AD48_program_800B82B0_1_0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80136464_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 3 functions; also s16 at 0x2 */
} S_D_80136464_program_800B82B0_1; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8014E350_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8014E350_program_800B82B0_1; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8014E340_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 5 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8014E340_program_800B82B0_1; /* at least 0x8 bytes */
```

```c
typedef struct S_D_801E7FD0_program_800B82B0_1_4 {
    /* 0x00 */ u8 unk_00; /* 4 functions */
    /* 0x01 */ u8 unk_01; /* 3 functions */
} S_D_801E7FD0_program_800B82B0_1_4; /* at least 0x2 bytes */
```

```c
typedef struct S_func_800CCFD0_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 2 functions */
    /* 0x10 */ u8 unk_10; /* 2 functions */
    /* 0x11 */ u8 unk_11; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ s16 unk_20; /* 2 functions */
    /* 0x22 */ s16 unk_22; /* 2 functions */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 2 functions */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ struct S_func_800CCFD0_program_800B82B0_1_ret *unk_30; /* 4 functions */
    /* 0x34 */ struct S_func_800CCFD0_program_800B82B0_1_arg0 *unk_34; /* 2 functions */
} S_func_800CCFD0_program_800B82B0_1_arg0; /* at least 0x38 bytes */
```

```c
typedef struct S_D_80128F68_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x2];
    /* 0x2E */ u8 unk_2E; /* 1 function */
    /* 0x2F */ u8 unk_2F; /* 1 function */
    /* 0x30 */ u8 unk_30[0x2C4];
    /* 0x2F4 */ f32 unk_2F4; /* 2 functions */
    /* 0x2F8 */ u8 unk_2F8[0x16];
    /* 0x30E */ s16 unk_30E; /* 2 functions */
} S_D_80128F68_program_800B82B0_1; /* at least 0x310 bytes */
```

```c
typedef struct S_D_801E7570_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 2 functions */
    /* 0x24 */ f32 unk_24; /* 2 functions */
    /* 0x28 */ f32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ f32 unk_38; /* 3 functions */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_D_801E7570_program_800B82B0_1; /* at least 0x40 bytes */
```

```c
typedef struct S_printfFormatField_arg0 {
    /* 0x00 */ f64 unk_00; /* 2 functions; 1 read it as s32; also s32 at 0x4; also u16 at 0x6 */
    /* 0x08 */ struct S_printfFormatField_ret *unk_08; /* 4 functions */
    /* 0x0C */ struct S_printfFormatField_ret *unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 3 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 2 functions */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ s32 unk_24; /* 4 functions */
    /* 0x28 */ s32 unk_28; /* 2 functions */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 3 functions */
    /* 0x34 */ u8 unk_34; /* 1 function */
} S_printfFormatField_arg0; /* at least 0x35 bytes */
```

```c
typedef struct S_setInstChanState_arg1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ u8 unk_04; /* 2 functions */
    /* 0x05 */ u8 unk_05; /* 2 functions */
    /* 0x06 */ u8 unk_06; /* 2 functions */
    /* 0x07 */ u8 unk_07; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B; /* 2 functions */
    /* 0x0C */ struct S_setInstChanState_arg1_C *unk_0C; /* 1 function; 1 read it as s16; also s16 at 0xE */
} S_setInstChanState_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8014EB70_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 3 functions; 1 read it as f32 */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x9C];
    /* 0xC4 */ struct S_D_80153B20_program_800B82B0_1 *unk_C4; /* 2 functions */
    /* 0xC8 */ struct S_D_8014EB70_program_800B82B0_1_C8 *unk_C8; /* 2 functions */
} S_D_8014EB70_program_800B82B0_1; /* at least 0xCC bytes */
```

```c
typedef struct S_alCSeqNew_arg0 {
    /* 0x00 */ struct S_alCSeqNew_arg1 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ struct S_alCSeqNew_arg0_18 *unk_18; /* 2 functions */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ struct S_alCSeqNew_arg0_58 *unk_58; /* 2 functions */
    /* 0x5C */ u8 unk_5C[0x3C];
    /* 0x98 */ s8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0xF];
    /* 0xA8 */ s8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xF];
    /* 0xB8 */ s32 unk_B8; /* 2 functions */
} S_alCSeqNew_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_func_800CD1F8_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0xD];
    /* 0x0E */ u16 unk_0E; /* 2 functions */
    /* 0x10 */ s8 unk_10; /* 2 functions */
    /* 0x11 */ u8 unk_11; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x8];
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ u8 unk_24[0x2];
    /* 0x26 */ u16 unk_26; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 2 functions */
} S_func_800CD1F8_program_800B82B0_1_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_alParamFree_arg0 {
    /* 0x00 */ struct S_alParamFree_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_alParamFree_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alParamFree_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_8010DC3C_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ f32 unk_10; /* 2 functions */
    /* 0x14 */ f32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x30];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0x14C];
    /* 0x198 */ f32 unk_198; /* 2 functions */
    /* 0x19C */ f32 unk_19C; /* 2 functions */
    /* 0x1A0 */ f32 unk_1A0; /* 2 functions */
    /* 0x1A4 */ f32 unk_1A4; /* 2 functions */
    /* 0x1A8 */ f32 unk_1A8; /* 2 functions */
} S_func_8010DC3C_program_800B82B0_1_arg0; /* at least 0x1AC bytes */
```

```c
typedef struct S_func_800F9DA8_program_800B82B0_1_ret {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 3 functions */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ s16 unk_14; /* 2 functions */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S_func_800F9DA8_program_800B82B0_1_ret; /* at least 0x20 bytes */
```

```c
typedef struct S_func_800F0C94_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ u8 unk_06[0x3E];
    /* 0x44 */ u16 unk_44; /* 2 functions */
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ u8 unk_48; /* 1 function */
    /* 0x49 */ u8 unk_49[0x7];
    /* 0x50 */ struct S_func_800F0C94_program_800B82B0_1_arg0_50 *unk_50; /* 2 functions */
    /* 0x54 */ u8 unk_54[0x10];
    /* 0x64 */ struct S_func_800F0C94_program_800B82B0_1_arg0 *unk_64; /* 3 functions */
    /* 0x68 */ struct S_func_800F0C94_program_800B82B0_1_arg0 *unk_68; /* 2 functions */
} S_func_800F0C94_program_800B82B0_1_arg0; /* at least 0x6C bytes */
```

```c
typedef struct S___osInsertTimer_arg0 {
    /* 0x00 */ struct S___osInsertTimer_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ struct S___osInsertTimer_arg0 *unk_04; /* 4 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
    /* 0x10 */ s32 unk_10; /* 4 functions */
    /* 0x14 */ s32 unk_14; /* 4 functions */
    /* 0x18 */ s32 unk_18; /* 3 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
} S___osInsertTimer_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alFxPull_arg0 {
    /* 0x00 */ struct S_alFxPull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 3 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
    /* 0x1C */ s32 unk_1C; /* 3 functions */
    /* 0x20 */ struct S__loadOutputBuffer_arg1 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
} S_alFxPull_arg0; /* at least 0x25 bytes */
```

```c
typedef struct S_gSpTaskQueue {
    /* 0x00 */ struct S_spTaskDispatch_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ struct S_spTaskDispatch_arg0 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_spTaskDispatch_arg0 *unk_08; /* 3 functions */
    /* 0x0C */ struct S_spTaskDispatch_arg0 *unk_0C; /* 3 functions */
    /* 0x10 */ struct S_spTaskDispatch_arg0 *unk_10; /* 2 functions */
} S_gSpTaskQueue; /* at least 0x14 bytes */
```

```c
typedef struct S_D_8014A6A0_program_800B82B0_1 {
    /* 0x00 */ struct S_func_800CB608_program_800B82B0_1_arg0 *unk_00; /* 4 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ struct S_D_8014A6A0_program_800B82B0_1_14 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4C];
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x64];
    /* 0xCC */ s32 unk_CC; /* 1 function */
} S_D_8014A6A0_program_800B82B0_1; /* at least 0xD0 bytes */
```

```c
typedef struct S_D_8014B720_program_800B82B0_1 {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x5];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
} S_D_8014B720_program_800B82B0_1; /* at least 0xA bytes */
```

```c
typedef struct S_D_8014B550_program_800B82B0_1 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 3 functions */
    /* 0x03 */ u8 unk_03; /* 3 functions */
} S_D_8014B550_program_800B82B0_1; /* at least 0x4 bytes */
```

```c
typedef struct S_D_801ED568_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x1C];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_D_801ED568_program_800B82B0_1; /* at least 0x30 bytes */
```

```c
typedef struct S_func_800FD9D4_program_800B82B0_1_ret {
    /* 0x00 */ s32 unk_00; /* 3 functions; 1 read it as s8; also u8 at 0x1; also u8 at 0x2 */
} S_func_800FD9D4_program_800B82B0_1_ret; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80040180 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80040180; /* at least 0x8 bytes */
```

```c
typedef struct S_func_800DA9B8_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x1E];
    /* 0x1E */ u16 unk_1E; /* 2 functions */
    /* 0x20 */ u8 unk_20[0x2];
    /* 0x22 */ s16 unk_22; /* 2 functions */
} S_func_800DA9B8_program_800B82B0_1_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_D_8014E348_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 4 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8014E348_program_800B82B0_1; /* at least 0x8 bytes */
```

```c
typedef struct S_func_800F0C94_program_800B82B0_1_ret {
    /* 0x00 */ struct S_func_800F0C94_program_800B82B0_1_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0xF8];
    /* 0xFC */ s32 unk_FC; /* 1 function */
} S_func_800F0C94_program_800B82B0_1_ret; /* at least 0x100 bytes */
```

```c
typedef struct S_D_801571A0_program_800B82B0_1 {
    /* 0x00 */ struct S_func_800FB600_program_800B82B0_1_arg1 *unk_00; /* 4 functions */
    /* 0x04 */ u8 unk_04[0xF8];
    /* 0xFC */ s32 unk_FC; /* 1 function */
} S_D_801571A0_program_800B82B0_1; /* at least 0x100 bytes */
```

```c
typedef struct S_func_800FAA50_program_800B82B0_1_arg0 {
    /* 0x00 */ struct S_func_800FAA50_program_800B82B0_1_arg0_0 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ struct S_func_8010AFA4_program_800B82B0_1_arg0 *unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_800FAA50_program_800B82B0_1_arg0_10 *unk_10; /* 2 functions */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0xA];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x4];
    /* 0x38 */ struct S_D_8014EB70_program_800B82B0_1 *unk_38; /* 1 function */
    /* 0x3C */ struct S_func_800FAA50_program_800B82B0_1_arg0_3C *unk_3C; /* 1 function */
    /* 0x40 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x6E4];
    /* 0x72C */ struct S_func_800FAA50_program_800B82B0_1_arg0_72C *unk_72C; /* 1 function */
    /* 0x730 */ s32 unk_730; /* 1 function */
    /* 0x734 */ u16 unk_734; /* 1 function */
    /* 0x736 */ s16 unk_736; /* 1 function */
    /* 0x738 */ u8 unk_738[0x4];
    /* 0x73C */ f32 unk_73C; /* 1 function */
    /* 0x740 */ f32 unk_740; /* 1 function */
} S_func_800FAA50_program_800B82B0_1_arg0; /* at least 0x744 bytes */
```

```c
typedef struct S_D_80127B90_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
} S_D_80127B90_program_800B82B0_1; /* at least 0x44 bytes */
```

```c
typedef struct S_D_8014A588_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 3 functions */
    /* 0x10 */ f32 unk_10; /* 3 functions */
    /* 0x14 */ f32 unk_14; /* 3 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ f32 unk_1C; /* 3 functions */
    /* 0x20 */ f32 unk_20; /* 3 functions */
    /* 0x24 */ f32 unk_24; /* 3 functions */
    /* 0x28 */ f32 unk_28; /* 3 functions */
    /* 0x2C */ f32 unk_2C; /* 3 functions */
    /* 0x30 */ f32 unk_30; /* 3 functions */
    /* 0x34 */ f32 unk_34; /* 3 functions */
    /* 0x38 */ f32 unk_38; /* 3 functions */
    /* 0x3C */ f32 unk_3C; /* 3 functions */
} S_D_8014A588_program_800B82B0_1; /* at least 0x40 bytes */
```

```c
typedef struct S_func_800D1930_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0xE];
    /* 0x0E */ s16 unk_0E; /* 2 functions */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ s16 unk_12; /* 3 functions */
    /* 0x14 */ u8 unk_14[0x5];
    /* 0x19 */ u8 unk_19; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ u8 unk_1B[0x1];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 2 functions */
    /* 0x24 */ u8 unk_24[0xE];
    /* 0x32 */ u16 unk_32; /* 1 function */
    /* 0x34 */ u8 unk_34[0xC];
    /* 0x40 */ struct S_func_800D1930_program_800B82B0_1_arg0_40 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x4];
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ u16 unk_4E; /* 1 function */
    /* 0x50 */ u8 unk_50; /* 2 functions */
    /* 0x51 */ u8 unk_51[0x7];
    /* 0x58 */ struct S_D_80127CE0_program_800B82B0_1 *unk_58; /* 2 functions */
    /* 0x5C */ u8 unk_5C[0x8];
    /* 0x64 */ struct S_func_800D1930_program_800B82B0_1_arg0_64 *unk_64; /* 3 functions */
} S_func_800D1930_program_800B82B0_1_arg0; /* at least 0x68 bytes */
```

```c
typedef struct S__loadOutputBuffer_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S__filterBuffer_arg0 *unk_20; /* 1 function */
    /* 0x24 */ struct S__loadOutputBuffer_arg1_24 *unk_24; /* 2 functions */
} S__loadOutputBuffer_arg1; /* at least 0x28 bytes */
```

```c
typedef struct S_D_8012D468_program_800B82B0_1 {
    /* 0x00 */ u16 unk_00; /* 1 function; also u8 at 0x1 */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x5];
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function; also u8 at 0xB */
    /* 0x0C */ u8 unk_0C[0x6];
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_D_8012D468_program_800B82B0_1; /* at least 0x1C bytes */
```

```c
typedef struct S_alSeqNew_arg0 {
    /* 0x00 */ struct S_alSeqNew_arg1 *unk_00; /* 1 function */
    /* 0x04 */ struct S_alSeqNew_arg1 *unk_04; /* 1 function */
    /* 0x08 */ struct S_alSeqNew_arg1 *unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
} S_alSeqNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_gSynConfig {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ struct S_gAudioHeap *unk_14; /* 2 functions */
    /* 0x18 */ f32 unk_18; /* 3 functions */
    /* 0x1C */ u8 unk_1C; /* 3 functions */
    /* 0x1D */ u8 unk_1D[0x3];
    /* 0x20 */ s32 unk_20; /* 2 functions */
} S_gSynConfig; /* at least 0x24 bytes */
```

```c
typedef struct S_func_8010BC30_program_800B82B0_1_arg0 {
    /* 0x00 */ struct S_func_8010BC30_program_800B82B0_1_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_func_8010BC30_program_800B82B0_1_arg0_4 *unk_04; /* 2 functions */
    /* 0x08 */ struct S_func_8010BC30_program_800B82B0_1_arg0_8 *unk_08; /* 2 functions */
    /* 0x0C */ struct S_func_8010BC30_program_800B82B0_1_arg0_C *unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16; /* 1 function */
    /* 0x17 */ u8 unk_17; /* 1 function */
} S_func_8010BC30_program_800B82B0_1_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80157340_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_80157340_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_80101EEC_program_800B82B0_1_arg1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ struct S_func_80101EEC_program_800B82B0_1_arg1_1C *unk_1C; /* 2 functions */
    /* 0x20 */ struct S_func_80101EEC_program_800B82B0_1_arg1_20 *unk_20; /* 1 function */
    /* 0x24 */ struct S_func_80101EEC_program_800B82B0_1_arg1_24 *unk_24; /* 2 functions */
    /* 0x28 */ u8 unk_28[0x4];
    /* 0x2C */ struct S_func_80101EEC_program_800B82B0_1_arg1_2C *unk_2C; /* 2 functions */
} S_func_80101EEC_program_800B82B0_1_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_threadQueueRemove_ret {
    /* 0x00 */ struct S_D_80039ED0 *unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ struct S_threadQueueRemove_ret *unk_10; /* 3 functions */
} S_threadQueueRemove_ret; /* at least 0x14 bytes */
```

```c
typedef struct S_alSaveNew_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSaveNew_arg0; /* at least 0x1C bytes */
```

```c
typedef struct S_func_800DBABC_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_800DBABC_program_800B82B0_1_arg0; /* at least 0x10 bytes */
```

```c
typedef struct S_func_8010E050_program_800B82B0_1_arg1 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x4];
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_func_8010E050_program_800B82B0_1_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S___vsPan_arg0_20 {
    /* 0x00 */ struct S_type799 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_type798 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C; /* 1 function */
} S___vsPan_arg0_20; /* at least 0xD bytes */
```

```c
typedef struct S_gPfsHandles {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ u8 unk_0C[0x59];
    /* 0x65 */ s8 unk_65; /* 1 function */
} S_gPfsHandles; /* at least 0x66 bytes */
```

```c
typedef struct S_memBlockAppend_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_memBlockAppend_ret *unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_memBlockAppend_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_D_8014E3C0_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
} S_D_8014E3C0_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8014E3E0_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
} S_D_8014E3E0_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_800F6F90_program_800B82B0_1_arg1 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_func_800F6F90_program_800B82B0_1_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_type5969 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ s32 unk_08; /* 3 functions */
    /* 0x0C */ s32 unk_0C; /* 3 functions */
} S_type5969; /* at least 0x10 bytes */
```

```c
typedef struct S_audioNodeList {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0x3];
    /* 0x04 */ struct S_audioNodeList_4 *unk_04; /* 3 functions */
    /* 0x08 */ struct S_gDmaBuffers *unk_08; /* 2 functions */
} S_audioNodeList; /* at least 0xC bytes */
```

```c
typedef struct S_gTimerRecords {
    /* 0x00 */ struct S_D_80137680_program_800B82B0_1 *unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_gTimerRecords; /* at least 0x10 bytes */
```

```c
typedef struct S_func_800D0184_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ struct S_D_8014AB88_program_800B82B0_1_20 *unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xA8];
    /* 0xB0 */ struct S_func_800D0184_program_800B82B0_1_arg0_B0 *unk_B0; /* 1 function */
    /* 0xB4 */ u8 unk_B4[0x40];
    /* 0xF4 */ s16 unk_F4; /* 1 function */
} S_func_800D0184_program_800B82B0_1_arg0; /* at least 0xF6 bytes */
```

```c
typedef struct S_func_800DDC90_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
} S_func_800DDC90_program_800B82B0_1_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_D_8014B6B8_program_800B82B0_1 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ u16 unk_02; /* 3 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
} S_D_8014B6B8_program_800B82B0_1; /* at least 0x6 bytes */
```

```c
typedef struct S_D_8012CD30_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_8012CD30_program_800B82B0_1; /* at least 0xC bytes */
```

```c
typedef struct S_D_8012D9A0_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xC4];
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ u8 unk_CC[0x10C];
    /* 0x1D8 */ s32 unk_1D8; /* 1 function */
} S_D_8012D9A0_program_800B82B0_1; /* at least 0x1DC bytes */
```

```c
typedef struct S_D_80130538_program_800B82B0_1 {
    /* 0x00 */ struct S_func_80104CCC_program_800B82B0_1_arg1 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0xC];
    /* 0x24 */ s32 unk_24; /* 3 functions */
} S_D_80130538_program_800B82B0_1; /* at least 0x28 bytes */
```

```c
typedef struct S_func_80106400_program_800B82B0_1_arg0 {
    /* 0x00 */ f32 unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 3 functions */
    /* 0x08 */ f32 unk_08; /* 3 functions */
} S_func_80106400_program_800B82B0_1_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_D_801ED7E0_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
} S_D_801ED7E0_program_800B82B0_1; /* at least 0x6 bytes */
```

```c
typedef struct S_D_801ED7E8_program_800B82B0_1 {
    /* 0x00 */ u16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 3 functions */
    /* 0x04 */ s16 unk_04; /* 3 functions */
} S_D_801ED7E8_program_800B82B0_1; /* at least 0x6 bytes */
```

```c
typedef struct S_D_80040128 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80040128; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80039ED0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_800233DC_0 *unk_04; /* 1 function */
} S_D_80039ED0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80040130 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
} S_D_80040130; /* at least 0x8 bytes */
```

```c
typedef struct S_viCounterTotal {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ s32 unk_04; /* 3 functions */
} S_viCounterTotal; /* at least 0x8 bytes */
```

```c
typedef struct S_func_800D8BD4_program_800B82B0_1_ret {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x1];
    /* 0x02 */ s16 unk_02; /* 1 function */
} S_func_800D8BD4_program_800B82B0_1_ret; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8014B4A8_program_800B82B0_1_0 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ struct S_func_800DBABC_program_800B82B0_1_arg0 *unk_04; /* 3 functions */
} S_D_8014B4A8_program_800B82B0_1_0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80156D20_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_D_80156D20_program_800B82B0_1_4 *unk_04; /* 3 functions */
} S_D_80156D20_program_800B82B0_1; /* at least 0x8 bytes */
```

```c
typedef struct S_func_800F5A40_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 3 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
} S_func_800F5A40_program_800B82B0_1; /* at least 0x4 bytes */
```

```c
typedef struct S_func_80104CCC_program_800B82B0_1_arg1 {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
} S_func_80104CCC_program_800B82B0_1_arg1; /* at least 0x2 bytes */
```

```c
typedef struct S_D_80136828_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ u8 unk_04[0x38];
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_D_80136828_program_800B82B0_1; /* at least 0x40 bytes */
```

```c
typedef struct S_D_801E83D0_program_800B82B0_1_0 {
    /* 0x00 */ s32 unk_00; /* 3 functions */
    /* 0x04 */ struct S_type5969 *unk_04; /* 3 functions */
} S_D_801E83D0_program_800B82B0_1_0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_801E7E40_program_800B82B0_1 {
    /* 0x00 */ u8 unk_00; /* 3 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
} S_D_801E7E40_program_800B82B0_1; /* at least 0x2 bytes */
```

```c
typedef struct S_D_801ED0B0_program_800B82B0_1 {
    /* 0x00 */ struct S_func_800F0C40_program_800B82B0_1_arg0 *unk_00; /* 3 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
} S_D_801ED0B0_program_800B82B0_1; /* at least 0x8 bytes */
```

```c
typedef struct S_func_8010FCF0_program_800B82B0_1_arg1 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0x1];
    /* 0x03 */ u8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x1];
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ u8 unk_0B[0x1];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x54];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ u8 unk_78[0x30];
    /* 0xA8 */ f32 unk_A8; /* 1 function */
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ f32 unk_B8; /* 1 function */
    /* 0xBC */ f32 unk_BC; /* 1 function */
    /* 0xC0 */ f32 unk_C0; /* 1 function */
    /* 0xC4 */ f32 unk_C4; /* 1 function */
    /* 0xC8 */ f32 unk_C8; /* 1 function */
    /* 0xCC */ f32 unk_CC; /* 1 function */
    /* 0xD0 */ f32 unk_D0; /* 1 function */
    /* 0xD4 */ f32 unk_D4; /* 1 function */
    /* 0xD8 */ f32 unk_D8; /* 1 function */
    /* 0xDC */ u8 unk_DC[0x18];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ f32 unk_F8; /* 1 function */
    /* 0xFC */ f32 unk_FC; /* 1 function */
    /* 0x100 */ f32 unk_100; /* 1 function */
    /* 0x104 */ u8 unk_104[0x8];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ s32 unk_110; /* 1 function */
    /* 0x114 */ s32 unk_114; /* 1 function */
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ u8 unk_11C[0xF0];
    /* 0x20C */ s32 unk_20C; /* 1 function */
} S_func_8010FCF0_program_800B82B0_1_arg1; /* at least 0x210 bytes */
```

```c
typedef struct S_alEnvmixerPull_arg0 {
    /* 0x00 */ struct S_alEnvmixerPull_arg0_0 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 2 functions */
    /* 0x1A */ s16 unk_1A; /* 2 functions */
    /* 0x1C */ s16 unk_1C; /* 2 functions */
    /* 0x1E */ s16 unk_1E; /* 2 functions */
    /* 0x20 */ u16 unk_20; /* 2 functions */
    /* 0x22 */ u16 unk_22; /* 2 functions */
    /* 0x24 */ u16 unk_24; /* 2 functions */
    /* 0x26 */ s16 unk_26; /* 2 functions */
    /* 0x28 */ u16 unk_28; /* 2 functions */
    /* 0x2A */ u16 unk_2A; /* 2 functions */
    /* 0x2C */ s16 unk_2C; /* 2 functions */
    /* 0x2E */ u16 unk_2E; /* 2 functions */
    /* 0x30 */ s32 unk_30; /* 2 functions */
    /* 0x34 */ s32 unk_34; /* 2 functions */
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ struct S_alParamFree_arg0 *unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerPull_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_func_8011B8A4_program_800B82B0_1_arg1 {
    /* 0x00 */ struct S_func_8011B8A4_program_800B82B0_1_arg1_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x74];
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0x4];
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ f32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x4];
    /* 0x94 */ struct S_func_8011B8A4_program_800B82B0_1_arg1_94 *unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s16 unk_9C; /* 2 functions */
    /* 0x9E */ s16 unk_9E; /* 2 functions */
    /* 0xA0 */ s16 unk_A0; /* 2 functions */
    /* 0xA2 */ u8 unk_A2[0x2];
    /* 0xA4 */ u16 unk_A4; /* 1 function */
    /* 0xA6 */ u16 unk_A6; /* 1 function */
    /* 0xA8 */ u16 unk_A8; /* 1 function */
    /* 0xAA */ u8 unk_AA[0x2];
    /* 0xAC */ s16 unk_AC; /* 2 functions */
    /* 0xAE */ s16 unk_AE; /* 2 functions */
    /* 0xB0 */ s16 unk_B0; /* 2 functions */
    /* 0xB2 */ u8 unk_B2[0x2];
    /* 0xB4 */ u16 unk_B4; /* 1 function */
    /* 0xB6 */ u16 unk_B6; /* 1 function */
    /* 0xB8 */ u16 unk_B8; /* 2 functions */
} S_func_8011B8A4_program_800B82B0_1_arg1; /* at least 0xBA bytes */
```

```c
typedef struct S_osCreateThread_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ struct S_osCreateThread_arg0 *unk_0C; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0xB0];
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x8];
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ u8 unk_120[0x8];
    /* 0x128 */ s32 unk_128; /* 1 function */
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_osCreateThread_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_D_8011D728_program_800B82B0_1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x4];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ struct S_D_80138BC8_program_800B82B0_1 *unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x28];
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ u8 unk_70[0x38];
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_D_8011D728_program_800B82B0_1; /* at least 0xB0 bytes */
```

```c
typedef struct S_alAdpcmPull_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alAdpcmPull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 2 functions */
    /* 0x44 */ s32 unk_44; /* 2 functions */
} S_alAdpcmPull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_func_8010CEE4_program_800B82B0_1_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
} S_func_8010CEE4_program_800B82B0_1_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_D_00003010_54 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function; also s16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function; also s16 at 0xA */
    /* 0x0C */ s8 unk_0C; /* 2 functions */
    /* 0x0D */ s8 unk_0D; /* 2 functions */
    /* 0x0E */ s8 unk_0E; /* 2 functions */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ u8 unk_10[0x2];
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ u8 unk_14[0xE];
    /* 0x22 */ s16 unk_22; /* 1 function */
} S_D_00003010_54; /* at least 0x24 bytes */
```

```c
typedef struct S_decodeAdpcmChunk_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
} S_decodeAdpcmChunk_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_D_8012D588_program_800B82B0_1 {
    /* 0x00 */ u8 unk_00[0x1];
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x1];
    /* 0x05 */ u8 unk_05; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1];
    /* 0x07 */ u8 unk_07; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x18];
    /* 0x2C */ s16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E[0x1];
    /* 0x2F */ u8 unk_2F; /* 1 function */
} S_D_8012D588_program_800B82B0_1; /* at least 0x30 bytes */
```

```c
typedef struct S_D_80147570_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
    /* 0x06 */ s16 unk_06; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ u8 unk_0C; /* 2 functions */
    /* 0x0D */ u8 unk_0D; /* 2 functions */
    /* 0x0E */ u8 unk_0E; /* 2 functions */
    /* 0x0F */ u8 unk_0F; /* 2 functions */
} S_D_80147570_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_gSfxSlots {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u32 unk_10; /* 1 function; also u8 at 0x12; also u8 at 0x13 */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_gSfxSlots; /* at least 0x18 bytes */
```

```c
typedef struct S_alCSeqNextEvent_arg1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function; also s8 at 0xD */
} S_alCSeqNextEvent_arg1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_800D0360_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ s16 unk_30; /* 2 functions */
    /* 0x32 */ u8 unk_32[0x1A];
    /* 0x4C */ s16 unk_4C; /* 1 function */
    /* 0x4E */ s16 unk_4E; /* 1 function */
    /* 0x50 */ u8 unk_50; /* 1 function */
    /* 0x51 */ s8 unk_51; /* 2 functions */
    /* 0x52 */ u8 unk_52[0x12];
    /* 0x64 */ struct S_func_800D0360_program_800B82B0_1_arg0_64 *unk_64; /* 1 function */
} S_func_800D0360_program_800B82B0_1_arg0; /* at least 0x68 bytes */
```

```c
typedef struct S_D_80157190_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
} S_D_80157190_program_800B82B0_1; /* at least 0xD bytes */
```

```c
typedef struct S_func_8011058C_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x6];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 2 functions */
    /* 0x0E */ s16 unk_0E; /* 2 functions */
    /* 0x10 */ s16 unk_10; /* 2 functions */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ struct S_func_8011058C_program_800B82B0_1_arg0_14 *unk_14; /* 1 function */
} S_func_8011058C_program_800B82B0_1_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_gSfxVoiceSlots {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
    /* 0x10 */ u16 unk_10; /* 2 functions */
    /* 0x12 */ s8 unk_12; /* 2 functions */
    /* 0x13 */ s8 unk_13; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
} S_gSfxVoiceSlots; /* at least 0x18 bytes */
```

```c
typedef struct S_gSeqpConfig {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_gAudioHeap *unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 2 functions */
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 2 functions */
} S_gSeqpConfig; /* at least 0x1C bytes */
```

```c
typedef struct S_D_80149588_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ u8 unk_08; /* 2 functions */
    /* 0x09 */ u8 unk_09; /* 2 functions */
    /* 0x0A */ u8 unk_0A; /* 2 functions */
    /* 0x0B */ u8 unk_0B; /* 2 functions */
    /* 0x0C */ struct S_D_80149588_program_800B82B0_1 *unk_0C; /* 2 functions */
} S_D_80149588_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_801CF510_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_D_801CF510_program_800B82B0_1; /* at least 0x20 bytes */
```

```c
typedef struct S_func_80104F20_program_800B82B0_1_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_80104F20_program_800B82B0_1_arg1 *unk_10; /* 2 functions */
    /* 0x14 */ struct S_func_80104F20_program_800B82B0_1_arg1 *unk_14; /* 2 functions */
} S_func_80104F20_program_800B82B0_1_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_D_801CF4E0_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also u16 at 0x2 */
    /* 0x04 */ s32 unk_04; /* 1 function; also u16 at 0x6 */
    /* 0x08 */ s32 unk_08; /* 1 function; also u16 at 0xA */
} S_D_801CF4E0_program_800B82B0_1; /* at least 0xC bytes */
```

```c
typedef struct S_gDmaBuffers {
    /* 0x00 */ struct S_gDmaBuffers *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 2 functions */
} S_gDmaBuffers; /* at least 0x14 bytes */
```

```c
typedef struct S_gCheatCodes {
    /* 0x00 */ struct S_gCheatCodes_0 *unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0xEE];
    /* 0xFC */ s16 unk_FC; /* 1 function */
} S_gCheatCodes; /* at least 0xFE bytes */
```

```c
typedef struct S_fontDrawText_arg0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0xDE];
    /* 0xE0 */ s16 unk_E0; /* 1 function */
    /* 0xE2 */ u8 unk_E2[0x2];
    /* 0xE4 */ s32 unk_E4; /* 1 function */
} S_fontDrawText_arg0; /* at least 0xE8 bytes */
```

```c
typedef struct S_alSeqNew_arg1 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03; /* 1 function */
} S_alSeqNew_arg1; /* at least 0x4 bytes */
```

```c
typedef struct S_drawFontTextFaded_arg0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
    /* 0x02 */ u8 unk_02[0xDE];
    /* 0xE0 */ s16 unk_E0; /* 1 function */
    /* 0xE2 */ u8 unk_E2[0x2];
    /* 0xE4 */ s32 unk_E4; /* 1 function */
} S_drawFontTextFaded_arg0; /* at least 0xE8 bytes */
```

```c
typedef struct S_drawFontGlyph_arg0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02[0xDE];
    /* 0xE0 */ u16 unk_E0; /* 1 function */
    /* 0xE2 */ u8 unk_E2[0x2];
    /* 0xE4 */ s32 unk_E4; /* 1 function */
} S_drawFontGlyph_arg0; /* at least 0xE8 bytes */
```

```c
typedef struct S_func_800D1038_program_800B82B0_1_ret {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ u8 unk_06[0x6];
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_800D1038_program_800B82B0_1_ret; /* at least 0x12 bytes */
```

```c
typedef struct S_D_8014E2F8_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_8014E2F8_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8014E2E8_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_8014E2E8_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_800E55F0_program_800B82B0_1_arg2 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_func_800E55F0_program_800B82B0_1_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800B93A8_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_800B93A8_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_800B93B8_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_800B93B8_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_func_800F9EC0_program_800B82B0_1_arg2 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
    /* 0x0C */ f32 unk_0C; /* 2 functions */
} S_func_800F9EC0_program_800B82B0_1_arg2; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8012E010_program_800B82B0_1 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
    /* 0x06 */ u16 unk_06; /* 1 function */
} S_D_8012E010_program_800B82B0_1; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80131CF0_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 1 function */
} S_D_80131CF0_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_8013605C_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_8013605C_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_801E75B0_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_801E75B0_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_801E7ED0_program_800B82B0_1 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_801E7ED0_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_801E7E80_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 2 functions */
    /* 0x0C */ s32 unk_0C; /* 2 functions */
} S_D_801E7E80_program_800B82B0_1; /* at least 0x10 bytes */
```

```c
typedef struct S_D_801ED788_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 2 functions */
} S_D_801ED788_program_800B82B0_1; /* at least 0x8 bytes */
```

```c
typedef struct S_func_8011B8A4_program_800B82B0_1_arg0 {
    /* 0x00 */ struct S_func_8011B8A4_program_800B82B0_1_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_func_800E55F0_program_800B82B0_1_arg2 *unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x740];
    /* 0x74C */ struct S_func_8011B8A4_program_800B82B0_1_arg0_74C *unk_74C; /* 1 function */
} S_func_8011B8A4_program_800B82B0_1_arg0; /* at least 0x750 bytes */
```

```c
typedef struct S_D_80048290 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_D_80048290; /* at least 0xC bytes */
```

```c
typedef struct S_D_80002F30 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
} S_D_80002F30; /* at least 0x3 bytes */
```

```c
typedef struct S_gSndpConfig {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ struct S_gAudioHeap *unk_08; /* 2 functions */
} S_gSndpConfig; /* at least 0xC bytes */
```

```c
typedef struct S_alAuxBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alAuxBusNew_arg1 *unk_1C; /* 2 functions */
} S_alAuxBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_alMainBusNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 2 functions */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ struct S_alMainBusNew_arg1 *unk_1C; /* 2 functions */
} S_alMainBusNew_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_contPifRam {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01[0x37];
    /* 0x38 */ s32 unk_38; /* 2 functions */
    /* 0x3C */ s32 unk_3C; /* 2 functions */
} S_contPifRam; /* at least 0x40 bytes */
```

```c
typedef struct S_printfFormatField_ret {
    /* 0x00 */ s8 unk_00; /* 2 functions */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
} S_printfFormatField_ret; /* at least 0x3 bytes */
```

```c
typedef struct S_D_80137680_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
} S_D_80137680_program_800B82B0_1; /* at least 0xC bytes */
```

```c
typedef struct S_func_800CEA40_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
} S_func_800CEA40_program_800B82B0_1_arg0; /* at least 0x6 bytes */
```

```c
typedef struct S_func_800CEA40_program_800B82B0_1_arg1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
} S_func_800CEA40_program_800B82B0_1_arg1; /* at least 0x6 bytes */
```

```c
typedef struct S_D_8014AFD8_program_800B82B0_1 {
    /* 0x00 */ struct S_func_800CC798_program_800B82B0_1_arg0 *unk_00; /* 1 function */
    /* 0x04 */ struct S_func_800D8D14_program_800B82B0_1_arg1 *unk_04; /* 1 function */
    /* 0x08 */ struct S_func_800D86B4_program_800B82B0_1_arg0 *unk_08; /* 2 functions */
} S_D_8014AFD8_program_800B82B0_1; /* at least 0xC bytes */
```

```c
typedef struct S_func_800D9768_program_800B82B0_1_arg3 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 2 functions */
    /* 0x04 */ u16 unk_04; /* 2 functions */
} S_func_800D9768_program_800B82B0_1_arg3; /* at least 0x6 bytes */
```

```c
typedef struct S_func_800DBF98_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ struct S_func_800DBA84_program_800B82B0_1_arg0 *unk_04; /* 2 functions */
} S_func_800DBF98_program_800B82B0_1_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_func_800DC320_program_800B82B0_1_arg0 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_func_800DC320_program_800B82B0_1_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_800EBCEC_program_800B82B0_1_arg2 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_func_800EBCEC_program_800B82B0_1_arg2; /* at least 0xC bytes */
```

```c
typedef struct S_D_8014E3B8_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 2 functions */
    /* 0x02 */ s16 unk_02; /* 2 functions */
    /* 0x04 */ s16 unk_04; /* 2 functions */
} S_D_8014E3B8_program_800B82B0_1; /* at least 0x6 bytes */
```

```c
typedef struct S_func_800FA064_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x3];
    /* 0x05 */ u8 unk_05; /* 2 functions */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s32 unk_08; /* 1 function */
} S_func_800FA064_program_800B82B0_1_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_func_800DDC90_program_800B82B0_1_arg1 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 2 functions */
    /* 0x02 */ u8 unk_02; /* 2 functions */
} S_func_800DDC90_program_800B82B0_1_arg1; /* at least 0x3 bytes */
```

```c
typedef struct S_D_801CF4C0_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 2 functions */
    /* 0x08 */ s32 unk_08; /* 2 functions */
} S_D_801CF4C0_program_800B82B0_1; /* at least 0xC bytes */
```

```c
typedef struct S_func_801062CC_program_800B82B0_1_arg0 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_func_801062CC_program_800B82B0_1_arg0; /* at least 0xC bytes */
```

```c
typedef struct S_D_801E7E30_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_D_801E7E30_program_800B82B0_1; /* at least 0xC bytes */
```

```c
typedef struct S_func_8010CCE8_program_800B82B0_1_arg1 {
    /* 0x00 */ f32 unk_00; /* 2 functions */
    /* 0x04 */ f32 unk_04; /* 2 functions */
    /* 0x08 */ f32 unk_08; /* 2 functions */
} S_func_8010CCE8_program_800B82B0_1_arg1; /* at least 0xC bytes */
```

```c
typedef struct S_D_80040110 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80040110; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80040198 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80040198; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8004827C {
    /* 0x00 */ s32 unk_00; /* 2 functions; also u16 at 0x2 */
} S_D_8004827C; /* at least 0x4 bytes */
```

```c
typedef struct S_D_80048280 {
    /* 0x00 */ struct S_alAudioFrame_arg0 *unk_00; /* 2 functions */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_80048280; /* at least 0x8 bytes */
```

```c
typedef struct S___seqpReleaseVoice_arg1 {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ struct S___seqpReleaseVoice_arg1_10 *unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x2];
    /* 0x16 */ s16 unk_16; /* 1 function */
} S___seqpReleaseVoice_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_D_80149574_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions; also s16 at 0x2 */
} S_D_80149574_program_800B82B0_1; /* at least 0x4 bytes */
```

```c
typedef struct S_D_800B8CE4_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x8];
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_D_800B8CE4_program_800B82B0_1; /* at least 0xE bytes */
```

```c
typedef struct S_D_8014AB70_program_800B82B0_1_0 {
    /* 0x00 */ struct S_D_8014B970_program_800B82B0_1_294 *unk_00; /* 2 functions */
    /* 0x04 */ u8 unk_04[0xF8];
    /* 0xFC */ s32 unk_FC; /* 1 function */
} S_D_8014AB70_program_800B82B0_1_0; /* at least 0x100 bytes */
```

```c
typedef struct S_D_80127ED0_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
} S_D_80127ED0_program_800B82B0_1; /* at least 0x8 bytes */
```

```c
typedef struct S_type3176 {
    /* 0x00 */ struct S_func_800E2AA0_program_800B82B0_1_arg1 *unk_00; /* 2 functions */
    /* 0x04 */ struct S_type3176 *unk_04; /* 1 function */
} S_type3176; /* at least 0x8 bytes */
```

```c
typedef struct S_D_8014EB40_program_800B82B0_1_0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_D_8014EB40_program_800B82B0_1_0; /* at least 0x8 bytes */
```

```c
typedef struct S_func_800DBA84_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 2 functions */
    /* 0x02 */ u16 unk_02; /* 1 function */
} S_func_800DBA84_program_800B82B0_1_arg0; /* at least 0x4 bytes */
```

```c
typedef struct S_D_8012A288_program_800B82B0_1 {
    /* 0x00 */ struct S_D_8012A288_program_800B82B0_1_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0xD8];
    /* 0xDC */ s32 unk_DC; /* 1 function */
} S_D_8012A288_program_800B82B0_1; /* at least 0xE0 bytes */
```

```c
typedef struct S_func_800E3840_program_800B82B0_1_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
} S_func_800E3840_program_800B82B0_1_arg0; /* at least 0x8 bytes */
```

```c
typedef struct S_D_80156F20_program_800B82B0_1 {
    /* 0x00 */ s32 unk_00; /* 2 functions */
    /* 0x04 */ struct S_D_80156F20_program_800B82B0_1_4 *unk_04; /* 2 functions */
} S_D_80156F20_program_800B82B0_1; /* at least 0x8 bytes */
```

```c
typedef struct S_func_80104CCC_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00; /* 2 functions */
    /* 0x01 */ u8 unk_01; /* 1 function */
} S_func_80104CCC_program_800B82B0_1_arg0; /* at least 0x2 bytes */
```

```c
typedef struct S_D_80136D70_program_800B82B0_1 {
    /* 0x00 */ u8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01; /* 2 functions */
} S_D_80136D70_program_800B82B0_1; /* at least 0x2 bytes */
```

```c
typedef struct S_D_801ECEB0_program_800B82B0_1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x7C];
    /* 0x7E */ s16 unk_7E; /* 1 function */
} S_D_801ECEB0_program_800B82B0_1; /* at least 0x80 bytes */
```

```c
typedef struct S_type5015 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s8 unk_1C; /* 1 function */
    /* 0x1D */ s8 unk_1D; /* 1 function */
    /* 0x1E */ s8 unk_1E; /* 1 function */
    /* 0x1F */ s8 unk_1F; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ s16 unk_2A; /* 1 function */
    /* 0x2C */ s8 unk_2C; /* 1 function */
    /* 0x2D */ s8 unk_2D; /* 1 function */
    /* 0x2E */ s8 unk_2E; /* 1 function */
    /* 0x2F */ s8 unk_2F; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ s16 unk_36; /* 1 function */
    /* 0x38 */ s16 unk_38; /* 1 function */
    /* 0x3A */ s16 unk_3A; /* 1 function */
    /* 0x3C */ s8 unk_3C; /* 1 function */
    /* 0x3D */ s8 unk_3D; /* 1 function */
    /* 0x3E */ s8 unk_3E; /* 1 function */
    /* 0x3F */ s8 unk_3F; /* 1 function */
    /* 0x40 */ s16 unk_40; /* 1 function */
    /* 0x42 */ s16 unk_42; /* 1 function */
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ s16 unk_46; /* 1 function */
    /* 0x48 */ s16 unk_48; /* 1 function */
    /* 0x4A */ s16 unk_4A; /* 1 function */
    /* 0x4C */ s8 unk_4C; /* 1 function */
    /* 0x4D */ s8 unk_4D; /* 1 function */
    /* 0x4E */ s8 unk_4E; /* 1 function */
    /* 0x4F */ s8 unk_4F; /* 1 function */
    /* 0x50 */ s16 unk_50; /* 1 function */
    /* 0x52 */ s16 unk_52; /* 1 function */
    /* 0x54 */ s16 unk_54; /* 1 function */
    /* 0x56 */ s16 unk_56; /* 1 function */
    /* 0x58 */ s16 unk_58; /* 1 function */
    /* 0x5A */ s16 unk_5A; /* 1 function */
    /* 0x5C */ s8 unk_5C; /* 1 function */
    /* 0x5D */ s8 unk_5D; /* 1 function */
    /* 0x5E */ s8 unk_5E; /* 1 function */
    /* 0x5F */ s8 unk_5F; /* 1 function */
    /* 0x60 */ s16 unk_60; /* 1 function */
    /* 0x62 */ s16 unk_62; /* 1 function */
    /* 0x64 */ s16 unk_64; /* 1 function */
    /* 0x66 */ s16 unk_66; /* 1 function */
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ s16 unk_6A; /* 1 function */
    /* 0x6C */ s8 unk_6C; /* 1 function */
    /* 0x6D */ s8 unk_6D; /* 1 function */
    /* 0x6E */ s8 unk_6E; /* 1 function */
    /* 0x6F */ s8 unk_6F; /* 1 function */
    /* 0x70 */ s16 unk_70; /* 1 function */
    /* 0x72 */ s16 unk_72; /* 1 function */
    /* 0x74 */ s16 unk_74; /* 1 function */
    /* 0x76 */ s16 unk_76; /* 1 function */
    /* 0x78 */ s16 unk_78; /* 1 function */
    /* 0x7A */ s16 unk_7A; /* 1 function */
    /* 0x7C */ s8 unk_7C; /* 1 function */
    /* 0x7D */ s8 unk_7D; /* 1 function */
    /* 0x7E */ s8 unk_7E; /* 1 function */
    /* 0x7F */ s8 unk_7F; /* 1 function */
} S_type5015; /* at least 0x80 bytes */
```

```c
typedef struct S_func_8011184C_program_800B82B0_1_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24[0x24];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ u8 unk_4C[0xC];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x10];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ f32 unk_90; /* 1 function */
    /* 0x94 */ f32 unk_94; /* 1 function */
    /* 0x98 */ f32 unk_98; /* 1 function */
    /* 0x9C */ f32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ u8 unk_A8[0x4];
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x3C];
    /* 0xF4 */ f32 unk_F4; /* 1 function */
    /* 0xF8 */ u8 unk_F8[0x14];
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0x14];
    /* 0x124 */ f32 unk_124; /* 1 function */
    /* 0x128 */ f32 unk_128; /* 1 function */
    /* 0x12C */ f32 unk_12C; /* 1 function */
    /* 0x130 */ f32 unk_130; /* 1 function */
    /* 0x134 */ f32 unk_134; /* 1 function */
    /* 0x138 */ f32 unk_138; /* 1 function */
    /* 0x13C */ f32 unk_13C; /* 1 function */
    /* 0x140 */ f32 unk_140; /* 1 function */
    /* 0x144 */ f32 unk_144; /* 1 function */
    /* 0x148 */ f32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
    /* 0x150 */ f32 unk_150; /* 1 function */
    /* 0x154 */ u8 unk_154[0x14];
    /* 0x168 */ f32 unk_168; /* 1 function */
    /* 0x16C */ f32 unk_16C; /* 1 function */
    /* 0x170 */ f32 unk_170; /* 1 function */
    /* 0x174 */ f32 unk_174; /* 1 function */
    /* 0x178 */ f32 unk_178; /* 1 function */
    /* 0x17C */ f32 unk_17C; /* 1 function */
    /* 0x180 */ f32 unk_180; /* 1 function */
    /* 0x184 */ f32 unk_184; /* 1 function */
    /* 0x188 */ f32 unk_188; /* 1 function */
    /* 0x18C */ f32 unk_18C; /* 1 function */
    /* 0x190 */ f32 unk_190; /* 1 function */
    /* 0x194 */ f32 unk_194; /* 1 function */
    /* 0x198 */ u8 unk_198[0x14];
    /* 0x1AC */ s32 unk_1AC; /* 1 function */
    /* 0x1B0 */ u8 unk_1B0[0xC];
    /* 0x1BC */ s32 unk_1BC; /* 1 function */
    /* 0x1C0 */ s32 unk_1C0; /* 1 function */
    /* 0x1C4 */ s32 unk_1C4; /* 1 function */
    /* 0x1C8 */ f32 unk_1C8; /* 1 function */
    /* 0x1CC */ u8 unk_1CC[0x4];
    /* 0x1D0 */ f32 unk_1D0; /* 1 function */
    /* 0x1D4 */ u8 unk_1D4[0x8];
    /* 0x1DC */ f32 unk_1DC; /* 1 function */
    /* 0x1E0 */ u8 unk_1E0[0x4];
    /* 0x1E4 */ f32 unk_1E4; /* 1 function */
    /* 0x1E8 */ u8 unk_1E8[0x10];
    /* 0x1F8 */ f32 unk_1F8; /* 1 function */
    /* 0x1FC */ f32 unk_1FC; /* 1 function */
    /* 0x200 */ u8 unk_200[0xC];
    /* 0x20C */ s32 unk_20C; /* 1 function */
} S_func_8011184C_program_800B82B0_1_arg0; /* at least 0x210 bytes */
```

```c
typedef struct S_crashDrawThreadInfo_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x8];
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ u8 unk_D8[0x8];
    /* 0xE0 */ s32 unk_E0; /* 1 function */
    /* 0xE4 */ s32 unk_E4; /* 1 function */
    /* 0xE8 */ s32 unk_E8; /* 1 function */
    /* 0xEC */ s32 unk_EC; /* 1 function */
    /* 0xF0 */ s32 unk_F0; /* 1 function */
    /* 0xF4 */ s32 unk_F4; /* 1 function */
    /* 0xF8 */ s32 unk_F8; /* 1 function */
    /* 0xFC */ s32 unk_FC; /* 1 function */
    /* 0x100 */ s32 unk_100; /* 1 function */
    /* 0x104 */ s32 unk_104; /* 1 function */
    /* 0x108 */ u8 unk_108[0x10];
    /* 0x118 */ s32 unk_118; /* 1 function */
    /* 0x11C */ s32 unk_11C; /* 1 function */
    /* 0x120 */ s32 unk_120; /* 1 function */
    /* 0x124 */ s32 unk_124; /* 1 function */
    /* 0x128 */ u8 unk_128[0x4];
    /* 0x12C */ s32 unk_12C; /* 1 function */
} S_crashDrawThreadInfo_arg0; /* at least 0x130 bytes */
```

```c
typedef struct S_type5011 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ struct S_type5015 *unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s32 unk_7C; /* 1 function */
    /* 0x80 */ s32 unk_80; /* 1 function */
    /* 0x84 */ s32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
} S_type5011; /* at least 0x90 bytes */
```

```c
typedef struct S_type2186 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x30];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x38];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function */
} S_type2186; /* at least 0xE0 bytes */
```

```c
typedef struct S_type2230 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x30];
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x38];
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ s32 unk_90; /* 1 function */
    /* 0x94 */ s32 unk_94; /* 1 function */
    /* 0x98 */ s32 unk_98; /* 1 function */
    /* 0x9C */ s32 unk_9C; /* 1 function */
    /* 0xA0 */ s32 unk_A0; /* 1 function */
    /* 0xA4 */ s32 unk_A4; /* 1 function */
    /* 0xA8 */ s32 unk_A8; /* 1 function */
    /* 0xAC */ s32 unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ s32 unk_B4; /* 1 function */
    /* 0xB8 */ s32 unk_B8; /* 1 function */
    /* 0xBC */ s32 unk_BC; /* 1 function */
    /* 0xC0 */ s32 unk_C0; /* 1 function */
    /* 0xC4 */ s32 unk_C4; /* 1 function */
    /* 0xC8 */ s32 unk_C8; /* 1 function */
    /* 0xCC */ s32 unk_CC; /* 1 function */
    /* 0xD0 */ s32 unk_D0; /* 1 function */
    /* 0xD4 */ s32 unk_D4; /* 1 function */
    /* 0xD8 */ s32 unk_D8; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function */
} S_type2230; /* at least 0xE0 bytes */
```

```c
typedef struct S_type5037 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ s32 unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ struct S_type5038 *unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
} S_type5037; /* at least 0x78 bytes */
```

```c
typedef struct S_type5048 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_D_00003010 *unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ struct S_type5050 *unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ s32 unk_64; /* 1 function */
    /* 0x68 */ s32 unk_68; /* 1 function */
    /* 0x6C */ s32 unk_6C; /* 1 function */
    /* 0x70 */ s32 unk_70; /* 1 function */
    /* 0x74 */ s32 unk_74; /* 1 function */
} S_type5048; /* at least 0x78 bytes */
```

```c
typedef struct S_func_800E894C_program_800B82B0_1_ret {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function; also s16 at 0xA */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x8];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x6];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ struct S_func_800E894C_program_800B82B0_1_arg0_64 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ s32 unk_50; /* 1 function */
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x24];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0x2];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ s16 unk_84; /* 1 function */
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
    /* 0x8B */ s8 unk_8B; /* 1 function */
    /* 0x8C */ s8 unk_8C; /* 1 function */
} S_func_800E894C_program_800B82B0_1_ret; /* at least 0x8D bytes */
```

```c
typedef struct S_type3818 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u16 unk_16; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
    /* 0x20 */ u16 unk_20; /* 1 function */
    /* 0x22 */ u16 unk_22; /* 1 function */
    /* 0x24 */ u16 unk_24; /* 1 function */
    /* 0x26 */ u16 unk_26; /* 1 function */
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u16 unk_2A; /* 1 function */
    /* 0x2C */ u16 unk_2C; /* 1 function */
    /* 0x2E */ u16 unk_2E; /* 1 function */
} S_type3818; /* at least 0x30 bytes */
```

```c
typedef struct S_type4118 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0xA];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x6];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x50];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x4];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
    /* 0x8B */ u8 unk_8B[0x1];
    /* 0x8C */ s8 unk_8C; /* 1 function */
} S_type4118; /* at least 0x8D bytes */
```

```c
typedef struct S_type4402 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x16];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ struct S_D_80127CE0_program_800B82B0_1 *unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x34];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x4];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0x2];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
    /* 0x8B */ s8 unk_8B; /* 1 function */
    /* 0x8C */ s8 unk_8C; /* 1 function */
} S_type4402; /* at least 0x8D bytes */
```

```c
typedef struct S_alEnvmixerNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x4];
    /* 0x2E */ s16 unk_2E; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerNew_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_D_8014B5A8_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ s16 unk_1E; /* 1 function */
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
} S_D_8014B5A8_program_800B82B0_1; /* at least 0x24 bytes */
```

```c
typedef struct S_func_800E8D20_program_800B82B0_1_ret {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0xA];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x6];
    /* 0x20 */ s8 unk_20; /* 1 function */
    /* 0x21 */ s8 unk_21; /* 1 function */
    /* 0x22 */ s8 unk_22; /* 1 function */
    /* 0x23 */ s8 unk_23; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x50];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0x2];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
} S_func_800E8D20_program_800B82B0_1_ret; /* at least 0x8B bytes */
```

```c
typedef struct S_type4163 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0xE];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4C];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x4];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
} S_type4163; /* at least 0x8B bytes */
```

```c
typedef struct S_type4356 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0xA];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x6];
    /* 0x20 */ s8 unk_20; /* 1 function */
    /* 0x21 */ s8 unk_21; /* 1 function */
    /* 0x22 */ s8 unk_22; /* 1 function */
    /* 0x23 */ s8 unk_23; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x50];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0x2];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
} S_type4356; /* at least 0x8B bytes */
```

```c
typedef struct S_func_8010E410_program_800B82B0_1_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x1];
    /* 0x0A */ u8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x60];
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
    /* 0x80 */ f32 unk_80; /* 1 function */
    /* 0x84 */ f32 unk_84; /* 1 function */
    /* 0x88 */ s32 unk_88; /* 1 function */
    /* 0x8C */ s32 unk_8C; /* 1 function */
    /* 0x90 */ u8 unk_90[0x1C];
    /* 0xAC */ f32 unk_AC; /* 1 function */
    /* 0xB0 */ f32 unk_B0; /* 1 function */
    /* 0xB4 */ f32 unk_B4; /* 1 function */
    /* 0xB8 */ u8 unk_B8[0x50];
    /* 0x108 */ s32 unk_108; /* 1 function */
    /* 0x10C */ s32 unk_10C; /* 1 function */
    /* 0x110 */ u8 unk_110[0xAC];
    /* 0x1BC */ struct S_func_800D86B4_program_800B82B0_1_arg0 *unk_1BC; /* 1 function */
} S_func_8010E410_program_800B82B0_1_arg1; /* at least 0x1C0 bytes */
```

```c
typedef struct S_func_800E69DC_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x12];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ u8 unk_40[0x38];
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ u8 unk_7C[0xA];
    /* 0x86 */ u8 unk_86; /* 1 function */
} S_func_800E69DC_program_800B82B0_1_arg0; /* at least 0x87 bytes */
```

```c
typedef struct S_func_800E8588_program_800B82B0_1_ret {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function; also s16 at 0xA */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ u8 unk_10[0x14];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ struct S_func_800E8588_program_800B82B0_1_arg0_64 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x38];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0x2];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0x2];
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
    /* 0x8B */ s8 unk_8B; /* 1 function */
    /* 0x8C */ s8 unk_8C; /* 1 function */
} S_func_800E8588_program_800B82B0_1_ret; /* at least 0x8D bytes */
```

```c
typedef struct S_D_80138AC0_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_D_80138AC0_program_800B82B0_1; /* at least 0x40 bytes */
```

```c
typedef struct S_matrixTransposeRotation_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_matrixTransposeRotation_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_type4177 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x16];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ struct S_D_8014A9F0_program_800B82B0_1 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x38];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x4];
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0x2];
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
} S_type4177; /* at least 0x8B bytes */
```

```c
typedef struct S_func_800EF81C_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x12];
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4C];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0x6];
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ u8 unk_87[0x1];
    /* 0x88 */ u8 unk_88; /* 1 function */
    /* 0x89 */ u8 unk_89; /* 1 function */
    /* 0x8A */ u8 unk_8A; /* 1 function */
} S_func_800EF81C_program_800B82B0_1_arg0; /* at least 0x8B bytes */
```

```c
typedef struct S_func_80108BC4_program_800B82B0_1_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_80108BC4_program_800B82B0_1_arg1; /* at least 0x40 bytes */
```

```c
typedef struct S_func_8010CD6C_program_800B82B0_1_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x4];
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
    /* 0x40 */ f32 unk_40; /* 1 function */
} S_func_8010CD6C_program_800B82B0_1_arg0; /* at least 0x44 bytes */
```

```c
typedef struct S_type4173 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x16];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x50];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x4];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
} S_type4173; /* at least 0x8B bytes */
```

```c
typedef struct S_type4232 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x16];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4C];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x8];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
} S_type4232; /* at least 0x8B bytes */
```

```c
typedef struct S_type4466 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x12];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x6];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x50];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x4];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
} S_type4466; /* at least 0x8B bytes */
```

```c
typedef struct S_type4854 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type4854; /* at least 0x30 bytes */
```

```c
typedef struct S_func_800D69E0_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x6];
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x8];
    /* 0x14 */ struct S_func_800D69E0_program_800B82B0_1_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x4];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x1E];
    /* 0x50 */ u8 unk_50; /* 1 function */
    /* 0x51 */ s8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52[0x2];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ u8 unk_58[0x4];
    /* 0x5C */ struct S_func_800D83A4_program_800B82B0_1_arg2 *unk_5C; /* 1 function */
    /* 0x60 */ struct S_func_800D83A4_program_800B82B0_1_arg2 *unk_60; /* 1 function */
    /* 0x64 */ struct S_func_800D69E0_program_800B82B0_1_arg0_64 *unk_64; /* 1 function */
} S_func_800D69E0_program_800B82B0_1_arg0; /* at least 0x68 bytes */
```

```c
typedef struct S_type4851 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type4851; /* at least 0x30 bytes */
```

```c
typedef struct S_type4860 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09[0x3];
    /* 0x0C */ struct S_D_80127CE0_program_800B82B0_1 *unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type4860; /* at least 0x30 bytes */
```

```c
typedef struct S_func_8010435C_program_800B82B0_1_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ s8 unk_01; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ s8 unk_03; /* 1 function */
    /* 0x04 */ s8 unk_04; /* 1 function */
    /* 0x05 */ s8 unk_05; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ u8 unk_0D[0xF2];
    /* 0xFF */ s8 unk_FF; /* 1 function */
} S_func_8010435C_program_800B82B0_1_arg0; /* at least 0x100 bytes */
```

```c
typedef struct S_type4159 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0xA];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x50];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x4];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
} S_type4159; /* at least 0x8B bytes */
```

```c
typedef struct S_type4166 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0xA];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xA];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x50];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x4];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
} S_type4166; /* at least 0x8B bytes */
```

```c
typedef struct S_type4199 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x6];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4C];
    /* 0x78 */ s32 unk_78; /* 1 function */
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x4];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
} S_type4199; /* at least 0x8B bytes */
```

```c
typedef struct S_func_80108D8C_program_800B82B0_1_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ f32 unk_3C; /* 1 function */
} S_func_80108D8C_program_800B82B0_1_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_guMtxXFMF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_guMtxXFMF_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_matrixTransposeRotation_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_matrixTransposeRotation_arg0; /* at least 0x3C bytes */
```

```c
typedef struct S_bezierCubicCoeffs_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_bezierCubicCoeffs_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_evalCubicCurvePoint_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_evalCubicCurvePoint_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_800C7C60_program_800B82B0_1_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_func_800C7C60_program_800B82B0_1_arg1; /* at least 0x30 bytes */
```

```c
typedef struct S_func_800E5B28_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_800E5B28_program_800B82B0_1_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_func_800E5B28_program_800B82B0_1_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ u8 unk_12[0x2];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_func_800E5B28_program_800B82B0_1_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_type4216 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x16];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x50];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x8];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
    /* 0x8B */ s8 unk_8B; /* 1 function */
} S_type4216; /* at least 0x8C bytes */
```

```c
typedef struct S_func_800EFA44_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0xA];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x6];
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21; /* 1 function */
    /* 0x22 */ u8 unk_22; /* 1 function */
    /* 0x23 */ u8 unk_23[0x5];
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x5C];
    /* 0x88 */ u8 unk_88; /* 1 function */
} S_func_800EFA44_program_800B82B0_1_arg0; /* at least 0x89 bytes */
```

```c
typedef struct S_func_800F9388_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0xC0];
    /* 0xC0 */ u16 unk_C0; /* 1 function */
    /* 0xC2 */ u16 unk_C2; /* 1 function */
    /* 0xC4 */ u16 unk_C4; /* 1 function */
    /* 0xC6 */ u8 unk_C6[0x14];
    /* 0xDA */ u16 unk_DA; /* 1 function */
    /* 0xDC */ s32 unk_DC; /* 1 function; also s16 at 0xDE */
    /* 0xE0 */ u8 unk_E0; /* 1 function */
    /* 0xE1 */ u8 unk_E1[0x10];
    /* 0xF1 */ s8 unk_F1; /* 1 function */
    /* 0xF2 */ u8 unk_F2[0x2];
    /* 0xF4 */ s16 unk_F4; /* 1 function */
    /* 0xF6 */ u8 unk_F6[0x2];
    /* 0xF8 */ s16 unk_F8; /* 1 function */
    /* 0xFA */ u8 unk_FA[0x2];
    /* 0xFC */ u16 unk_FC; /* 1 function */
    /* 0xFE */ u8 unk_FE[0x6A];
    /* 0x168 */ s32 unk_168; /* 1 function */
} S_func_800F9388_program_800B82B0_1_arg0; /* at least 0x16C bytes */
```

```c
typedef struct S_D_801CF530_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s16 unk_12; /* 1 function */
    /* 0x14 */ s16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
} S_D_801CF530_program_800B82B0_1; /* at least 0x1E bytes */
```

```c
typedef struct S_func_80108D8C_program_800B82B0_1_arg1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ f32 unk_38; /* 1 function */
} S_func_80108D8C_program_800B82B0_1_arg1; /* at least 0x3C bytes */
```

```c
typedef struct S_alFxNew_arg0_20 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x2];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_type1125 *unk_20; /* 1 function */
    /* 0x24 */ struct S_type1124 *unk_24; /* 1 function */
} S_alFxNew_arg0_20; /* at least 0x28 bytes */
```

```c
typedef struct S___osRepairPackId_arg2 {
    /* 0x00 */ u32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s8 unk_1A; /* 1 function */
    /* 0x1B */ s8 unk_1B; /* 1 function */
    /* 0x1C */ u16 unk_1C; /* 1 function */
    /* 0x1E */ u16 unk_1E; /* 1 function */
} S___osRepairPackId_arg2; /* at least 0x20 bytes */
```

```c
typedef struct S_func_800E5380_program_800B82B0_1_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_func_800E5380_program_800B82B0_1_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
} S_func_800E5380_program_800B82B0_1_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_type4189 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x16];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x50];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x8];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
} S_type4189; /* at least 0x8B bytes */
```

```c
typedef struct S_type4209 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0x6];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x38];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ s16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0x2];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
} S_type4209; /* at least 0x88 bytes */
```

```c
typedef struct S_func_800EF314_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0xA];
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xE];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ s16 unk_1C; /* 1 function */
    /* 0x1E */ u8 unk_1E[0xA];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x38];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0x4];
    /* 0x84 */ u16 unk_84; /* 1 function; also u8 at 0x85 */
    /* 0x86 */ u8 unk_86[0x1];
    /* 0x87 */ u8 unk_87; /* 1 function */
    /* 0x88 */ u8 unk_88; /* 1 function */
} S_func_800EF314_program_800B82B0_1_arg0; /* at least 0x89 bytes */
```

```c
typedef struct S_func_800FC5D8_program_800B82B0_1_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1A];
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21; /* 1 function */
    /* 0x22 */ u8 unk_22; /* 1 function */
    /* 0x23 */ u8 unk_23; /* 1 function */
    /* 0x24 */ u8 unk_24[0x5C];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u16 unk_82; /* 1 function */
    /* 0x84 */ u8 unk_84[0x2];
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ u8 unk_87[0x1];
    /* 0x88 */ u8 unk_88; /* 1 function */
} S_func_800FC5D8_program_800B82B0_1_arg1; /* at least 0x89 bytes */
```

```c
typedef struct S_func_800FF0CC_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1A];
    /* 0x20 */ u8 unk_20; /* 1 function */
    /* 0x21 */ u8 unk_21; /* 1 function */
    /* 0x22 */ u8 unk_22; /* 1 function */
    /* 0x23 */ u8 unk_23[0x59];
    /* 0x7C */ s16 unk_7C; /* 1 function; also u8 at 0x7D */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x5];
    /* 0x87 */ u8 unk_87; /* 1 function */
    /* 0x88 */ u8 unk_88; /* 1 function */
} S_func_800FF0CC_program_800B82B0_1_arg0; /* at least 0x89 bytes */
```

```c
typedef struct S_D_80047D30 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x10];
    /* 0x30 */ struct S_alAudioFrame_arg0 *unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
} S_D_80047D30; /* at least 0x38 bytes */
```

```c
typedef struct S_pfsHandleRequest_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ struct S_osPfsAllocateFile_arg0 *unk_04; /* 1 function */
    /* 0x08 */ struct S_osPfsFreeBlocks_arg1 *unk_08; /* 1 function; also u16 at 0xA */
    /* 0x0C */ struct S_osPfsFileState_arg2 *unk_0C; /* 1 function; also u8 at 0xF */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_pfsHandleRequest_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_type1365 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
    /* 0x12 */ s8 unk_12; /* 1 function */
    /* 0x13 */ s8 unk_13; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_type1365; /* at least 0x1C bytes */
```

```c
typedef struct S_func_800CBE0C_program_800B82B0_1_ret {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_func_800CBE0C_program_800B82B0_1_ret; /* at least 0x10 bytes */
```

```c
typedef struct S_func_800D6360_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x10];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x20];
    /* 0x50 */ u8 unk_50; /* 1 function */
    /* 0x51 */ u8 unk_51[0x7];
    /* 0x58 */ struct S_D_80127CE0_program_800B82B0_1 *unk_58; /* 1 function */
    /* 0x5C */ struct S_func_800D83A4_program_800B82B0_1_arg2 *unk_5C; /* 1 function */
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ struct S_func_800D6360_arg0_64 *unk_64; /* 1 function */
} S_func_800D6360_arg0; /* at least 0x68 bytes */
```

```c
typedef struct S_type5038 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_type5038; /* at least 0x10 bytes */
```

```c
typedef struct S_type5050 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
    /* 0x0E */ s8 unk_0E; /* 1 function */
    /* 0x0F */ s8 unk_0F; /* 1 function */
} S_type5050; /* at least 0x10 bytes */
```

```c
typedef struct S_guRotateRPYF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x4];
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
} S_guRotateRPYF_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_sndSeqpIsPlaying_arg0_60 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s8 unk_06; /* 1 function */
    /* 0x07 */ s8 unk_07; /* 1 function */
    /* 0x08 */ s8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ f32 unk_0C; /* 1 function */
} S_sndSeqpIsPlaying_arg0_60; /* at least 0x10 bytes */
```

```c
typedef struct S_alLoadParam_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x10];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alLoadParam_arg2 *unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadParam_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_bcopy_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg0; /* at least 0x20 bytes */
```

```c
typedef struct S_bcopy_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function; also s16 at 0x1 */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_bcopy_arg1; /* at least 0x20 bytes */
```

```c
typedef struct S_objectSetupTransform_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ f32 unk_04; /* 1 function */
    /* 0x08 */ f32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_objectSetupTransform_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_drawTextList_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C; /* 1 function */
    /* 0x1D */ u8 unk_1D; /* 1 function */
    /* 0x1E */ u8 unk_1E; /* 1 function */
    /* 0x1F */ u8 unk_1F; /* 1 function */
    /* 0x20 */ u16 unk_20; /* 1 function */
} S_drawTextList_arg1; /* at least 0x22 bytes */
```

```c
typedef struct S_func_800E4850_program_800B82B0_1_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_800E4850_program_800B82B0_1_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_func_800E4D64_program_800B82B0_1_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_800E4D64_program_800B82B0_1_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_func_800E4EF8_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_800E4EF8_program_800B82B0_1_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_D_8014AE58_program_800B82B0_1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_D_8014AE58_program_800B82B0_1; /* at least 0x12 bytes */
```

```c
typedef struct S_type4192 {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x50];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ s16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x4];
    /* 0x86 */ s8 unk_86; /* 1 function */
    /* 0x87 */ s8 unk_87; /* 1 function */
    /* 0x88 */ s8 unk_88; /* 1 function */
    /* 0x89 */ s8 unk_89; /* 1 function */
    /* 0x8A */ s8 unk_8A; /* 1 function */
} S_type4192; /* at least 0x8B bytes */
```

```c
typedef struct S_func_800F5DB8_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0xD0];
    /* 0xD0 */ u16 unk_D0; /* 1 function */
    /* 0xD2 */ u8 unk_D2[0x11];
    /* 0xE3 */ s8 unk_E3; /* 1 function */
    /* 0xE4 */ s16 unk_E4; /* 1 function */
    /* 0xE6 */ u8 unk_E6[0xA];
    /* 0xF0 */ u8 unk_F0; /* 1 function */
    /* 0xF1 */ u8 unk_F1[0xB];
    /* 0xFC */ s16 unk_FC; /* 1 function */
    /* 0xFE */ s16 unk_FE; /* 1 function */
    /* 0x100 */ u8 unk_100[0x2];
    /* 0x102 */ u16 unk_102; /* 1 function */
    /* 0x104 */ u16 unk_104; /* 1 function */
    /* 0x106 */ u8 unk_106[0x6];
    /* 0x10C */ s16 unk_10C; /* 1 function */
} S_func_800F5DB8_program_800B82B0_1_arg0; /* at least 0x10E bytes */
```

```c
typedef struct S_func_800F5E20_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0xD0];
    /* 0xD0 */ s16 unk_D0; /* 1 function */
    /* 0xD2 */ u8 unk_D2[0x11];
    /* 0xE3 */ u8 unk_E3; /* 1 function */
    /* 0xE4 */ u16 unk_E4; /* 1 function */
    /* 0xE6 */ u8 unk_E6[0xA];
    /* 0xF0 */ s8 unk_F0; /* 1 function */
    /* 0xF1 */ u8 unk_F1[0xB];
    /* 0xFC */ s16 unk_FC; /* 1 function */
    /* 0xFE */ u16 unk_FE; /* 1 function */
    /* 0x100 */ u8 unk_100[0x2];
    /* 0x102 */ s16 unk_102; /* 1 function */
    /* 0x104 */ s16 unk_104; /* 1 function */
    /* 0x106 */ u8 unk_106[0x6];
    /* 0x10C */ u16 unk_10C; /* 1 function */
} S_func_800F5E20_program_800B82B0_1_arg0; /* at least 0x10E bytes */
```

```c
typedef struct S_func_800FDED4_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_func_800FDED4_program_800B82B0_1_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_func_80108BC4_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_80108BC4_program_800B82B0_1_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_func_80108CA8_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_80108CA8_program_800B82B0_1_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8010B02C_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u16 unk_06; /* 1 function */
    /* 0x08 */ u16 unk_08; /* 1 function */
    /* 0x0A */ u16 unk_0A; /* 1 function */
    /* 0x0C */ u16 unk_0C; /* 1 function */
    /* 0x0E */ u16 unk_0E; /* 1 function */
    /* 0x10 */ u16 unk_10; /* 1 function */
} S_func_8010B02C_program_800B82B0_1_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8010B02C_program_800B82B0_1_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_8010B02C_program_800B82B0_1_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8010B144_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_8010B144_program_800B82B0_1_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8010B43C_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_8010B43C_program_800B82B0_1_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8010B43C_program_800B82B0_1_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_8010B43C_program_800B82B0_1_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8010B43C_program_800B82B0_1_arg2 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_8010B43C_program_800B82B0_1_arg2; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8010B9C0_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_8010B9C0_program_800B82B0_1_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8010B9C0_program_800B82B0_1_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_8010B9C0_program_800B82B0_1_arg1; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8010CBB0_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s16 unk_10; /* 1 function */
} S_func_8010CBB0_program_800B82B0_1_arg0; /* at least 0x12 bytes */
```

```c
typedef struct S_func_8010CF7C_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ f32 unk_0C; /* 1 function */
    /* 0x10 */ f32 unk_10; /* 1 function */
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ f32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ f32 unk_24; /* 1 function */
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
} S_func_8010CF7C_program_800B82B0_1_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_D_801ED2C0_program_800B82B0_1 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ f32 unk_30; /* 1 function */
    /* 0x34 */ f32 unk_34; /* 1 function */
    /* 0x38 */ u8 unk_38[0xC];
    /* 0x44 */ f32 unk_44; /* 1 function */
    /* 0x48 */ u8 unk_48[0x24];
    /* 0x6C */ f32 unk_6C; /* 1 function */
    /* 0x70 */ f32 unk_70; /* 1 function */
    /* 0x74 */ f32 unk_74; /* 1 function */
    /* 0x78 */ f32 unk_78; /* 1 function */
    /* 0x7C */ f32 unk_7C; /* 1 function */
} S_D_801ED2C0_program_800B82B0_1; /* at least 0x80 bytes */
```

```c
typedef struct S_alCSeqNewMarker_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ s8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D[0xF];
    /* 0x9C */ s8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0xF];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_alCSeqNewMarker_arg1; /* at least 0xB0 bytes */
```

```c
typedef struct S_alCSeqSetLoc_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ u8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D[0xF];
    /* 0x9C */ u8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0xF];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_alCSeqSetLoc_arg1; /* at least 0xB0 bytes */
```

```c
typedef struct S_alCSeqSetLoc_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x3C];
    /* 0x98 */ s8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0xF];
    /* 0xA8 */ s8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xF];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
} S_alCSeqSetLoc_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_alCSeqGetLoc_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0x4];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ u8 unk_14[0x4];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x3C];
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x3C];
    /* 0x98 */ u8 unk_98; /* 1 function */
    /* 0x99 */ u8 unk_99[0xF];
    /* 0xA8 */ u8 unk_A8; /* 1 function */
    /* 0xA9 */ u8 unk_A9[0xF];
    /* 0xB8 */ s32 unk_B8; /* 1 function */
} S_alCSeqGetLoc_arg0; /* at least 0xBC bytes */
```

```c
typedef struct S_alCSeqGetLoc_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x3C];
    /* 0x4C */ s32 unk_4C; /* 1 function */
    /* 0x50 */ u8 unk_50[0x3C];
    /* 0x8C */ s8 unk_8C; /* 1 function */
    /* 0x8D */ u8 unk_8D[0xF];
    /* 0x9C */ s8 unk_9C; /* 1 function */
    /* 0x9D */ u8 unk_9D[0xF];
    /* 0xAC */ s32 unk_AC; /* 1 function */
} S_alCSeqGetLoc_arg1; /* at least 0xB0 bytes */
```

```c
typedef struct S_alSeqpNew_arg1 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ u8 unk_09; /* 1 function */
    /* 0x0A */ u8 unk_0A[0x2];
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
} S_alSeqpNew_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S_alSeqNextEvent_arg1 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ u8 unk_02[0x2];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08; /* 1 function */
    /* 0x09 */ s8 unk_09; /* 1 function */
    /* 0x0A */ s8 unk_0A; /* 1 function */
    /* 0x0B */ s8 unk_0B; /* 1 function */
    /* 0x0C */ s8 unk_0C; /* 1 function */
    /* 0x0D */ s8 unk_0D; /* 1 function */
} S_alSeqNextEvent_arg1; /* at least 0xE bytes */
```

```c
typedef struct S_alResampleNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleNew_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S_alRaw16Pull_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_alRaw16Pull_arg0_28 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x4];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ s32 unk_34; /* 1 function */
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ u8 unk_3C[0x8];
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alRaw16Pull_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_type2103 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
} S_type2103; /* at least 0x20 bytes */
```

```c
typedef struct S_func_800D73D0_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x10];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x2C];
    /* 0x5C */ struct S_func_800D1038_program_800B82B0_1_ret *unk_5C; /* 1 function */
    /* 0x60 */ struct S_func_800D1038_program_800B82B0_1_ret *unk_60; /* 1 function */
    /* 0x64 */ struct S_func_800D73D0_program_800B82B0_1_arg0_64 *unk_64; /* 1 function */
} S_func_800D73D0_program_800B82B0_1_arg0; /* at least 0x68 bytes */
```

```c
typedef struct S_func_800EF650_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x1A];
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x5C];
    /* 0x88 */ u8 unk_88; /* 1 function */
} S_func_800EF650_program_800B82B0_1_arg0; /* at least 0x89 bytes */
```

```c
typedef struct S_func_800F5AE0_program_800B82B0_1_arg0 {
    /* 0x00 */ s8 unk_00; /* 1 function */
    /* 0x01 */ u8 unk_01[0xD7];
    /* 0xD8 */ u16 unk_D8; /* 1 function */
    /* 0xDA */ u16 unk_DA; /* 1 function */
    /* 0xDC */ u16 unk_DC; /* 1 function */
    /* 0xDE */ u8 unk_DE[0x16];
    /* 0xF4 */ u16 unk_F4; /* 1 function */
    /* 0xF6 */ u8 unk_F6[0x51];
    /* 0x147 */ s8 unk_147; /* 1 function */
    /* 0x148 */ s32 unk_148; /* 1 function */
    /* 0x14C */ f32 unk_14C; /* 1 function */
} S_func_800F5AE0_program_800B82B0_1_arg0; /* at least 0x150 bytes */
```

```c
typedef struct S_func_800FC67C_program_800B82B0_1_arg1 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0xA];
    /* 0x10 */ u16 unk_10; /* 1 function */
    /* 0x12 */ u16 unk_12; /* 1 function */
    /* 0x14 */ u16 unk_14; /* 1 function */
    /* 0x16 */ u8 unk_16[0x2A];
    /* 0x40 */ struct S_func_800FC67C_program_800B82B0_1_arg1_40 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x44];
    /* 0x88 */ u8 unk_88; /* 1 function */
} S_func_800FC67C_program_800B82B0_1_arg1; /* at least 0x89 bytes */
```

```c
typedef struct S_func_80106740_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ s16 unk_32; /* 1 function */
    /* 0x34 */ s16 unk_34; /* 1 function */
    /* 0x36 */ u8 unk_36[0xE];
    /* 0x44 */ s16 unk_44; /* 1 function */
    /* 0x46 */ u8 unk_46[0x96];
    /* 0xDC */ s32 unk_DC; /* 1 function */
    /* 0xE0 */ u8 unk_E0[0x7C];
    /* 0x15C */ f32 unk_15C; /* 1 function */
    /* 0x160 */ f32 unk_160; /* 1 function */
    /* 0x164 */ f32 unk_164; /* 1 function */
} S_func_80106740_program_800B82B0_1_arg0; /* at least 0x168 bytes */
```

```c
typedef struct S_alFxNew_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ u8 unk_08[0xC];
    /* 0x14 */ struct S_alFxNew_arg0_14 *unk_14; /* 1 function */
    /* 0x18 */ struct S_alFxNew_arg0_14 *unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ struct S_alFxNew_arg0_20 *unk_20; /* 1 function */
    /* 0x24 */ u8 unk_24; /* 1 function */
    /* 0x25 */ u8 unk_25[0x3];
    /* 0x28 */ s32 unk_28; /* 1 function */
} S_alFxNew_arg0; /* at least 0x2C bytes */
```

```c
typedef struct S_type1125 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x4];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ u8 unk_0A[0xC];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0xE];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_type1125; /* at least 0x30 bytes */
```

```c
typedef struct S_alResamplePull_arg0 {
    /* 0x00 */ struct S_alResamplePull_arg0_0 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ f32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ f32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function; also u8 at 0x27 */
} S_alResamplePull_arg0; /* at least 0x28 bytes */
```

```c
typedef struct S_rumbleOnBlocks {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_rumbleOnBlocks; /* at least 0x40 bytes */
```

```c
typedef struct S_motorOffData {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ u8 unk_10[0x18];
    /* 0x28 */ s8 unk_28; /* 1 function */
    /* 0x29 */ u8 unk_29[0xF];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_motorOffData; /* at least 0x40 bytes */
```

```c
typedef struct S_D_80046A70 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s8 unk_02; /* 1 function */
    /* 0x03 */ u8 unk_03[0x1];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_D_80046A70; /* at least 0x18 bytes */
```

```c
typedef struct S_func_800D0490_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x1E];
    /* 0x50 */ u8 unk_50; /* 1 function */
    /* 0x51 */ s8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52; /* 1 function */
    /* 0x53 */ u8 unk_53[0x11];
    /* 0x64 */ struct S_func_800D0490_program_800B82B0_1_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ s16 unk_68; /* 1 function */
    /* 0x6A */ u8 unk_6A[0x6];
    /* 0x70 */ u16 unk_70; /* 1 function */
} S_func_800D0490_program_800B82B0_1_arg0; /* at least 0x72 bytes */
```

```c
typedef struct S_func_800D7F30_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0xAA];
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ u8 unk_B4[0x8];
    /* 0xBC */ struct S_func_800E2AA0_program_800B82B0_1_arg1 *unk_BC; /* 1 function */
    /* 0xC0 */ u8 unk_C0[0x20];
    /* 0xE0 */ u8 unk_E0; /* 1 function */
    /* 0xE1 */ u8 unk_E1[0x13];
    /* 0xF4 */ s16 unk_F4; /* 1 function */
} S_func_800D7F30_program_800B82B0_1_arg0; /* at least 0xF6 bytes */
```

```c
typedef struct S_func_800DAD2C_program_800B82B0_1_arg1 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ struct S_func_800DAD2C_program_800B82B0_1_arg1_C *unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_800DAD2C_program_800B82B0_1_arg1_10 *unk_10; /* 1 function */
    /* 0x14 */ struct S_func_800D8D14_program_800B82B0_1_arg2 *unk_14; /* 1 function */
} S_func_800DAD2C_program_800B82B0_1_arg1; /* at least 0x18 bytes */
```

```c
typedef struct S_type4377 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1E];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x50];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x8];
    /* 0x86 */ s8 unk_86; /* 1 function */
} S_type4377; /* at least 0x87 bytes */
```

```c
typedef struct S_type4385 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x1E];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x50];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ u8 unk_7E[0x8];
    /* 0x86 */ s8 unk_86; /* 1 function */
} S_type4385; /* at least 0x87 bytes */
```

```c
typedef struct S_func_800EF1C8_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ u8 unk_0E[0x1A];
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ u8 unk_2C[0x14];
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x38];
    /* 0x7C */ s16 unk_7C; /* 1 function */
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0x7];
    /* 0x87 */ u8 unk_87; /* 1 function */
} S_func_800EF1C8_program_800B82B0_1_arg0; /* at least 0x88 bytes */
```

```c
typedef struct S_func_800F99C0_program_800B82B0_1_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ u16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0xA6];
    /* 0xAC */ struct S_func_800F99C0_program_800B82B0_1_arg0_AC *unk_AC; /* 1 function */
    /* 0xB0 */ s32 unk_B0; /* 1 function */
    /* 0xB4 */ u8 unk_B4[0xE];
    /* 0xC2 */ u16 unk_C2; /* 1 function */
    /* 0xC4 */ u8 unk_C4[0x18];
    /* 0xDC */ u16 unk_DC; /* 1 function */
} S_func_800F99C0_program_800B82B0_1_arg0; /* at least 0xDE bytes */
```

```c
typedef struct S_func_800FE7F0_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x76];
    /* 0x7C */ s16 unk_7C; /* 1 function; also u8 at 0x7D */
    /* 0x7E */ u8 unk_7E[0x2];
    /* 0x80 */ u16 unk_80; /* 1 function */
    /* 0x82 */ u8 unk_82[0x4];
    /* 0x86 */ u8 unk_86; /* 1 function */
} S_func_800FE7F0_program_800B82B0_1_arg0; /* at least 0x87 bytes */
```

```c
typedef struct S_func_800FF3D4_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x78];
    /* 0x7E */ s16 unk_7E; /* 1 function */
    /* 0x80 */ u8 unk_80[0x6];
    /* 0x86 */ u8 unk_86; /* 1 function */
    /* 0x87 */ u8 unk_87; /* 1 function */
    /* 0x88 */ u8 unk_88; /* 1 function */
} S_func_800FF3D4_program_800B82B0_1_arg0; /* at least 0x89 bytes */
```

```c
typedef struct S_func_8010649C_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ s16 unk_20; /* 1 function */
    /* 0x22 */ s16 unk_22; /* 1 function */
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ u8 unk_26[0x2];
    /* 0x28 */ u16 unk_28; /* 1 function */
    /* 0x2A */ u16 unk_2A; /* 1 function */
    /* 0x2C */ u16 unk_2C; /* 1 function */
    /* 0x2E */ u8 unk_2E[0xAE];
    /* 0xDC */ u16 unk_DC; /* 1 function */
} S_func_8010649C_program_800B82B0_1_arg0; /* at least 0xDE bytes */
```

```c
typedef struct S_func_8011B1A8_program_800B82B0_1_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_func_8011B1A8_program_800B82B0_1_arg1 *unk_10; /* 1 function */
    /* 0x14 */ struct S_func_8011B1A8_program_800B82B0_1_arg2 *unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x72C];
    /* 0x744 */ s32 unk_744; /* 1 function */
} S_func_8011B1A8_program_800B82B0_1_arg0; /* at least 0x748 bytes */
```

```c
typedef struct S_func_8011C40C_program_800B82B0_1_arg1 {
    /* 0x00 */ struct S_func_800E70B4_program_800B82B0_1_arg1 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x20];
    /* 0x24 */ s16 unk_24; /* 1 function */
    /* 0x26 */ s16 unk_26; /* 1 function */
    /* 0x28 */ s16 unk_28; /* 1 function */
    /* 0x2A */ u8 unk_2A[0x72];
    /* 0x9C */ s16 unk_9C; /* 1 function */
    /* 0x9E */ s16 unk_9E; /* 1 function */
    /* 0xA0 */ s16 unk_A0; /* 1 function */
} S_func_8011C40C_program_800B82B0_1_arg1; /* at least 0xA2 bytes */
```

```c
typedef struct S_piAsyncIoMsg {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_piAsyncIoMsg; /* at least 0x18 bytes */
```

```c
typedef struct S_guPerspectiveF_arg0 {
    /* 0x00 */ f32 unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x10];
    /* 0x14 */ f32 unk_14; /* 1 function */
    /* 0x18 */ u8 unk_18[0x10];
    /* 0x28 */ f32 unk_28; /* 1 function */
    /* 0x2C */ f32 unk_2C; /* 1 function */
    /* 0x30 */ u8 unk_30[0x8];
    /* 0x38 */ f32 unk_38; /* 1 function */
    /* 0x3C */ s32 unk_3C; /* 1 function */
} S_guPerspectiveF_arg0; /* at least 0x40 bytes */
```

```c
typedef struct S_osCreateMesgQueue_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_osCreateMesgQueue_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_D_800B47A0 {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x4];
    /* 0x20 */ u64 unk_20; /* 1 function */
    /* 0x28 */ u8 unk_28[0x30];
    /* 0x58 */ u64 unk_58; /* 1 function */
    /* 0x60 */ u64 unk_60; /* 1 function */
    /* 0x68 */ u64 unk_68; /* 1 function */
    /* 0x70 */ u8 unk_70[0xA8];
    /* 0x118 */ u64 unk_118; /* 1 function */
} S_D_800B47A0; /* at least 0x120 bytes */
```

```c
typedef struct S_initLowPassCoefs_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ u8 unk_04[0x12];
    /* 0x16 */ s16 unk_16; /* 1 function */
    /* 0x18 */ s16 unk_18; /* 1 function */
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x10];
    /* 0x2C */ s32 unk_2C; /* 1 function */
} S_initLowPassCoefs_arg0; /* at least 0x30 bytes */
```

```c
typedef struct S_alLoadNew_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ s32 unk_30; /* 1 function */
    /* 0x34 */ u8 unk_34[0x8];
    /* 0x3C */ s32 unk_3C; /* 1 function */
    /* 0x40 */ s32 unk_40; /* 1 function */
    /* 0x44 */ s32 unk_44; /* 1 function */
} S_alLoadNew_arg0; /* at least 0x48 bytes */
```

```c
typedef struct S_alEnvmixerParam_arg0 {
    /* 0x00 */ struct S_alEnvmixerParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ s16 unk_1A; /* 1 function */
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ s32 unk_38; /* 1 function */
    /* 0x3C */ struct S_alEnvmixerParam_arg2 *unk_3C; /* 1 function */
    /* 0x40 */ struct S_alEnvmixerParam_arg2 *unk_40; /* 1 function */
    /* 0x44 */ u8 unk_44[0x4];
    /* 0x48 */ s32 unk_48; /* 1 function */
} S_alEnvmixerParam_arg0; /* at least 0x4C bytes */
```

```c
typedef struct S_alSaveInit_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
    /* 0x0E */ s16 unk_0E; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
} S_alSaveInit_arg0; /* at least 0x14 bytes */
```

```c
typedef struct S_alResampleParam_arg0 {
    /* 0x00 */ struct S_alResampleParam_arg2 *unk_00; /* 1 function */
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ s32 unk_18; /* 1 function */
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ s32 unk_20; /* 1 function */
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ u8 unk_28[0x8];
    /* 0x30 */ s32 unk_30; /* 1 function */
} S_alResampleParam_arg0; /* at least 0x34 bytes */
```

```c
typedef struct S__filterBuffer_arg3 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S__filterBuffer_arg3; /* at least 0x18 bytes */
```

```c
typedef struct S___osRepairPackId_arg1 {
    /* 0x00 */ u8 unk_00[0x8];
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ s32 unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
    /* 0x18 */ u16 unk_18; /* 1 function */
    /* 0x1A */ u8 unk_1A[0x1];
    /* 0x1B */ u8 unk_1B; /* 1 function */
} S___osRepairPackId_arg1; /* at least 0x1C bytes */
```

```c
typedef struct S___osPfsRWInode_arg0 {
    /* 0x00 */ u8 unk_00[0x4];
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x48];
    /* 0x54 */ s32 unk_54; /* 1 function */
    /* 0x58 */ s32 unk_58; /* 1 function */
    /* 0x5C */ u8 unk_5C[0x4];
    /* 0x60 */ s32 unk_60; /* 1 function */
    /* 0x64 */ u8 unk_64[0x1];
    /* 0x65 */ u8 unk_65; /* 1 function */
} S___osPfsRWInode_arg0; /* at least 0x66 bytes */
```

```c
typedef struct S_upkFixupBuffer_arg0 {
    /* 0x00 */ s32 unk_00; /* 1 function */
    /* 0x04 */ s32 unk_04; /* 1 function */
    /* 0x08 */ s32 unk_08; /* 1 function */
    /* 0x0C */ s32 unk_0C; /* 1 function */
    /* 0x10 */ struct S_upkFixupBuffer_arg0_10 *unk_10; /* 1 function */
    /* 0x14 */ s32 unk_14; /* 1 function */
} S_upkFixupBuffer_arg0; /* at least 0x18 bytes */
```

```c
typedef struct S_drawMenuItemList_arg0 {
    /* 0x00 */ u16 unk_00; /* 1 function */
    /* 0x02 */ u16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ s16 unk_06; /* 1 function */
    /* 0x08 */ struct S_drawMenuItemList_arg0_8 *unk_08; /* 1 function */
    /* 0x0C */ u8 unk_0C[0x14];
    /* 0x20 */ struct S_drawMenuItemList_arg0_20 *unk_20; /* 1 function */
} S_drawMenuItemList_arg0; /* at least 0x24 bytes */
```

```c
typedef struct S_func_800D09A4_program_800B82B0_1_arg0 {
    /* 0x00 */ s16 unk_00; /* 1 function */
    /* 0x02 */ s16 unk_02; /* 1 function */
    /* 0x04 */ s16 unk_04; /* 1 function */
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ s16 unk_08; /* 1 function */
    /* 0x0A */ s16 unk_0A; /* 1 function */
    /* 0x0C */ s16 unk_0C; /* 1 function */
} S_func_800D09A4_program_800B82B0_1_arg0; /* at least 0xE bytes */
```

```c
typedef struct S_func_800D5EE4_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ s32 unk_1C; /* 1 function */
    /* 0x20 */ u8 unk_20[0x4];
    /* 0x24 */ s32 unk_24; /* 1 function */
    /* 0x28 */ s32 unk_28; /* 1 function */
    /* 0x2C */ s32 unk_2C; /* 1 function */
    /* 0x30 */ u16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x32];
    /* 0x64 */ struct S_func_800D5AD0_program_800B82B0_1_arg1 *unk_64; /* 1 function */
} S_func_800D5EE4_program_800B82B0_1_arg0; /* at least 0x68 bytes */
```

```c
typedef struct S_func_800D7978_program_800B82B0_1_arg0 {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ s16 unk_30; /* 1 function */
    /* 0x32 */ u8 unk_32[0x1F];
    /* 0x51 */ s8 unk_51; /* 1 function */
    /* 0x52 */ u8 unk_52[0x6];
    /* 0x58 */ struct S_D_80127CE0_program_800B82B0_1 *unk_58; /* 1 function */
    /* 0x5C */ struct S_func_800D7978_program_800B82B0_1_arg0_5C *unk_5C; /* 1 function */
    /* 0x60 */ u8 unk_60[0x4];
    /* 0x64 */ struct S_func_800D7978_program_800B82B0_1_arg0_64 *unk_64; /* 1 function */
    /* 0x68 */ u8 unk_68[0x8];
    /* 0x70 */ u16 unk_70; /* 1 function */
} S_func_800D7978_program_800B82B0_1_arg0; /* at least 0x72 bytes */
```
