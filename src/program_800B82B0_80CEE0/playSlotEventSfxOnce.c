#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 sfxStart(s32 a, s32 b, float c);
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
/* Plays the slot-event sound once when the active save slot has its event bit set, then latches scene flags. */
void playSlotEventSfxOnce(void)
{
    char *base;
    s32 *slot;

    if (!(gSceneStateFlags & 8)) {
        base = gSaveSlotTable;
        slot = (s32 *)(base + (gActiveSlotIndex + (gActiveSlotIndex + (gActiveSlotIndex << 1))));
        if (slot[10] & 0x8000) {
            sfxStart(0x3E, 0, 1.0f);
            gSceneStateFlags |= 0xE;
        }
    }
}
