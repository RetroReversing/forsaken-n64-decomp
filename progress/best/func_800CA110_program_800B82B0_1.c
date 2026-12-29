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

M2C_UNK func_800CA4E0_program_800B82B0_1(); /* extern */

void func_800CA110_program_800B82B0_1(f32 arg0, f32 arg1, s16 arg2, f32 arg3, f32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14) {
    u8 sp[256];
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fv0;
    f32 var_fa1;
    s16 temp_v0;
    s16 temp_v1;
    s16 var_s2;
    s32 temp_a2;
    s32 temp_fv1;
    s32 var_s0;

    var_fa1 = arg1;
    var_s0 = arg5;
    temp_a2 = (s16) arg9 * 2;
    temp_v1 = M2C_FIELD((sp + temp_a2), s16 *, 0x40);
    if (((s16) arg6 * (s16) arg7 * temp_v1) >= 0x1001) {
        var_s2 = 0;
        temp_fv0 = (f32) (s16) arg7;
        temp_fs1 = temp_fv0 / (f32) (0x1000 / (s32) ((s16) arg6 * temp_v1));
        temp_fv1 = (s32) (temp_fv0 / temp_fs1);
        temp_fs2 = (arg3 - var_fa1) / temp_fs1;
        if (temp_fs1 > 0.0f) {
            sp48 = (s32) (s16) arg8;
            sp50 = (s32) (s16) arg10;
            sp54 = (s32) (s16) arg11;
            sp4C = (s32) (s16) arg9;
            do {
                temp_fs0 = var_fa1 + temp_fs2;
                func_800CA4E0_program_800B82B0_1(arg0, var_fa1, arg2, temp_fs0, arg4, var_s0, (s32) (s16) arg6, (s32) (s16) temp_fv1, sp48, sp4C, sp50, sp54, (s32) (s16) arg12, (s32) (s16) arg13, (s32) (s16) arg14);
                var_fa1 = temp_fs0;
                temp_v0 = var_s2 + 1;
                var_s2 = temp_v0;
                var_s0 += (s16) arg6 * (s16) temp_fv1 * M2C_FIELD((sp + temp_a2), s16 *, 0x40);
            } while ((f32) temp_v0 < temp_fs1);
        }
    } else {
        func_800CA4E0_program_800B82B0_1(arg0, M2C_BITWISE(f32, (s16) arg7), (s16) arg6, M2C_BITWISE(f32, arg2), arg3, M2C_BITWISE(s32, arg4), var_s0, (s32) (s16) arg6, (s32) (s16) arg7, (s32) (s16) arg8, (s32) (s16) arg9, (s32) (s16) arg10, (s32) (s16) arg11, (s32) (s16) arg12, (s32) (s16) arg13, (s32) (s16) arg14);
    }
}
