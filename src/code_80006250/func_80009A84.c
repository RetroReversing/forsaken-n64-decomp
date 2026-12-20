#include "common.h"

/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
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

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK D_80081B60;
extern M2C_UNK D_8008A028;

void func_80009A84(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(&D_8008A028, s32 *, 0) = arg0;
    M2C_FIELD(&D_8008A028, s32 *, 4) = arg1;
    M2C_FIELD(&D_8008A028, s32 *, 8) = arg2;
    M2C_FIELD(&D_8008A028, s32 *, 0xC) = arg3;
    M2C_FIELD(&D_8008A028, s32 *, 0x10) = arg4;
    M2C_FIELD(&D_8008A028, s32 *, 0x14) = arg5;
    osSendMesg(&D_80081B60, &D_8008A028, 1);
}
