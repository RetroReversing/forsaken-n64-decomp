#include "common.h"

s32 osRecvMesg(void *, void *, s32);
void func_800D15E8(s32, s32, s32);
void func_800D16B0(void);
extern u16 D_800E4CF0;
extern u8 D_800E4CF2;
extern u8 D_800E4D78;
extern char D_801777A8[];

void func_800D18C4(void) {
    if (D_800E4CF2 != 0) {
        func_800D15E8(0xFF, 0xFF, 0xFF);
    }
    if (D_800E4D78 == 0) {
        osRecvMesg(D_801777A8, NULL, 1);
    } else {
        D_800E4D78 = 0;
    }
    if (D_800E4CF2 != 0) {
        func_800D15E8(0, 0xFF, 0);
    }
    func_800D16B0();
    D_800E4CF0 ^= 1;
}
