#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern char D_800C4AC8_program_800B82B0_1[];
extern char D_8014AD48_program_800B82B0_1[];
extern s32 *pfsErrorMsg;

s32 *func_80110198_program_800B82B0_1(s32 arg0) {
    s32 *temp_a0;

    temp_a0 = *(s32 *)*(s32 *)((arg0 * 4) + D_8014AD48_program_800B82B0_1);
    if (temp_a0 == NULL) {
        pfsErrorMsg = D_800C4AC8_program_800B82B0_1;
        *temp_a0 = -1;
    }
    return temp_a0;
}

