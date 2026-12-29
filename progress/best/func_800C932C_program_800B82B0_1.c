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

void fontDrawString(s32, u8 *, s16, s16); /* matched callee */
extern f64 D_800B8538_program_800B82B0_1;
extern f32 D_800B8540_program_800B82B0_1;
extern f32 D_800B8544_program_800B82B0_1;
extern f32 D_80145958_program_800B82B0_1;
extern f32 D_8014595C_program_800B82B0_1;
extern f32 D_80145960_program_800B82B0_1;
extern f32 D_80145964_program_800B82B0_1;
extern M2C_UNK gCrashFontTable;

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
} Rec_func_800C932C_program_800B82B0_1_D_8014A588_program_800B82B0_1;
extern Rec_func_800C932C_program_800B82B0_1_D_8014A588_program_800B82B0_1 D_8014A588_program_800B82B0_1;

void func_800C932C_program_800B82B0_1(s32 arg0, s32 arg1, s32 arg2, u8 *arg3, f32 arg4) {
    f32 temp_fa0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_ft3 = (f32) arg0;
    temp_fa0 = (f32) arg1;
    temp_fv0 = (f32) arg2;
    temp_fv1 = (D_8014A588_program_800B82B0_1.mC * temp_ft3) + (D_8014A588_program_800B82B0_1.m1C * temp_fa0) + (D_8014A588_program_800B82B0_1.m2C * temp_fv0) + D_8014A588_program_800B82B0_1.m3C;
    if (temp_fv1 != 0.0f) {
        temp_ft3_2 = ((D_8014A588_program_800B82B0_1.m8 * temp_ft3) + (D_8014A588_program_800B82B0_1.m18 * temp_fa0) + (D_8014A588_program_800B82B0_1.m28 * temp_fv0) + D_8014A588_program_800B82B0_1.m38) / temp_fv1;
        if (!(arg4 < temp_ft3_2)) {
            temp_ft2 = ((((D_8014A588_program_800B82B0_1.m0 * temp_ft3) + (D_8014A588_program_800B82B0_1.m10 * temp_fa0) + (D_8014A588_program_800B82B0_1.m20 * temp_fv0) + D_8014A588_program_800B82B0_1.m30) / temp_fv1) * D_80145958_program_800B82B0_1) + D_80145960_program_800B82B0_1;
            temp_ft1 = (2.0f * D_80145964_program_800B82B0_1) - (((((D_8014A588_program_800B82B0_1.m4 * temp_ft3) + (D_8014A588_program_800B82B0_1.m14 * temp_fa0) + (D_8014A588_program_800B82B0_1.m24 * temp_fv0) + D_8014A588_program_800B82B0_1.m34) / temp_fv1) * D_8014595C_program_800B82B0_1) + D_80145964_program_800B82B0_1);
            if (!(D_800B8538_program_800B82B0_1 < fabs((f64) temp_ft3_2)) && !(temp_ft2 < 0.0f) && !(D_800B8540_program_800B82B0_1 < temp_ft2) && !(temp_ft1 < 0.0f) && !(D_800B8544_program_800B82B0_1 < temp_ft1)) {
                fontDrawString((s32) &gCrashFontTable, arg3, (s16) (s32) temp_ft2, (s16) (s32) temp_ft1);
            }
        }
    }
}
