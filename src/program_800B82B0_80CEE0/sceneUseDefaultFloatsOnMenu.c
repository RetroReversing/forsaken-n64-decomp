#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern char gSceneDefaultData[];
extern char gSceneMenuRecord[];
extern s16 gActiveRecordIndex;
extern s32 gMenuRecordStack[];
extern u16 gSceneStateFlags;
extern s32 *gCurrentSceneDataPtr;

/* When the top menu record is the scene menu, sets the 0x60 scene flags and points the scene data at the default float block. */ void sceneUseDefaultFloatsOnMenu(void) {
    if (gMenuRecordStack[gActiveRecordIndex] == (s32)gSceneMenuRecord) {
        gSceneStateFlags |= 0x60;
        gCurrentSceneDataPtr = (s32 *)gSceneDefaultData;
    }
}

