#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8000A0B4();
extern char D_80023430[];

void func_800088B4(s32 arg0) {
    s32 temp_a0;
    void *var_s0;

    var_s0 = (arg0 * 0x14) + D_80023430;
    if (var_s0 != NULL) {
        do {
            temp_a0 = M2C_FIELD(var_s0, s32 *, 0);
            if ((temp_a0 != 0) && (M2C_FIELD(var_s0, s32 *, 4) == 1)) {
                M2C_FIELD(var_s0, s32 *, 0xC) = func_8000A0B4(temp_a0, M2C_FIELD(var_s0, s32 *, 8));
            }
            var_s0 = M2C_FIELD(var_s0, void **, 0x10);
        } while (var_s0 != NULL);
    }
}
