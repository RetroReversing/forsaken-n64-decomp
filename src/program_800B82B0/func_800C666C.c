#include "common_local_source_382252089832.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 func_800C5AE8();                                /* extern */
M2C_UNK func_800C64D4(M2C_UNK *, f32, M2C_UNK *);   /* extern */
M2C_UNK guLookAtF(M2C_UNK *, s32, f32, s32, f32, f32, f32, s32, f32, s32); /* extern */
M2C_UNK guMtxCatF(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK guMtxF2L(M2C_UNK *, s32);                   /* extern */
extern f32 D_800B8AD0;
extern M2C_UNK D_800DCDBC;
extern M2C_UNK D_800DCDC8;
extern u16 D_800E5450;
extern s16 D_800E5456;
extern M2C_UNK D_800E5470;
extern M2C_UNK D_800E5A60;
extern M2C_UNK D_800E5A90;
extern f32 D_800E5AC0;
extern f32 D_800E5AC4;

s32 func_800C666C(void) {
    u8 sp28[0x40];
    f32 temp_fs0;
    f32 temp_fv0;
    s32 temp_s5;

    temp_s5 = func_800C5AE8();
    func_800C64D4(&D_800E5A60, D_800E5AC0, &D_800DCDBC);
    func_800C64D4(&D_800E5A90, D_800E5AC0, &D_800DCDC8);
    temp_fs0 = 1.0f;
    guLookAtF(sp28, M2C_FIELD(&D_800DCDBC, s32 *, 0), -M2C_FIELD(&D_800DCDBC, f32 *, 4), M2C_FIELD(&D_800DCDBC, s32 *, 8), M2C_FIELD(&D_800DCDC8, f32 *, 0), -M2C_FIELD(&D_800DCDC8, f32 *, 4), M2C_FIELD(&D_800DCDC8, f32 *, 8), 0, temp_fs0, 0);
    guMtxCatF(sp28, &D_800E5470, sp28);
    guMtxF2L(sp28, temp_s5);
    if (((D_800E5450 & 0x18) == 0x18) || (D_800E5456 == 0xFF)) {
        temp_fv0 = D_800E5AC0 + D_800E5AC4;
        D_800E5AC0 = temp_fv0;
        if (temp_fs0 < temp_fv0) {
            D_800E5AC0 = temp_fs0;
        }
    }
    return temp_s5;
}
