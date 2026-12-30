#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* fitted from the matched look-alike resolveRefTable (100% similar) by autopilot */
extern s32 D_80137590_program_800B82B0_1;
extern s32 D_801375AC_program_800B82B0_1;

void func_8011A6C8_program_800B82B0_1(s32 *ref, s32 which) {
    s32 *table;
    s32 count;
    s32 end;
    s32 k;
    s32 *dest;
    s32 index;

    count = ref[1];
    if (which == 0) {
        table = &D_801375AC_program_800B82B0_1;
    } else if (which == 1) {
        table = &D_80137590_program_800B82B0_1;
    } else {
        table = &D_801375AC_program_800B82B0_1;
    }
    end = count * 2;
    for (k = 0; k < end; k += 2) {
        dest = (s32 *) ref[k + 2];
        index = ref[k + 3];
        *dest = table[index];
    }
}
