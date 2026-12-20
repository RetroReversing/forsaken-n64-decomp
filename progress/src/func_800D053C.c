extern u32 gSceneDefaultFloatBlock;
extern u16 gSceneStateFlags;
extern u32 *gCurrentSceneDataPtr;

void func_800D053C(void) {
    u16 *p = &gSceneStateFlags;
    u32 **q = &gCurrentSceneDataPtr;
    u32 *r;
    u16 t = *p;
    r = &gSceneDefaultFloatBlock;
    *q = r;
    *p = t | 0x60;
}
