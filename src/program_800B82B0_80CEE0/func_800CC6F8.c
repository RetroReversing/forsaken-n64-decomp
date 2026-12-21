#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern void resolveRefTable(s32, s32);
extern s16 gPhaseIndex;
extern s32 gPhaseFlags;
extern u8 D_800220A9;
extern s16 gSlotCountdown;
extern s16 slotFrameCount;
extern u8 D_800DD484[];
extern s32 gMenuScreenDesc;
extern s32 *gActiveDataPtr;
typedef struct { s32 a, b; } Ref; extern Ref D_800E54C0[]; typedef struct { u8 a, b; } It; typedef struct { It e[3]; } Row; extern Row gMenuItemStateTable[];
void func_800CC6F8(void) {
    s32 i;
    It *row; s32 t;

    for (i = 0; i < 0x1E; i++) {
        resolveRefTable(D_800E54C0[D_800DD484[i]].a, 0);
    }
    row = gMenuItemStateTable[slotFrameCount].e;
    t = gSlotCountdown * 2 + (s32)row; t = ((u8 *)t)[1]; D_800220A9 = t; t = gPhaseIndex;
    if (t == 0x1D) {
        gPhaseIndex = 5;
        gActiveDataPtr = &gMenuScreenDesc;
        gPhaseFlags &= ~0x2000;
    }
}

