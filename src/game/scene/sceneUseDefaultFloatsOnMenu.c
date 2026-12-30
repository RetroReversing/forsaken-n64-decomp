#include "common_local_source_382252089901.h"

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
