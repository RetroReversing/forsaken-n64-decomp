#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gPhase;
extern u16 gSceneStepStride;
extern u16 gSceneStepTable[];
extern u16 gSceneStepRemaining;
extern s32 gSelectNamePtrTable[];
extern s32 gPlayerLabelTable[];
extern s16 gPlayerSelectIndex;
extern s16 gPlayerSelectChoice;
extern u16 gPlayerSelectNumber;
extern u8 gPlayerSelectFeedbackActive;
extern u8 gPlayerSelectFeedbackFrame;
extern u8 gPlayerSelectDoneFlag;
extern u8 gPlayerSelectLocked;
int sprintf();

/* Resets the player-select screen state, rebuilds the per-language "PLAYER n" label strings and points the name slots at the currently selected name. */ void playerSelectReset(void) {
    s32 selectNamePtr;

    gPlayerSelectIndex = 0;
    if (gPhase == 1 || gPhase == 3) {
        gSceneStepRemaining = 0;
        gSceneStepStride = 0;
        gPlayerSelectNumber = 1;
    } else {
        gPlayerSelectNumber = gSceneStepRemaining + gSceneStepStride + 1;
    }
    gSceneStepTable[3] = 1;
    gSceneStepTable[2] = 1;
    gSceneStepTable[1] = 1;
    gSceneStepTable[0] = 1;
    gPlayerSelectFeedbackFrame = 0;
    gPlayerSelectFeedbackActive = 0;
    gPlayerSelectChoice = gSceneStepTable[gPlayerSelectIndex];
    sprintf(gPlayerLabelTable[0], "PLAYER 1");
    sprintf(gPlayerLabelTable[1], "JOUEUR 1");
    sprintf(gPlayerLabelTable[2], "SPIELER 1");
    sprintf(gPlayerLabelTable[3], "JUGADOR 1");
    sprintf(gPlayerLabelTable[4], "GIOCATORE 1");
    gPlayerSelectDoneFlag = 0;
    selectNamePtr = gSelectNamePtrTable[gPlayerSelectChoice];
    gPlayerSelectLocked = 0;
    gPlayerLabelTable[13] = selectNamePtr;
    gPlayerLabelTable[12] = selectNamePtr;
    gPlayerLabelTable[11] = selectNamePtr;
    gPlayerLabelTable[10] = selectNamePtr;
    gPlayerLabelTable[9] = selectNamePtr;
}
