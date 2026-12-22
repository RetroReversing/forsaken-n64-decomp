#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; s32 c; } SlotEntry;
extern f32 gSceneTimerSeconds;
extern u16 gMenuCol;
extern u16 gMenuRow;
extern u8 gMenuSlotStates[];
extern SlotEntry gMenuSlotTable[];

/* Advances the menu cursor and marks the slots it lands on, with more or fewer steps depending on how far into the scene timer we are. */ void func_800C5070(void) {
    f32 sceneSeconds = gSceneTimerSeconds;

    if (sceneSeconds <= 100.0f) {
        gMenuCol++;
        gMenuRow++;
        gMenuSlotStates[gMenuSlotTable[(s16)gMenuRow].a] = 2;
        gMenuSlotStates[gMenuSlotTable[(s16)gMenuRow].b] = 2;
    } else if (sceneSeconds <= 150.0f) {
        gMenuRow++;
        gMenuSlotStates[gMenuSlotTable[(s16)gMenuRow].a] = 2;
    } else {
        gMenuCol--;
        gMenuRow++;
    }
}

