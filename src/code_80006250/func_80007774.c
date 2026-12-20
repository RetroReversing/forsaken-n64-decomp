#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_8007B1B4;
extern f32 D_8007B1B8;

void func_80007774(f32 arg0) {
    D_8007B1B8 = arg0;
    D_8007B1B4 = 2;
}
