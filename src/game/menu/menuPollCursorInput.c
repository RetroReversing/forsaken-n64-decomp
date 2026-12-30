#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 sfxStart(s32 a, s32 b, f32 c);
s16 menuPrevEnabledEntry(s16 a);
s16 menuNextEnabledEntry(s16 a);
void menuRefreshOptionLabels(void);
extern s16 gMenuSlotIndex;
extern s16 D_800DD79A;
extern char gSaveSlotTable[];
extern u16 gSceneFlags;
extern s16 gActiveSlotIndex;

/* Moves the menu cursor to the previous or next enabled entry when the active save slot's input flags request it, plays the cursor sound, then refreshes the mission info. */ void menuPollCursorInput(void) {
    char *gMenuSlotTable;
    s32 *slotWords;
    s16 nextIndex;

    if (!(gSceneFlags & 8)) {
        if (D_800DD79A == 0) {
            gMenuSlotTable = gSaveSlotTable;
            slotWords = (s32 *)(gMenuSlotTable + (gActiveSlotIndex << 2));
            if (slotWords[10] & 0x200) {
                nextIndex = menuPrevEnabledEntry(gMenuSlotIndex);
                gMenuSlotIndex = nextIndex;
                sfxStart(0x3E, 0, 1.0f);
            } else if (slotWords[10] & 0x100) {
                nextIndex = menuNextEnabledEntry(gMenuSlotIndex);
                gMenuSlotIndex = nextIndex;
                sfxStart(0x3E, 0, 1.0f);
            }
        }
        menuRefreshOptionLabels();
    }
}

