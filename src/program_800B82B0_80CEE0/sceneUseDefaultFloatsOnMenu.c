#include "common_local_source_382252089901.h"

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
