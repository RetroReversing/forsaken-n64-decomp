s32 osRecvMesg(void *, void *, s32);
void func_800D15E8(s32, s32, s32);
void func_800D16B0(void);
extern u16 gActiveBufferIndex;
extern u8 gRasterBarEnabled;
extern u8 D_800E4D78;
extern char gFrameSyncMesgQueue[];

void func_800D18C4(void) {
    if (gRasterBarEnabled != 0) {
        func_800D15E8(0xFF, 0xFF, 0xFF);
    }
    if (D_800E4D78 == 0) {
        osRecvMesg(gFrameSyncMesgQueue, NULL, 1);
    } else {
        D_800E4D78 = 0;
    }
    if (gRasterBarEnabled != 0) {
        func_800D15E8(0, 0xFF, 0);
    }
    func_800D16B0();
    gActiveBufferIndex ^= 1;
}
