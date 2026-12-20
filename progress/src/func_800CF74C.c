/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800CF8DC();
extern char gStorageDataSet[];
extern u16 gSceneStateFlags;
extern s32 gActiveDataPtr;
extern s32 gCurrentDataSet;

void func_800CF74C(s32 arg0) {
    if (gCurrentDataSet == gStorageDataSet) {
        func_800CF8DC(arg0, gCurrentDataSet);
        return;
    }
    gActiveDataPtr = gCurrentDataSet;
    gSceneStateFlags |= 0xA;
}
