extern s16 gActiveRecordIndex;
extern char gMenuRecordStack[];
extern u16 gSceneStateFlags;
extern s32 gCurrentSceneDataPtr;

void func_800CF87C(void) {
    s32 *p;
    u16 *q;

    q = &gSceneStateFlags;
    *q = *q | 0x6E;
    p = ((s32 **)gMenuRecordStack)[gActiveRecordIndex];
    gCurrentSceneDataPtr = p[7];
}
