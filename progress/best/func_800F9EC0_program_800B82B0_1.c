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

s32 func_8010BFB0_program_800B82B0_1(s32, s32);     /* extern */
extern f64 D_800B9FF0_program_800B82B0_1;
extern f32 D_800B9FF8_program_800B82B0_1;

s32 func_800F9EC0_program_800B82B0_1(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 var_ft0;
    s16 var_s0;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s2;
    void *temp_v0;
    void *temp_v0_2;

    temp_ft5 = M2C_FIELD(arg0, f32 *, 0);
    temp_v0 = arg2 + (arg3 * 0x10);
    temp_fs0 = M2C_FIELD(arg1, f32 *, 0) - temp_ft5;
    temp_ft4 = M2C_FIELD(temp_v0, f32 *, 0);
    temp_fa1 = M2C_FIELD(arg0, f32 *, 4);
    temp_fs1 = M2C_FIELD(arg1, f32 *, 4) - temp_fa1;
    temp_fa0 = M2C_FIELD(temp_v0, f32 *, 4);
    temp_ft2 = M2C_FIELD(arg0, f32 *, 8);
    temp_fs2 = M2C_FIELD(arg1, f32 *, 8) - temp_ft2;
    temp_ft1 = M2C_FIELD(temp_v0, f32 *, 8);
    temp_ft3 = (temp_ft4 * temp_fs0) + (temp_fa0 * temp_fs1) + (temp_ft1 * temp_fs2);
    var_s0 = 0;
    if (D_800B9FF0_program_800B82B0_1 < fabs((f64) temp_ft3)) {
        var_ft0 = (M2C_FIELD(temp_v0, f32 *, 0xC) - ((temp_ft4 * temp_ft5) + (temp_fa0 * temp_fa1) + (temp_ft1 * temp_ft2))) / temp_ft3;
    } else {
        var_ft0 = D_800B9FF8_program_800B82B0_1;
    }
    temp_v1 = (arg5 * 0xC) + 4;
    temp_v0_2 = arg4 + temp_v1;
    M2C_FIELD(temp_v0_2, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0) + (var_ft0 * temp_fs0));
    M2C_FIELD(temp_v0_2, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) + (var_ft0 * temp_fs1));
    var_s1 = arg3;
    M2C_FIELD(temp_v0_2, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) + (var_ft0 * temp_fs2));
    if (var_s1 < arg6) {
        var_s2 = (var_s1 * 0x10) + arg2;
        do {
            var_s0 = (var_s0 * 2) | func_8010BFB0_program_800B82B0_1(arg4 + temp_v1, var_s2);
            var_s1 += 1;
            var_s2 += 0x10;
        } while (var_s1 < arg6);
    }
    M2C_FIELD(((arg5 * 2) + arg4), s16 *, 0xC4) = var_s0;
    return var_s0 & 0xFFFF;
}
