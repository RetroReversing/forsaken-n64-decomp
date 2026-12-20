extern u32 gSceneDefaultData;
extern u16 gSceneStateFlags;
extern u32 *gCurrentSceneDataPtr;

void sceneResetToDefaultData(void) {
    u16 *p = &gSceneStateFlags;
    u32 **q = &gCurrentSceneDataPtr;
    u32 *r;
    u16 t = *p;
    r = &gSceneDefaultData;
    *q = r;
    *p = t | 0x60;
}
