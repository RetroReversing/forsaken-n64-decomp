#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { char pad0[0x28]; s32 buttons[4]; } PadState;
typedef struct { s32 text[5]; char pad14[0x10]; s32 name[5]; } LabelTable;
typedef struct { char pad0[0xC]; u16 flags; } MenuRecord;

s32 guRandom(void);
void sfxStart(s32, void *, f32);
void drawMenuItemModel(f32 (*)[4], f32, f32, f32, s16, s8, f32, s32);
s16 sceneNextFreeSlot(s32);
s16 scenePrevFreeSlot(s32);
void playerSelectSetDone(void);
void guRotateRPYF(f32 (*)[4], f32, f32, f32);

extern s8 gAvailablePadIndices[];
extern s16 gPhase;
extern s16 gSceneStepTable[];
extern s16 gSceneStepRemaining;
extern s32 gSelectNamePtrTable[];
extern s32 D_800DC6A8[];
extern s32 gRootMenu;
extern f32 D_800DD184;
extern f32 D_800DD188;
extern f32 D_800DD18C;
extern f32 D_800DD190;
extern f32 gPlayerSelectSpinAngle;
extern f32 D_800DD198;
extern s32 gSceneMenuRecord;
extern s32 D_800DD794;
extern s32 D_800E34AC;
extern s8 gPlayerSelectCpuDelay;
extern PadState gSaveSlotTable;
extern u16 gSceneFlags;
extern s32 *gNextMenu;
extern s16 gPlayerSelectIndex;
extern s16 gPlayerSelectChoice;
extern s16 gPlayerSelectNumber;
extern s8 gPlayerSelectFeedbackActive;
extern s8 gPlayerSelectFeedbackFrame;
extern s8 gPlayerSelectDoneFlag;
extern s8 gPlayerSelectLocked;
extern LabelTable gPlayerLabelTable;
extern u8 gPlayerSelectCpuRolls;
extern u8 gPlayerSelectCpuPrevDir;
extern MenuRecord gPlayerSelectMenuRecord;

/* Per-frame player select screen: handles the prev/next slot picks and select for each player, plays feedback, advances to the next player or leaves to the next menu, and spins the model. */ void func_800CB70C(void) {
    f32 mtx[4][4];
    u8 nextPressed = 0;
    u8 prevPressed = 0;
    u8 selectPressed = 0;

    if (!(gSceneFlags & 8)) {
        if (gPlayerSelectFeedbackActive) {
            gPlayerSelectFeedbackFrame++;
            if (gPlayerSelectFeedbackFrame == 6) {
                gPlayerSelectChoice = gSceneStepTable[gPlayerSelectIndex];
                gPlayerLabelTable.name[0] = gSelectNamePtrTable[gPlayerSelectChoice];
                gPlayerLabelTable.name[1] = gSelectNamePtrTable[gPlayerSelectChoice];
                gPlayerLabelTable.name[2] = gSelectNamePtrTable[gPlayerSelectChoice];
                gPlayerLabelTable.name[3] = gSelectNamePtrTable[gPlayerSelectChoice];
                gPlayerLabelTable.name[4] = gSelectNamePtrTable[gPlayerSelectChoice];
                if (gPlayerSelectIndex <= gSceneStepRemaining) {
                    sprintf((char *)gPlayerLabelTable.text[0], "PLAYER %d", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.text[1], "JOUEUR %d", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.text[2], "SPIELER %d", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.text[3], "JUGADOR %d", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.text[4], "GIOCATORE %d", gPlayerSelectIndex + 1);
                } else {
                    sprintf((char *)gPlayerLabelTable.text[0], "PLAYER %d CPU", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.text[1], "JOUEUR %d ORD", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.text[2], "SPIELER %d CPU", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.text[3], "JUGADOR %d CPU", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.text[4], "GIOCATORE %d CPU", gPlayerSelectIndex + 1);
                }
            }
            if (gPlayerSelectFeedbackFrame > 10) {
                gPlayerSelectFeedbackFrame = 0;
                gPlayerSelectFeedbackActive = 0;
            }
        } else if (!gPlayerSelectLocked) {
            if (gPlayerSelectIndex <= gSceneStepRemaining) {
                if (gSaveSlotTable.buttons[gAvailablePadIndices[gPlayerSelectIndex]] & 0x200) {
                    prevPressed = 1;
                } else if (gSaveSlotTable.buttons[gAvailablePadIndices[gPlayerSelectIndex]] & 0x100) {
                    nextPressed = 1;
                }
                if (gSaveSlotTable.buttons[gAvailablePadIndices[gPlayerSelectIndex]] & 0x8000) {
                    selectPressed = 1;
                    gPlayerSelectLocked = 1;
                }
            } else {
                if (gPlayerSelectCpuRolls == 0) {
                    selectPressed = 1;
                    gPlayerSelectLocked = 1;
                } else {
                    gPlayerSelectCpuRolls--;
                    if (gPlayerSelectCpuRolls) {
                        gPlayerSelectCpuDelay = 7;
                    } else {
                        gPlayerSelectCpuDelay = 30;
                    }
                    if (gPlayerSelectCpuPrevDir) {
                        prevPressed = 1;
                    } else {
                        nextPressed = 1;
                    }
                }
            }
        }
        if (prevPressed && !gPlayerSelectLocked) {
            gSceneStepTable[gPlayerSelectIndex] = scenePrevFreeSlot(gSceneStepTable[gPlayerSelectIndex]);
            gPlayerSelectFeedbackActive = 1;
            gPlayerSelectFeedbackFrame = 0;
            sfxStart(0x21, 0, 1.0f);
        }
        if (nextPressed && !gPlayerSelectLocked) {
            gSceneStepTable[gPlayerSelectIndex] = sceneNextFreeSlot(gSceneStepTable[gPlayerSelectIndex]);
            gPlayerSelectFeedbackActive = 1;
            gPlayerSelectFeedbackFrame = 0;
            sfxStart(0x21, 0, 1.0f);
        }
        if (selectPressed) {
            gPlayerSelectDoneFlag = 0;
            sfxStart(D_800DC6A8[gSceneStepTable[gPlayerSelectIndex]], playerSelectSetDone, 1.0f);
        }
        if (gPlayerSelectDoneFlag) {
            gPlayerSelectLocked = 0;
            gPlayerSelectDoneFlag = 0;
            gPlayerSelectIndex++;
            if (gPlayerSelectIndex >= gPlayerSelectNumber) {
                gNextMenu = &gRootMenu;
                gSceneFlags |= 0xA;
                gPlayerSelectMenuRecord.flags &= ~4;
                if (gPhase == 1) {
                    gNextMenu = &gSceneMenuRecord;
                    gPlayerSelectMenuRecord.flags |= 4;
                } else if (gPhase == 3) {
                    gNextMenu = &D_800E34AC;
                } else {
                    gNextMenu = &D_800DD794;
                }
            } else {
                gSceneStepTable[gPlayerSelectIndex] = sceneNextFreeSlot(gSceneStepTable[gPlayerSelectIndex]);
                if (gPlayerSelectIndex > gSceneStepRemaining) {
                    gPlayerSelectCpuDelay = 10;
                    gPlayerSelectCpuRolls = guRandom() % 8 + 2;
                    if (guRandom() % 100 > 50) {
                        gPlayerSelectCpuPrevDir = 0;
                    } else {
                        gPlayerSelectCpuPrevDir = 1;
                    }
                }
                gPlayerSelectFeedbackActive = 1;
                gPlayerSelectFeedbackFrame = 0;
            }
        }
    }
    gPlayerSelectSpinAngle -= 1.0f;
    if (gPlayerSelectSpinAngle <= 0.0f) {
        gPlayerSelectSpinAngle = 360.0f;
    }
    guRotateRPYF(mtx, D_800DD190, gPlayerSelectSpinAngle, D_800DD198);
    drawMenuItemModel(mtx, D_800DD184, D_800DD188, D_800DD18C, gPlayerSelectChoice, gPlayerSelectFeedbackFrame, 1.0f, 1);
}

