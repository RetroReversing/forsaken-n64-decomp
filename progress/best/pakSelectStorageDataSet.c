s32 pakCheckSaveFiles();
s32 sceneLoadActiveRecord(s32, void *);
extern s8 D_800220AD;
extern char gPakFallbackDataSet[];
extern char gStorageDataSet[];
extern char gNoStorageDataSet[];
extern u16 gSceneStateFlags;
extern void *gActiveDataPtr;
extern s32 D_800E5A40;
extern s32 gStorageFreeSpace;
extern void *gCurrentDataSet;
extern s32 gSavedSceneDataPtr;

void pakSelectStorageDataSet(void) {
    void *p;
    s32 t;

    t = pakCheckSaveFiles();
    if ((u32)(t - 3) < 2U) goto blkA;
    if (t == 6) goto blkA;
    if (t != 0xA) goto notA;
blkA:
    gCurrentDataSet = gStorageDataSet;
    gSavedSceneDataPtr = 0;
    p = gPakFallbackDataSet;
    { { void *__fence_p; do { __fence_p = p; } while (0); gActiveDataPtr = __fence_p; }
    gSceneStateFlags |= 0xA; return; }
notA:
    if (t != 0) {
        p = gStorageDataSet;
        { { void *__fence_p; do { __fence_p = p; } while (0); gActiveDataPtr = __fence_p; }
    gSceneStateFlags |= 0xA; return; }
    }
    if (D_800E5A40 != 0x10) {
        if (((s32)gStorageFreeSpace / 256) != 0) goto call;
    }
    if (t != 0) goto call;
    p = gNoStorageDataSet;
    { { void *__fence_p; do { __fence_p = p; } while (0); gActiveDataPtr = __fence_p; }
    gSceneStateFlags |= 0xA; return; }
call:
    sceneLoadActiveRecord(t, &gActiveDataPtr);
    D_800220AD = 1;
    return;
    { void *__fence_p; do { __fence_p = p; } while (0); gActiveDataPtr = __fence_p; }
    gSceneStateFlags |= 0xA;
}
