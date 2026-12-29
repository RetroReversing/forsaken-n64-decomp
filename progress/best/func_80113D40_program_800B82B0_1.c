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

s32 func_80105BCC_program_800B82B0_1(f32, s32, s16 *, s16 *, M2C_UNK *, s32); /* extern */
extern s32 D_8014B9C4_program_800B82B0_1;

s32 func_80113D40_program_800B82B0_1(void *arg0, s32 arg1, void *arg2, s32 arg3, f32 arg4) {
    s16 sp28[3];
    s16 sp30[3];
    M2C_UNK sp38;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft3;

    temp_fa0 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0);
    temp_ft3 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(arg0, f32 *, 4);
    temp_ft0 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg0, f32 *, 8);
    if (!(sqrtf((temp_fa0 * temp_fa0) + (temp_ft3 * temp_ft3) + (temp_ft0 * temp_ft0)) < arg4)) {
        sp28[0] = (s16) (s32) M2C_FIELD(arg0, f32 *, 0);
        sp28[1] = (s16) (s32) M2C_FIELD(arg0, f32 *, 4);
        sp30[0] = (s16) (s32) temp_fa0;
        sp30[1] = (s16) (s32) temp_ft3;
        sp30[2] = (s16) (s32) temp_ft0;
        sp28[2] = (s16) (s32) M2C_FIELD(arg0, f32 *, 8);
        return func_80105BCC_program_800B82B0_1(temp_fa0, D_8014B9C4_program_800B82B0_1 + (arg1 << 6), sp28, sp30, &sp38, arg3);
    }
    return 0;
}
