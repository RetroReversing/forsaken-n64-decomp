#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 sprintf();
void resolveRefTable(s32, s32);
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern s32 gLanguageIndex;
extern u8 gMenuSlotStates[];
extern s16 gMenuCol;
extern s16 gMenuRow;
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
extern u8 gMenuSlotModels[];
extern u8 gMenuCellDrawn[][3];
extern u8 gMenuCellFadeLevels[][3];
typedef struct { s32 a, b; } Ref;
extern Ref D_800E54C0[];
typedef struct { u16 a, b; } Cell;
typedef struct { u16 e[6]; } CellRow;
extern CellRow gMenuSlotTable[];
extern s32 gMissionNameTable[][5];
extern s32 gMissionStatusStrTable[][5];

void initMissionBriefing(void) {
    s32 slotIdx;
    s32 col;
    s32 row;
    CellRow *cellRow;
    s32 t;

    for (row = 0; row < 10; row++) {
        for (col = 0; col < 3; col++) {
            gMenuCellDrawn[row][col] = 0;
            gMenuCellFadeLevels[row][col] = 0;
        }
    }
    gPhaseFlags |= 0x2000;
    gMenuSlotIndex = (&gMenuSlotTable[gMenuRow])->e[gMenuCol * 2 + 1];
    for (slotIdx = 0; slotIdx < 30; slotIdx++) {
        resolveRefTable(D_800E54C0[gMenuSlotModels[slotIdx]].a, 1);
    }
    resolveRefTable(D_800E54C0[gMenuSlotModels[gMenuSlotIndex]].a, 0);
    sprintf(gMissionBriefingTextSlots[0], gMissionTitleFmt, gMissionNameTable[gMenuSlotIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[1], gMissionTitleFmt, gMissionNameTable[gMenuSlotIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[2], gMissionTitleFmtAlt, gMissionNameTable[gMenuSlotIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[3], gMissionTitleFmtSpanish, gMissionNameTable[gMenuSlotIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[4], gMissionTitleFmtItalian, gMissionNameTable[gMenuSlotIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[9], gStatusLineFmt, gMissionStatusStrTable[gMenuSlotStates[gMenuSlotIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[10], gStatusLineFmtFrench, gMissionStatusStrTable[gMenuSlotStates[gMenuSlotIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[11], gStatusLineFmt, gMissionStatusStrTable[gMenuSlotStates[gMenuSlotIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[12], gStatusLineFmtSpanish, gMissionStatusStrTable[gMenuSlotStates[gMenuSlotIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[13], gStatusLineFmt, gMissionStatusStrTable[gMenuSlotStates[gMenuSlotIndex]][gLanguageIndex]);
    gMenuCarouselAngle = gMenuAnglePerSlot * (f32)gMenuRow;
}
