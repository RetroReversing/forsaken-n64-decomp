#include "common_local_source_382252089429.h"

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

M2C_UNK func_800C8780(s32, s16, s16, s16, s32);     /* extern */

s32 func_8000B278(void *arg0, s16 arg1, s16 arg2, s32 arg3) {
    s32 temp_a0;
    s32 temp_s0;
    void *temp_v1;

    temp_s0 = arg3 & 0xFF;
    if (temp_s0 == 0) {
        return M2C_FIELD(arg0, u8 *, 1) + 1;
    }
    temp_v1 = arg0 + (temp_s0 * 8);
    temp_a0 = M2C_FIELD(temp_v1, s32 *, 0xE4);
    if (temp_a0 != 0) {
        func_800C8780(temp_a0, arg1, arg2, M2C_FIELD(temp_v1, s16 *, 0xE0), (s32) M2C_FIELD(arg0, u8 *, 0));
    }
    return M2C_FIELD((arg0 + temp_s0), u8 *, 1) + 1;
}
