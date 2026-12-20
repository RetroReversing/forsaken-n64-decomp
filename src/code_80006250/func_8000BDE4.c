#include "common_local_source_382252089440.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK osSendMesg(M2C_UNK *, s32 *, M2C_UNK);      /* extern */
extern M2C_UNK D_8008E600;
extern M2C_UNK D_8008E670;

s32 func_8000BDE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp10[9];
    s32 sp38;
    s32 var_s0;

    var_s0 = 1;
    sp38 = -1;
for (;;)
{
    if (sp38 != 0) {
        sp10[1] = arg1;
        sp10[2] = arg2;
        sp10[0] = arg0;
        sp10[4] = arg4;
        sp10[5] = arg5;
        sp10[6] = arg6;
        sp10[7] = arg7;
        sp10[8] = arg8;
        sp10[3] = arg3;
        osSendMesg(&D_8008E600, sp10, 1);
        osRecvMesg(&D_8008E670, &sp38, 1);
        var_s0 += 1;
        if (var_s0 >= 0xA) {

        } else {
            continue;
        }
    }
break;
}
    return sp38;
}
