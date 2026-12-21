#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 sprintf();
void resolveRefTable(s32, s32);
extern s16 gPhaseIndex;
extern s32 gPhaseFlags;
extern s32 gLanguageIndex;
extern u8 slotStates[];
extern s16 gSlotCountdown;
extern s16 slotFrameCount;
extern s32 gMissionBriefingTextSlots[];
extern char gMissionTitleFmt[];
extern char gMissionTitleFmtAlt[];
extern char gMissionTitleFmtSpanish[];
extern char gMissionTitleFmtItalian[];
extern char gStatusLineFmt[];
extern char gStatusLineFmtFrench[];
extern char gStatusLineFmtSpanish[];
extern f32 gMenuCarouselAngle;
extern f32 gMenuAnglePerSlot;
extern u8 D_800DD484[];
extern u8 D_800DD4A4[][3];
extern u8 gMenuCellFadeLevels[][3];
typedef struct { s32 a, b; } Ref;
extern Ref D_800E54C0[];
typedef struct { u16 a, b; } Cell;
typedef struct { u16 e[6]; } CellRow;
extern CellRow slotTable[];
extern s32 gMissionNameTable[][5];
extern s32 gMissionStatusStrTable[][5];

void func_800CC32C(void) {
    s32 i;
    s32 j; s32 k;
    CellRow *row; s32 t;

    for (k = 0; k < 10; k++) {
        for (j = 0; j < 3; j++) {
            D_800DD4A4[k][j] = 0;
            gMenuCellFadeLevels[k][j] = 0;
        }
    }
    gPhaseFlags |= 0x2000;
    gPhaseIndex = (&slotTable[slotFrameCount])->e[gSlotCountdown * 2 + 1];
    for (i = 0; i < 30; i++) {
        resolveRefTable(D_800E54C0[D_800DD484[i]].a, 1);
    }
    resolveRefTable(D_800E54C0[D_800DD484[gPhaseIndex]].a, 0);
    sprintf(gMissionBriefingTextSlots[0], gMissionTitleFmt, gMissionNameTable[gPhaseIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[1], gMissionTitleFmt, gMissionNameTable[gPhaseIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[2], gMissionTitleFmtAlt, gMissionNameTable[gPhaseIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[3], gMissionTitleFmtSpanish, gMissionNameTable[gPhaseIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[4], gMissionTitleFmtItalian, gMissionNameTable[gPhaseIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[9], gStatusLineFmt, gMissionStatusStrTable[slotStates[gPhaseIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[10], gStatusLineFmtFrench, gMissionStatusStrTable[slotStates[gPhaseIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[11], gStatusLineFmt, gMissionStatusStrTable[slotStates[gPhaseIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[12], gStatusLineFmtSpanish, gMissionStatusStrTable[slotStates[gPhaseIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[13], gStatusLineFmt, gMissionStatusStrTable[slotStates[gPhaseIndex]][gLanguageIndex]);
    gMenuCarouselAngle = gMenuAnglePerSlot * (f32)slotFrameCount;
}

