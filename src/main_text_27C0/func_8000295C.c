#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 getPhaseCode(void);
void copyFourShorts(void);
void copyFourShortsToWork(void);
void sndSilenceAndRestoreLevel(void);
void pfsThreadStart(void);
s32 phaseMenuSequenceStep(void);
void loadUpkEntryAndFlush(s32);
void createSystemThreads(void);
void sndPostRequest(s32, s16);
void pfsPostRequest(s32);
void phaseAdvanceOrMenu(void);
void func_800C6CE0(void);
extern s32 gZBufferBoundaryErrorText;
extern s16 gPhase;
extern s16 gMenuSlotIndex;
extern u8 gPlayerFrags[];
extern s32 phaseState;
extern s32 D_800220B8;
extern u32 *pfsErrorMsg;
extern f32 gSortKeys[];
extern u8 gMenuSlotStates[];
extern s16 gSceneStepStride;
extern u8 D_8004013C[];
extern s16 gLivesSetting;
extern s32 D_80040148;
extern s16 D_8004014C;
extern f32 D_80040160[];
extern s16 gSceneStepRemaining;
extern s16 D_8004017A;
extern u8 D_800B4580[];
extern s32 D_800B4780;

/* Game main loop, run by the system init thread: checks the z-buffer layout, starts the pak and sound threads, then runs each phase until it ends. */
void func_8000295C(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 savedSlotIndex;
    s32 menuResult;
    s32 phaseSoundCode;
    s32 one = 1;

    if ((D_800B4780 & 0xFFF00000) != ((s32)D_800B4580 & 0xFFF00000)) {
        pfsErrorMsg = (u32 *)&gZBufferBoundaryErrorText;
        *(s32 *)0 = -1;
    }
    for (i = 0; i < 0x1E; i++) {
        gMenuSlotStates[i] = 0;
    }
    pfsThreadStart();
    pfsPostRequest(3);
    createSystemThreads();
    gLivesSetting = 3;
    loadUpkEntryAndFlush(1);
    phaseAdvanceOrMenu();
    gPhase = 2;
    gSceneStepRemaining = -1;
    gSceneStepStride = 0;
    gMenuSlotIndex = 0x16;
    loadUpkEntryAndFlush(0);
    func_800C6CE0();
    gPhase = 2;
    gSceneStepRemaining = -1;
    gSceneStepStride = 3;
    gMenuSlotIndex = 0x14;
    loadUpkEntryAndFlush(0);
    func_800C6CE0();
    gPhase = 0;
    while (1) {
        if (gMenuSlotIndex < 0) {
            gMenuSlotIndex &= 0x7FFF;
        } else {
            sndPostRequest(3, 0x100);
            loadUpkEntryAndFlush(1);
            phaseAdvanceOrMenu();
        }
        D_800220B8 = 0;
        if (phaseState != 0) {
            D_800220B8 = one;
            for (j = 0; j < 4; j++) {
                D_80040160[j] = gSortKeys[j];
            }
            D_8004014C = gSceneStepRemaining;
            D_8004017A = gSceneStepStride;
        }
        D_80040148 = 0;
        copyFourShorts();
        while (D_80040148 == 0) {
            savedSlotIndex = gMenuSlotIndex;
            menuResult = phaseMenuSequenceStep();
            D_8004013C[1] = D_8004013C[0];
            gPlayerFrags[3] = 0;
            gPlayerFrags[2] = 0;
            gPlayerFrags[1] = 0;
            gPlayerFrags[0] = 0;
            phaseSoundCode = getPhaseCode();
            if (phaseSoundCode != -1) {
                sndPostRequest(phaseSoundCode, 0x100);
            }
            loadUpkEntryAndFlush(0);
            func_800C6CE0();
            if (menuResult != 1) {
                break;
            }
        }
        copyFourShortsToWork();
        if (D_800220B8 == one) {
            D_800220B8 = 0;
            for (k = 0; k < 4; k++) {
                gSortKeys[k] = D_80040160[k];
            }
            gSceneStepRemaining = D_8004014C;
            gSceneStepStride = D_8004017A;
        }
        if (phaseState != 0) {
            sndSilenceAndRestoreLevel();
            phaseState = 7;
            gPhase = one;
            gPlayerFrags[0] = one;
            gMenuSlotIndex = savedSlotIndex;
        }
    }
}
