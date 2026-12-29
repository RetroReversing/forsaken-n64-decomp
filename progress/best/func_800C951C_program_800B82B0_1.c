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

M2C_UNK func_800CA110_program_800B82B0_1(f32, f32, M2C_UNK, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern f32 D_800B8550_program_800B82B0_1;
extern f32 D_800B8554_program_800B82B0_1;
extern f64 D_800B8558_program_800B82B0_1;
extern f32 D_800B8560_program_800B82B0_1;
extern f32 D_800B8564_program_800B82B0_1;
extern f32 D_800B8568_program_800B82B0_1;
extern f32 D_80145958_program_800B82B0_1;
extern f32 D_8014595C_program_800B82B0_1;
extern f32 D_80145960_program_800B82B0_1;
extern f32 D_80145964_program_800B82B0_1;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
    f32 m34;
    f32 m38;
    f32 m3C;
} Rec_func_800C951C_program_800B82B0_1_D_8014A588_program_800B82B0_1;
extern Rec_func_800C951C_program_800B82B0_1_D_8014A588_program_800B82B0_1 D_8014A588_program_800B82B0_1;
typedef struct {
    M2C_UNK m0;
} Rec_func_800C951C_program_800B82B0_1_D_800B8548_program_800B82B0_1;
extern Rec_func_800C951C_program_800B82B0_1_D_800B8548_program_800B82B0_1 D_800B8548_program_800B82B0_1;

void func_800C951C_program_800B82B0_1(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fa1;

    temp_fv0 = (f32) arg0;
    temp_fs1 = (f32) arg1;
    temp_fs2 = (f32) arg2;
    temp_ft3 = (D_8014A588_program_800B82B0_1.mC * temp_fv0) + (D_8014A588_program_800B82B0_1.m1C * temp_fs1) + (D_8014A588_program_800B82B0_1.m2C * temp_fs2) + D_8014A588_program_800B82B0_1.m3C;
    if (temp_ft3 != 0.0f) {
        temp_fs0 = ((D_8014A588_program_800B82B0_1.m8 * temp_fv0) + (D_8014A588_program_800B82B0_1.m18 * temp_fs1) + (D_8014A588_program_800B82B0_1.m28 * temp_fs2) + D_8014A588_program_800B82B0_1.m38) / temp_ft3;
        temp_ft4 = ((((D_8014A588_program_800B82B0_1.m0 * temp_fv0) + (D_8014A588_program_800B82B0_1.m10 * temp_fs1) + (D_8014A588_program_800B82B0_1.m20 * temp_fs2) + D_8014A588_program_800B82B0_1.m30) / temp_ft3) * D_80145958_program_800B82B0_1) + D_80145960_program_800B82B0_1;
        temp_ft2 = (f32) (s16) (s32) ((f32) (s16) arg6 * D_800B8550_program_800B82B0_1);
        var_fa1 = temp_ft2 / temp_ft3;
        temp_ft1 = var_fa1;
        temp_ft3_2 = (2.0f * D_80145964_program_800B82B0_1) - (((((D_8014A588_program_800B82B0_1.m4 * temp_fv0) + (D_8014A588_program_800B82B0_1.m14 * temp_fs1) + (D_8014A588_program_800B82B0_1.m24 * temp_fs2) + D_8014A588_program_800B82B0_1.m34) / temp_ft3) * D_8014595C_program_800B82B0_1) + D_80145964_program_800B82B0_1);
        if (var_fa1 < 0.0f) {
            var_fa1 = D_800B8554_program_800B82B0_1;
        }
        temp_fv0_2 = temp_ft2 * temp_ft1;
        temp_ft0 = temp_ft2 * var_fa1;
        temp_fa0 = temp_ft4 - temp_fv0_2;
        temp_fa1 = temp_ft3_2 - temp_ft0;
        temp_ft1_2 = temp_ft4 + temp_fv0_2;
        temp_fv1 = temp_ft3_2 + temp_ft0;
        if (!(D_800B8558_program_800B82B0_1 < fabs((f64) temp_fs0)) && !(temp_ft1_2 < 0.0f) && !(D_800B8560_program_800B82B0_1 < temp_fa0) && !(temp_fv1 < 0.0f) && !(D_800B8564_program_800B82B0_1 < temp_fa1)) {
            func_800CA110_program_800B82B0_1(temp_fa0, temp_fa1, M2C_UNALIGNED32(D_800B8548_program_800B82B0_1.m0), arg4, temp_ft1_2, temp_fv1, temp_fs0 * D_800B8568_program_800B82B0_1, arg3, (s32) (s16) arg4, (s32) (s16) arg5, (s32) (s16) arg7, (s32) (s16) arg8, (s32) (s16) arg9, (s32) (s16) arg10, (s32) (s16) arg11, (s32) (s16) arg12, (s32) (s16) arg13);
        }
    }
}
