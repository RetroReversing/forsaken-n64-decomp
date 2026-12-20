#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_8003C0B8;
extern u16 D_80040150;

void func_800028EC(void) {
    s32 var_a1;
    char *var_a0;
    char *var_v1;
    u16 temp_v0;

    var_a1 = 0;
    var_a0 = &D_8003C0B8;
    var_v1 = &D_80040150;
    do {
        temp_v0 = *(u16 *)var_v1;
        var_v1 += 2;
        var_a1 += 1;
        *(u16 *)var_a0 = temp_v0;
        var_a0 += 2;
    } while (var_a1 < 4);
}
