#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns 1 while any of the SP status busy bits (mask 0x1C) is set, else 0. */ s32 func_80018C20(void) {
    return (*(volatile s32 *)0xA4040010 & 0x1C) != 0;
}

