#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800CF8DC();
extern char D_800E4000[];
extern u16 D_800E5450;
extern s32 D_800E5460;
extern s32 D_80176334;

void func_800CF74C(s32 arg0) {
    if (D_80176334 == D_800E4000) {
        func_800CF8DC(arg0, D_80176334);
        return;
    }
    D_800E5460 = D_80176334;
    D_800E5450 |= 0xA;
}
