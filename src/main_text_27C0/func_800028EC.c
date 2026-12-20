#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_8003C0B8;
extern u16 gSceneStepTable;

/* Copies four 16-bit values from gSceneStepTable to D_8003C0B8. */ void func_800028EC(void) {
    s32 i;
    char *dst;
    char *src;
    u16 value;

    i = 0;
    dst = &D_8003C0B8;
    src = &gSceneStepTable;
    do {
        value = *(u16 *)src;
        src += 2;
        i += 1;
        *(u16 *)dst = value;
        dst += 2;
    } while (i < 4);
}

