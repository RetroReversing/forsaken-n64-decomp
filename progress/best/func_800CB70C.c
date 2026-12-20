u32 guRandom(void);
void *sfxStart(s32, s32, f32);
void *func_800C5D20(void *, s32, s32, s32, s32, s32, f32, s32);
s16 func_800CB414(s16);
s16 func_800CB4C8(s16);
void guRotateRPYF(void *, s32, f32, s32);
extern s32 playerSelectSetDone;
extern s8 D_8002208C;
extern s16 gPhase;
extern s32 gSceneStepTable;
extern s16 D_80040178;
extern f32 D_800B8FF8;
extern f32 D_800B8FFC;
extern s32 gSelectNamePtrTable;
extern s32 D_800DC6A8;
extern s32 D_800DD070;
extern s32 D_800DD184;
extern s32 D_800DD188;
extern s32 D_800DD18C;
extern s32 D_800DD190;
extern f32 D_800DD194;
extern s32 D_800DD198;
extern s32 gSceneMenuRecord;
extern s32 D_800DD794;
extern s32 D_800E34AC;
extern s8 D_800E5392;
extern s32 gSaveSlotTable;
extern u16 gSceneStateFlags;
extern s32 *gActiveDataPtr;
extern s16 gPlayerSelectIndex;
extern u16 gPlayerSelectChoice;
extern s16 gPlayerSelectNumber;
extern s8 gPlayerSelectFeedbackActive;
extern u8 gPlayerSelectFeedbackFrame;
extern s8 gPlayerSelectDoneFlag;
extern s8 gPlayerSelectLocked;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    char pad14[0x10];
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
} Rec_D_800DD108;
extern Rec_D_800DD108 gPlayerLabelTable;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_D_800E5390;
extern Rec_D_800E5390 D_800E5390;
typedef struct {
    char pad0[0xC];
    u16 mC;
} Rec_D_800DD150;
extern Rec_D_800DD150 gPlayerSelectMenuRecord;

void func_800CB70C(void) {
    u8 __repair_narrow_0;
    f32 sp20[16];
    s32 *var_a1;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v1_4;
    
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_4;
    u16 temp_a1;
    u16 temp_v1_5;
    u32 temp_v1_6;
    u8 temp_v1;

    var_s4 = 0;
    var_s3 = 0;
    var_s2 = 0;
    if (!(gSceneStateFlags & 8)) {
        if (gPlayerSelectFeedbackActive != 0) {
            temp_v1 = gPlayerSelectFeedbackFrame + 1;
            gPlayerSelectFeedbackFrame = temp_v1;
            if ((s8) temp_v1 == 6) {
                temp_a1 = ((u16 *)&gSceneStepTable)[gPlayerSelectIndex];
                var_a1 = (s32 *)((char *)&gSelectNamePtrTable + ((s32) (temp_a1 << 0x10) >> 0xE));
                gPlayerLabelTable.m24 = *var_a1;
                gPlayerLabelTable.m28 = *var_a1;
                gPlayerLabelTable.m2C = *var_a1;
                gPlayerLabelTable.m30 = *var_a1;
                var_s2 = *var_a1;
                gPlayerSelectChoice = temp_a1;
                gPlayerLabelTable.m34 = var_s2;
                if (D_80040178 >= gPlayerSelectIndex) {
                    sprintf((char *)gPlayerLabelTable.m0, "PLAYER %d", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.m4, "JOUEUR %d", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.m8, "SPIELER %d", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.mC, "JUGADOR %d", gPlayerSelectIndex + 1);
                    var_a1 = (s32 *)"GIOCATORE %d";
                    sprintf((char *)gPlayerLabelTable.m10, (char *)var_a1, gPlayerSelectIndex + 1);
                } else {
                    sprintf((char *)gPlayerLabelTable.m0, "PLAYER %d CPU", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.m4, "JOUEUR %d ORD", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.m8, "SPIELER %d CPU", gPlayerSelectIndex + 1);
                    sprintf((char *)gPlayerLabelTable.mC, "JUGADOR %d CPU", gPlayerSelectIndex + 1);
                    var_a1 = (s32 *)"GIOCATORE %d CPU";
                    sprintf((char *)gPlayerLabelTable.m10, (char *)var_a1, gPlayerSelectIndex + 1);
                }
            }
            var_v0 = var_s3 & 0xFF;
            if ((s8) gPlayerSelectFeedbackFrame >= 0xB) {
                gPlayerSelectFeedbackFrame = 0;
                gPlayerSelectFeedbackActive = 0;
                var_v0 = var_s3 & 0xFF;
            }
        } else {
            var_v0 = 0 & 0xFF;
            if (gPlayerSelectLocked == 0) {
                if (gPlayerSelectIndex <= D_80040178) {
                    if ((((s32 *)((u8 *)&gSaveSlotTable + D_8002208C * 4))[0]) & 0x200) {
                        var_s3 = 1;
                    } else if ((((s32 *)((u8 *)&gSaveSlotTable + D_8002208C * 4))[0]) & 0x100) {
                        var_s4 = 1;
                    }
                    if ((((s32 *)((u8 *)&gSaveSlotTable + D_8002208C * 4))[0]) & 0x8000) {
                        var_s2 = 1;
                        gPlayerSelectLocked = 1;
                    }
                    var_v0 = var_s3 & 0xFF;
                } else {
                    if (D_800E5390.m0 == 0) {
                        var_s2 = 1;
                        gPlayerSelectLocked = 1;
                        var_v0 = var_s3 & 0xFF;
                    } else {
                        D_800E5390.m0 = (D_800E5390.m0 - 1);
                        if ((unsigned char)(D_800E5390.m0 - 1)) {
                            D_800E5392 = 7;
                        } else {
                            D_800E5392 = 0x1E;
                        }
                        if (D_800E5390.m1 == 0) {
                            var_s4 = 1;
                            var_v0 = var_s3 & 0xFF;
                        } else {
                            var_v0 = var_s3 & 0xFF;
                        }
                    }
                }
            }
        }
        if (var_v0 != 0 && gPlayerSelectLocked == 0) {
            temp_v0_2 = func_800CB4C8(((u16 *)&gSceneStepTable)[gPlayerSelectIndex]);
            ((s16 *)&gSceneStepTable)[gPlayerSelectIndex] = temp_v0_2;
            gPlayerSelectFeedbackActive = 1;
            gPlayerSelectFeedbackFrame = 0;
            sfxStart(0x21, NULL, 1.0f);
            var_v0_3 = var_s4 & 0xFF;
        } else {
            var_v0_3 = var_s4 & 0xFF;
        }
        if (var_v0_3 != 0 && gPlayerSelectLocked == 0) {
            temp_v0_3 = func_800CB414(((u16 *)&gSceneStepTable)[gPlayerSelectIndex]);
            gPlayerSelectFeedbackActive = 1;
            gPlayerSelectFeedbackFrame = 0;
            ((s16 *)&gSceneStepTable)[gPlayerSelectIndex] = temp_v0_3;
            sfxStart(0x21, NULL, 1.0f);
            var_v0_4 = var_s2 & 0xFF;
        } else {
            var_v0_4 = var_s2 & 0xFF;
        }
        if (var_v0_4 != 0) {
            gPlayerSelectDoneFlag = 0;
            sfxStart(*((s32 *)((char *)&D_800DC6A8 + ((u16 *)&gSceneStepTable)[gPlayerSelectIndex] * 4)), &playerSelectSetDone, 1.0f);
        }
        if (gPlayerSelectDoneFlag != 0) {
            gPlayerSelectLocked = 0;
            gPlayerSelectDoneFlag = 0;
            temp_v1_4 = (u16) gPlayerSelectIndex + 1;
            gPlayerSelectIndex = temp_v1_4;
            if (temp_v1_4 >= gPlayerSelectNumber) {
                gActiveDataPtr = &D_800DD070;
                temp_v1_5 = gPlayerSelectMenuRecord.mC & 0xFFFB;
                gSceneStateFlags |= 0xA;
                gPlayerSelectMenuRecord.mC = temp_v1_5;
                if (gPhase == 1) {
                    gActiveDataPtr = &gSceneMenuRecord;
                    gPlayerSelectMenuRecord.mC = (u16) (temp_v1_5 | 4);
                } else if (gPhase == 3) {
                    gActiveDataPtr = &D_800E34AC;
                } else {
                    gActiveDataPtr = &D_800DD794;
                }
            } else {
                ((s16 *)&gSceneStepTable)[gPlayerSelectIndex] = func_800CB414(((u16 *)&gSceneStepTable)[temp_v1_4]);
                if (D_80040178 < gPlayerSelectIndex) {
                    D_800E5392 = 0xA;
                    temp_v1_6 = guRandom();
                    if ((s32) temp_v1_6 < 0) {
                        
                    }
                    __repair_narrow_0 = (u8) ((temp_v1_6 - (((s32) (temp_v1_6 + 7) >> 3) * 8)) + 2);
                    { u8 x = __repair_narrow_0; if (x < 5)
{ D_800E5390.m0 = x; }
else
{ D_800E5390.m0 = x; } }
                    if ((guRandom() % 100) >= 0x33) {
                        D_800E5390.m1 = 0U;
                    } else {
                        D_800E5390.m1 = 1U;
                    }
                }
                gPlayerSelectFeedbackActive = 1;
                gPlayerSelectFeedbackFrame = 0;
            }
        }
    }
    {
        f32 temp_fv0;
        temp_fv0 = D_800DD194 - 1.0f;
        D_800DD194 = temp_fv0;
        if (temp_fv0 <= 0.0f) {
            D_800DD194 = 360.0f;
        }
        guRotateRPYF(&sp20, D_800DD190, D_800DD194, D_800DD198);
        func_800C5D20(&sp20, D_800DD184, D_800DD188, D_800DD18C, (s32) (s16) gPlayerSelectChoice, (s32) (s8) gPlayerSelectFeedbackFrame, 1.0f, 1);
    }
}
