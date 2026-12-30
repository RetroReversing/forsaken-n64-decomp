#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
u32 guRandom(void);
void sndPostRequest(s32, s16);
void sndStopAndResetLevel(void);
extern s16 gPhase;
extern u16 gPhaseArg;
extern s16 gMenuSlotIndex;
extern s16 D_8002209A;
extern u8 gSceneUsedMask;
extern s32 phaseState;
extern s32 gSceneSeqStep;
extern u8 D_800220CC[];
extern u8 D_800220D4[];
extern s32 gSceneRotateBase;
extern s32 gSceneSeqCounter;
extern s32 gSceneFirstPick;
extern s16 gSceneStepStride;
extern s16 gSceneStepTable[4];
extern s16 gSceneStepRemaining;

/* One step of the menu sequence state machine: sets the phase for each intro state, and in the idle state picks the next random scene step table and music cue. Returns 1 while the sequence is still running, 0 when it ends. */ s32 phaseMenuSequenceStep(void) {
    s32 result;
    s32 i;
    s32 count;
    s32 done;
    s32 pick;
    s32 pickA;
    s32 pickB;
    s32 bit;
    s32 mask;

    switch (phaseState) {
    case 1:
        gPhase = 9;
        gPhaseArg = 8;
        gSceneStepRemaining = 0;
        gSceneStepStride = 0;
        gMenuSlotIndex = 0xE;
        D_8002209A = 10;
        sndStopAndResetLevel();
        sndPostRequest(2, 0x100);
        return 0;
    case 2:
        gPhase = 9;
        gPhaseArg = 8;
        gSceneStepRemaining = 0;
        gSceneStepStride = 0;
        gMenuSlotIndex = 5;
        D_8002209A = 10;
        sndStopAndResetLevel();
        sndPostRequest(2, 0x100);
        return 0;
    case 3:
        gPhase = 9;
        gPhaseArg = 8;
        gSceneStepRemaining = 0;
        gSceneStepStride = 0;
        gMenuSlotIndex = 3;
        D_8002209A = 10;
        sndStopAndResetLevel();
        sndPostRequest(2, 0x100);
        phaseState = 4;
        return 1;
    case 4:
        gPhase = 7;
        gPhaseArg = 0;
        gSceneStepRemaining = -1;
        gSceneStepStride = 0;
        gMenuSlotIndex = 0x19;
        D_8002209A = 10;
        phaseState = 5;
        return 1;
    case 5:
        gPhase = 7;
        gPhaseArg = 0;
        gSceneStepRemaining = -1;
        gSceneStepStride = 0;
        gMenuSlotIndex = 0x1D;
        D_8002209A = 10;
        phaseState = 6;
        return 1;
    case 6:
        gPhase = 7;
        gPhaseArg = 0;
        gSceneStepRemaining = -1;
        gSceneStepStride = 0;
        gMenuSlotIndex = 0x1A;
        D_8002209A = 10;
        return 0;
    case 0:
        if (gPhase == 2 || gPhase == 7 || gPhase == 9) {
            result = 1;
            switch (gSceneSeqStep) {
            case 0:
            default:
                if (gSceneUsedMask == 0xFF) {
                    gSceneUsedMask = 0;
                    gSceneFirstPick = 0;
                }
                if (gSceneFirstPick == 0) {
                    gSceneFirstPick = 1;
                    pick = (s32)guRandom() % 8;
                    gSceneStepTable[0] = pick;
                    gPhase = 9;
                    gPhaseArg = 7;
                    gSceneStepRemaining = -1;
                    gSceneStepStride = 1;
                    gMenuSlotIndex = D_800220D4[guRandom() % 3];
                    D_8002209A = 10;
                    sndPostRequest(2, 0x100);
                } else {
                    count = 0;
                    for (i = 0; i < 8; i++) {
                        if (!((gSceneUsedMask >> i) & 1)) {
                            count++;
                        }
                    }
                    if (count >= 5) {
                        count = 4;
                    }
                    mask = gSceneUsedMask;
                    for (i = 0; i < count; i++) {
                        done = 0;
                        do {
                            pick = (s32)guRandom() % 8;
                            bit = 1 << pick;
                            if (!(mask & bit & 0xFF)) {
                                done = 1;
                                mask |= bit;
                                gSceneStepTable[i] = pick;
                            }
                        } while (done == 0);
                    }
                    gPhase = 7;
                    gSceneStepRemaining = -1;
                    gSceneStepStride = count;
                    gMenuSlotIndex = D_800220D4[guRandom() % 3];
                    D_8002209A = 10;
                    sndPostRequest(4, 0x100);
                }
                break;
            case 1:
                pick = gSceneRotateBase + (s32)guRandom() % 7;
                gSceneRotateBase = pick % 8;
                gSceneStepTable[0] = pick % 8;
                gSceneStepTable[1] = (pick + 1) % 8;
                gSceneStepTable[2] = (pick + 2) % 8;
                gSceneStepTable[3] = (pick + 3) % 8;
                gPhase = 2;
                gSceneStepRemaining = -1;
                gSceneStepStride = 3;
                gMenuSlotIndex = 0x14;
                D_8002209A = 10;
                break;
            case 2:
                pickA = (s32)guRandom() % 8;
                pickB = (s32)guRandom() % 8;
                gSceneStepTable[0] = pickA % 8;
                gSceneStepTable[1] = (pickA + 1) % 8;
                gSceneStepTable[2] = pickB % 8 + 8;
                gSceneStepTable[3] = (pickB + 1) % 8 + 8;
                gPhase = 2;
                gSceneStepRemaining = -1;
                gSceneStepStride = (s32)guRandom() % 3 + 2;
                gMenuSlotIndex = D_800220CC[guRandom() % 5];
                D_8002209A = 10;
                guRandom();
                sndPostRequest(1, 0x100);
                break;
            case 3:
                gPhase = 2;
                gSceneStepRemaining = -1;
                gSceneStepStride = 0;
                gMenuSlotIndex = 0x16;
                break;
            }
            gSceneSeqCounter += (s32)guRandom() % 2;
            if (gSceneSeqCounter >= 11) {
                gSceneSeqCounter = 0;
                result = 0;
            } else {
                gSceneSeqStep = (gSceneSeqStep + 1) % 4;
            }
            return result;
        }
        return 0;
    }
}

