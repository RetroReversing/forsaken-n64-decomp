extern char gSceneDefaultFloatBlock[];
extern char gSceneMenuRecord[];
extern s16 gActiveRecordIndex;
extern s32 gMenuRecordStack[];
extern u16 gSceneStateFlags;
extern s32 *gCurrentSceneDataPtr;

void func_800CE368(void) {
    if (gMenuRecordStack[gActiveRecordIndex] == (s32)gSceneMenuRecord) {
        gSceneStateFlags |= 0x60;
        gCurrentSceneDataPtr = (s32 *)gSceneDefaultFloatBlock;
    }
}
