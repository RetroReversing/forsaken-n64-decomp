#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { char pad0[0x28]; s32 buttons[4]; } PadState;
typedef struct { s32 text[5]; char pad14[0x10]; s32 name[5]; } LabelTable;
typedef struct { char pad0[0xC]; u16 flags; } MenuRecord;

s32 guRandom(void);
void sfxStart(s32, void *, f32);
void drawMenuItemModel(f32 (*)[4], f32, f32, f32, s16, s8, f32, s32);
s16 func_800CB414(s32);
s16 func_800CB4C8(s32);
void playerSelectSetDone(void);
void guRotateRPYF(f32 (*)[4], f32, f32, f32);

extern s8 gAvailablePadIndices[];
extern s16 gPhase;
extern s16 gSceneStepTable[];
extern s16 D_80040178;
extern s32 gSelectNamePtrTable[];
extern s32 D_800DC6A8[];
extern s32 gRootMenu;
extern f32 D_800DD184;
extern f32 D_800DD188;
extern f32 D_800DD18C;
extern f32 D_800DD190;
extern f32 D_800DD194;
extern f32 D_800DD198;
extern s32 gSceneMenuRecord;
extern s32 D_800DD794;
extern s32 D_800E34AC;
extern s8 D_800E5392;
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
extern u8 D_800E5390;
extern u8 D_800E5391;
extern MenuRecord gPlayerSelectMenuRecord;

void func_800CB70C(void) {
    f32 mtx[4][4];
    u8 next = 0;
    u8 prev = 0;
    u8 select = 0;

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
                if (gPlayerSelectIndex <= D_80040178) {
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
            if (gPlayerSelectIndex <= D_80040178) {
                if (gSaveSlotTable.buttons[gAvailablePadIndices[gPlayerSelectIndex]] & 0x200) {
                    prev = 1;
                } else if (gSaveSlotTable.buttons[gAvailablePadIndices[gPlayerSelectIndex]] & 0x100) {
                    next = 1;
                }
                if (gSaveSlotTable.buttons[gAvailablePadIndices[gPlayerSelectIndex]] & 0x8000) {
                    select = 1;
                    gPlayerSelectLocked = 1;
                }
            } else {
                if (D_800E5390 == 0) {
                    select = 1;
                    gPlayerSelectLocked = 1;
                } else {
                    D_800E5390--;
                    if (D_800E5390) {
                        D_800E5392 = 7;
                    } else {
                        D_800E5392 = 30;
                    }
                    if (D_800E5391) {
                        prev = 1;
                    } else {
                        next = 1;
                    }
                }
            }
        }
        if (prev && !gPlayerSelectLocked) {
            gSceneStepTable[gPlayerSelectIndex] = func_800CB4C8(gSceneStepTable[gPlayerSelectIndex]);
            gPlayerSelectFeedbackActive = 1;
            gPlayerSelectFeedbackFrame = 0;
            sfxStart(0x21, 0, 1.0f);
        }
        if (next && !gPlayerSelectLocked) {
            gSceneStepTable[gPlayerSelectIndex] = func_800CB414(gSceneStepTable[gPlayerSelectIndex]);
            gPlayerSelectFeedbackActive = 1;
            gPlayerSelectFeedbackFrame = 0;
            sfxStart(0x21, 0, 1.0f);
        }
        if (select) {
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
                gSceneStepTable[gPlayerSelectIndex] = func_800CB414(gSceneStepTable[gPlayerSelectIndex]);
                if (gPlayerSelectIndex > D_80040178) {
                    D_800E5392 = 10;
                    D_800E5390 = guRandom() % 8 + 2;
                    if (guRandom() % 100 > 50) {
                        D_800E5391 = 0;
                    } else {
                        D_800E5391 = 1;
                    }
                }
                gPlayerSelectFeedbackActive = 1;
                gPlayerSelectFeedbackFrame = 0;
            }
        }
    }
    D_800DD194 -= 1.0f;
    if (D_800DD194 <= 0.0f) {
        D_800DD194 = 360.0f;
    }
    guRotateRPYF(mtx, D_800DD190, D_800DD194, D_800DD198);
    drawMenuItemModel(mtx, D_800DD184, D_800DD188, D_800DD18C, gPlayerSelectChoice, gPlayerSelectFeedbackFrame, 1.0f, 1);
}

