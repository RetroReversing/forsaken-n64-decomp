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

void func_8010CEE4_program_800B82B0_1(void *, f32, void *); /* matched callee */
extern f32 D_800C4764_program_800B82B0_1;
extern f32 D_800C4768_program_800B82B0_1;
extern f32 D_800C476C_program_800B82B0_1;
extern f32 D_800C4770_program_800B82B0_1;

f32 func_8010D000_program_800B82B0_1(void *arg0, void *arg1, f32 arg2) {
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[3];
    f32 sp40[3];
    f32 temp_fs4;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;

    sp40[0] = M2C_FIELD(arg1, f32 *, 0);
    sp40[1] = M2C_FIELD(arg1, f32 *, 4);
    sp40[2] = M2C_FIELD(arg1, f32 *, 8);
    func_8010CEE4_program_800B82B0_1(arg0, M2C_FIELD(arg0, f32 *, 0x30), sp10);
    func_8010CEE4_program_800B82B0_1(arg0, M2C_FIELD(arg0, f32 *, 0x30) + arg2, sp20);
    temp_ft2 = sp10[0] - sp20[0];
    temp_ft1 = sp10[1] - sp20[1];
    temp_fv1 = sp10[2] - sp20[2];
    var_fs2 = D_800C4764_program_800B82B0_1;
    sp30[2] = temp_fv1;
    temp_fv1_2 = arg2 + var_fs2;
    sp30[0] = temp_ft2;
    sp30[1] = temp_ft1;
    var_fs0 = M2C_FIELD(arg0, f32 *, 0x30);
    var_fs1 = D_800C4768_program_800B82B0_1;
    temp_fs4 = sqrtf((temp_ft2 * temp_ft2) + (temp_ft1 * temp_ft1) + (temp_fv1 * temp_fv1)) * D_800C476C_program_800B82B0_1;
    if (var_fs0 <= temp_fv1_2) {
loop_2:
        func_8010CEE4_program_800B82B0_1(arg0, var_fs0, sp30);
        temp_ft0 = sp30[0] - sp40[0];
        temp_fv1_3 = sp30[1] - sp40[1];
        temp_fv0 = sp30[2] - sp40[2];
        sp30[0] = temp_ft0;
        sp30[1] = temp_fv1_3;
        sp30[2] = temp_fv0;
        temp_ft1_2 = sqrtf((temp_ft0 * temp_ft0) + (temp_fv1_3 * temp_fv1_3) + (temp_fv0 * temp_fv0));
        if (temp_ft1_2 <= temp_fs4) {
            return var_fs0;
        }
        if ((temp_ft1_2 < var_fs1) || (var_fs1 == D_800C4770_program_800B82B0_1)) {
            var_fs1 = temp_ft1_2;
            var_fs2 = var_fs0;
        }
        var_fs0 += arg2;
        if (!(var_fs0 <= temp_fv1_2)) {
            goto block_8;
        }
        goto loop_2;
    }
block_8:
    return var_fs2;
}
