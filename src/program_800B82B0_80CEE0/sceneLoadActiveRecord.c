#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s16 gActiveRecordIndex;
extern char gMenuRecordStack[];
extern u16 gSceneStateFlags;
extern s32 gCurrentSceneDataPtr;

/* Sets scene state flags 0x6E, then makes the active menu record's word 7 the current scene data pointer. */ void sceneLoadActiveRecord(void) {
    s32 *record;
    u16 *flags;

    flags = &gSceneStateFlags;
    *flags = *flags | 0x6E;
    record = ((s32 **)gMenuRecordStack)[gActiveRecordIndex];
    gCurrentSceneDataPtr = record[7];
}

