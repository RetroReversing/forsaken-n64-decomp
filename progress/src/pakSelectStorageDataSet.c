extern s32 pakCheckSaveFiles(void);
extern void sceneLoadActiveRecord(void);
extern s8 D_800220AD;
extern u8 gPakFallbackDataSet[];
extern u8 gStorageDataSet[];
extern u8 gNoStorageDataSet[];
extern u16 gSceneFlags;
extern u8 *gNextMenu;
extern s32 gSaveFileCount;
extern s32 gStorageFreeSpace;
extern u8 *gCurrentDataSet;
extern s32 gSavedSceneDataPtr;

void pakSelectStorageDataSet(void) {
    s32 r;

    r = pakCheckSaveFiles();
    if (r == 3 || r == 4 || r == 6 || r == 0xA) {
        gCurrentDataSet = gStorageDataSet;
        gSavedSceneDataPtr = 0;
        gNextMenu = gPakFallbackDataSet;
        gSceneFlags |= 0xA;
    } else if (r != 0) {
        gNextMenu = gStorageDataSet;
        gSceneFlags |= 0xA;
    } else if ((gSaveFileCount == 0x10 || gStorageFreeSpace / 256 == 0) && r == 0) {
        gNextMenu = gNoStorageDataSet;
        gSceneFlags |= 0xA;
    } else {
        D_800220AD = 1;
        sceneLoadActiveRecord();
    }
}
