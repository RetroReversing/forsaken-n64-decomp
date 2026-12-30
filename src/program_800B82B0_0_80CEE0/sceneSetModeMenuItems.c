#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 pad[0xE]; s16 count; void *items; } MenuList;
extern s16 gSceneStepStride;
extern MenuList gModeMenuRecord;
extern u8 gModeMenuItems1[], gModeMenuItems2[], gModeMenuItems3[];

/* Points the mode menu at the item list for the current player-count stride (1 players: list 1, 2: list 2, 3: list 3 with five entries). */ void sceneSetModeMenuItems(void) {
    switch (gSceneStepStride) {
    case 1:
    default:
        gModeMenuRecord.items = gModeMenuItems1;
        gModeMenuRecord.count = 6;
        break;
    case 2:
        gModeMenuRecord.items = gModeMenuItems2;
        gModeMenuRecord.count = 6;
        break;
    case 3:
        gModeMenuRecord.items = gModeMenuItems3;
        gModeMenuRecord.count = 5;
        break;
    }
}

