#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 sfxStart(s32 a, s32 b, float c);
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;

/* Same as sceneSlotUnlockSfx: plays the unlock chime when the active save slot's unlock bit is set, then marks scene flags 0xE as done. Second copy, called from a table. */ void sceneSlotUnlockSfx2(void) {
    char *saveSlots;
    if (!(gSceneStateFlags & 8)) {
        saveSlots = gSaveSlotTable;
        s32 *entry = (s32 *)(saveSlots + (gActiveSlotIndex + (gActiveSlotIndex + (gActiveSlotIndex << 1))));
        if (entry[10] & 0x8000) {
            sfxStart(0x3E, 0, 1.0f);
            gSceneStateFlags |= 0xE;
        }
    }
}

