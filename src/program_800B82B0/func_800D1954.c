#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800D1954(s32 arg0) {
    return (arg0 & ~0xF) + 0x10;
}
