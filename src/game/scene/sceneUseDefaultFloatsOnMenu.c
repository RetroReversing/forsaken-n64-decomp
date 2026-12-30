#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern char gSceneDefaultData[];
extern char gSceneMenuRecord[];
extern s16 gMenuStackDepth;
extern s32 gMenuRecordStack[];
extern u16 gSceneFlags;
extern s32 *gCurrentSceneData;

/* When the top menu record is the scene menu, sets the 0x60 scene flags and points the scene data at the default float block. */ void sceneUseDefaultFloatsOnMenu(void) {
    if (gMenuRecordStack[gMenuStackDepth] == (s32)gSceneMenuRecord) {
        gSceneFlags |= 0x60;
        gCurrentSceneData = (s32 *)gSceneDefaultData;
    }
}

