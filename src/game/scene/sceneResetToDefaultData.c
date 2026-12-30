#include "common_local_source_382252089937.h"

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
