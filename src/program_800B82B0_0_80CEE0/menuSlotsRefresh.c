#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern void resolveRefTable(s32, s32);
extern s16 gMenuSlotIndex;
extern s32 gPhaseFlags;
extern u8 gMenuSelectedState;
extern s16 gMenuCol;
extern s16 gMenuRow;
extern u8 gMenuSlotModels[];
extern s32 gMenuScreenDesc;
extern s32 *gNextMenu;
typedef struct { s32 a, b; } Ref; extern Ref D_800E54C0[]; typedef struct { u8 a, b; } It; typedef struct { It e[3]; } Row; extern Row gMenuItemStateTable[];
/* Re-resolves the 30 menu slot references, caches the selected item's state byte, and returns to the menu screen when the last slot (0x1D) is chosen. */ void menuSlotsRefresh(void) {
    s32 slot;
    It *itemRow; s32 itemValue;

    for (slot = 0; slot < 0x1E; slot++) {
        resolveRefTable(D_800E54C0[gMenuSlotModels[slot]].a, 0);
    }
    itemRow = gMenuItemStateTable[gMenuRow].e;
    itemValue = gMenuCol * 2 + (s32)itemRow; itemValue = ((u8 *)itemValue)[1]; gMenuSelectedState = itemValue; itemValue = gMenuSlotIndex;
    if (itemValue == 0x1D) {
        gMenuSlotIndex = 5;
        gNextMenu = &gMenuScreenDesc;
        gPhaseFlags &= ~0x2000;
    }
}

