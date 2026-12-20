#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_800233FC;
extern s8 D_80023400;

void func_800073D8(f32 arg0) {
    D_800233FC = arg0;
    D_80023400 = 1;
}
