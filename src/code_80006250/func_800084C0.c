#include "common.h"

u32 func_80018E00(void);
extern char D_8038F828[];
extern char D_803B5028[];

void func_800084C0(u32 arg0, u32 arg1, u32 arg2) {
    char *var_a1;
    char *var_a2;
    u32 temp_v1;
    u32 var_a0;
    u32 i;
    s16 temp_a0;
    u32 ab;

    var_a0 = func_80018E00() >> 1;
    i = var_a0 * 4;
    if (var_a0 >= 0xF0U) {
        do {
            var_a0 -= 0xF0;
        } while (var_a0 >= 0xF0U);
        i = var_a0 * 4;
    }
    temp_v1 = (i + var_a0) << 7;
    var_a2 = temp_v1 + D_8038F828;
    var_a1 = temp_v1 + D_803B5028;
    ab = ((arg0 << 8) & 0xF800) | ((arg1 * 8) & 0x7C0);
    temp_a0 = (((arg2 >> 2) & 0x3E) | ab) | 1;
    for (i = 0; (i & 0xFFFF) < 2U; i++) {
        *(s16 *)var_a2 = temp_a0;
        var_a2 += 2;
        *(s16 *)var_a1 = temp_a0;
        var_a1 += 2;
    }
}
