#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u32 gSceneDefaultData;
extern u16 gSceneFlags;
extern u32 *gCurrentSceneData;

/* Points the current scene data at gSceneDefaultData and sets bits 0x20 and 0x40 in gSceneFlags */ void sceneResetToDefaultData(void) {
    u16 *flagsPtr = &gSceneFlags;
    u32 **dataPtrSlot = &gCurrentSceneData;
    u32 *defaultData;
    u16 flags = *flagsPtr;
    defaultData = &gSceneDefaultData;
    *dataPtrSlot = defaultData;
    *flagsPtr = flags | 0x60;
}

