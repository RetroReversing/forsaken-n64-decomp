#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 sfxStart(s32, s32, f32);
extern char gSceneDefaultData[];
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern s32 gActiveDataPtr;
extern s32 *gCurrentSceneDataPtr;
extern s32 gCurrentDataSet;

/* Same slot flag check as sceneCheckSlotTransition, but the 0x4000 case points the scene data at the default float table and sets scene-state bits 0x2E and 0x40. */ void sceneCheckSlotTransitionDefault(void) {
    char *slotBase;
    s32 slotFlags;

    if (!(gSceneStateFlags & 8)) {
        { slotBase = gSaveSlotTable; }
        slotFlags = *(s32 *)((gActiveSlotIndex * 4) + slotBase + 0x28);
        if (slotFlags & 0x8000) {
            sfxStart(0x3E, 0, 1.0f);
            gActiveDataPtr = gCurrentDataSet;
            gSceneStateFlags |= 0xA;
            return;
        }
        if (slotFlags & 0x4000) {
            sfxStart(0x2E, 0, 1.0f);
            gCurrentSceneDataPtr = (s32 *)gSceneDefaultData;
            gSceneStateFlags |= 0x6E;
        }
    }
}
