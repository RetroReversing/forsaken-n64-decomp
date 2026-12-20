#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 D_800220AD;
extern s32 D_800E5A40;
extern s32 D_800E5A48;

void func_800CFB10(void) {
    if ((D_800220AD == 0) && (D_800E5A40 != 0x10) && (((s32) D_800E5A48 / 256) != 0)) {
        D_800220AD = 1;
    }
}
