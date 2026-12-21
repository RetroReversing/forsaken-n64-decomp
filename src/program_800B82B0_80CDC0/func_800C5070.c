#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; s32 c; } SlotEntry;
extern f32 gSceneTimerSeconds;
extern u16 gSlotCountdown;
extern u16 slotFrameCount;
extern u8 slotStates[];
extern SlotEntry slotTable[];

void func_800C5070(void) {
    f32 t = gSceneTimerSeconds;

    if (t <= 100.0f) {
        gSlotCountdown++;
        slotFrameCount++;
        slotStates[slotTable[(s16)slotFrameCount].a] = 2;
        slotStates[slotTable[(s16)slotFrameCount].b] = 2;
    } else if (t <= 150.0f) {
        slotFrameCount++;
        slotStates[slotTable[(s16)slotFrameCount].a] = 2;
    } else {
        gSlotCountdown--;
        slotFrameCount++;
    }
}

