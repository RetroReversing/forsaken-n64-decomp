#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u32 func_8000A0B4(s32 arg0, u32 arg1) {
    u32 var_a2;
    u32 var_v1;
    u8 temp_v0;

    var_v1 = 0;
    var_a2 = 0;
    if (arg1 != 0) {
        __repair_rows: {
            temp_v0 = *(u8 *)(arg0 + var_v1);
            var_v1 += 1;
            var_a2 += temp_v0;
        }
if (var_v1 < arg1) goto __repair_rows;
    }
    return var_a2;
}
