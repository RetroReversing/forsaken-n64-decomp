#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 sceneBlendBegin();
extern char gSceneFloatBlock[];
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;

/* Starts the scene's float blend once the active save slot's event bit (0x8000) is set; skipped while scene flag 8 is already set. */
void sceneCheckSlotEventBlend(void) {
char *__repair_addr;

    char *slot;
    if (!(gSceneStateFlags & 8)) {
        slot = gSaveSlotTable;
        slot += gActiveSlotIndex * 4;
{ char *__fence_p; do { __fence_p = slot; } while (0); __repair_addr = (char *)(__fence_p + 0x28); }

        if (*(s32 *)(__repair_addr) & 0x8000) {
            gSceneStateFlags |= 9;
            sceneBlendBegin(gSceneFloatBlock, 0);
        }
    }
}
