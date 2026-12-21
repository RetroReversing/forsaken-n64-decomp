#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u32 gSceneDefaultData;
extern u16 gSceneStateFlags;
extern u32 *gCurrentSceneDataPtr;

/* Points the current scene data at gSceneDefaultData and sets bits 0x20 and 0x40 in gSceneStateFlags */ void sceneResetToDefaultData(void) {
    u16 *flagsPtr = &gSceneStateFlags;
    u32 **dataPtrSlot = &gCurrentSceneDataPtr;
    u32 *defaultData;
    u16 flags = *flagsPtr;
    defaultData = &gSceneDefaultData;
    *dataPtrSlot = defaultData;
    *flagsPtr = flags | 0x60;
}

