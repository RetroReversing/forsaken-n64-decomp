s32 func_8000BDE4(s32, void *, s32, s32, s32, s32, s32, s32, s32);
void func_800CF8DC(void);
extern u8 D_800E3EF8[];
extern u8 gStorageDataSet[];
extern u8 gDefaultMenuRecord[];
extern u16 gSceneStateFlags;
extern void *gActiveDataPtr;
extern u8 D_800E5650[];
extern void *gCurrentDataSet;

void func_800CF7A0(void) {
    s32 temp_v0;

    temp_v0 = func_8000BDE4(0x14, D_800E5650, 0, 0, 0, 0, 0, 0, 0);
    if ((u32)(temp_v0 - 3) < 2U) goto a;
    if (temp_v0 == 6) goto a;
    if (temp_v0 != 0xA) goto b;
a:
    gActiveDataPtr = D_800E3EF8;
    gSceneStateFlags |= 0xA;
    return;
b:
    if (temp_v0 != 0) {
        if (gCurrentDataSet == gStorageDataSet) {
            gActiveDataPtr = gCurrentDataSet;
        } else {
            gActiveDataPtr = gDefaultMenuRecord;
        }
        gSceneStateFlags |= 0xA;
        return;
    }
    func_800CF8DC();
}
