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

extern f32 D_800B8CA0_program_800B82B0_1;
extern f32 D_800B8CA4_program_800B82B0_1;
extern f32 D_800B8CA8_program_800B82B0_1;

void func_800D5470_program_800B82B0_1(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    f32 sp0[3];
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[3];
    f32 sp40[3];
    f32 sp50[3];
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;

    temp_ft4 = (f32) M2C_FIELD(arg1, s16 *, 0);
    sp20[0] = temp_ft4;
    temp_fa1 = (f32) M2C_FIELD(arg1, s16 *, 2);
    sp20[1] = temp_fa1;
    temp_fa0 = (f32) M2C_FIELD(arg1, s16 *, 4);
    sp20[2] = temp_fa0;
    temp_fs1 = (f32) M2C_FIELD(arg2, s16 *, 0);
    sp30[0] = temp_fs1;
    temp_ft0 = (f32) M2C_FIELD(arg2, s16 *, 2);
    sp30[1] = temp_ft0;
    temp_fv1 = (f32) M2C_FIELD(arg2, s16 *, 4);
    sp30[2] = temp_fv1;
    temp_ft3 = (f32) M2C_FIELD(arg3, s16 *, 0);
    temp_fs0 = temp_ft3 - temp_fs1;
    sp40[0] = temp_ft3;
    temp_ft2 = (f32) M2C_FIELD(arg3, s16 *, 2);
    temp_ft0_2 = temp_ft2 - temp_ft0;
    sp40[1] = temp_ft2;
    temp_ft1 = (f32) M2C_FIELD(arg3, s16 *, 4);
    temp_fv1_2 = temp_ft1 - temp_fv1;
    sp40[2] = temp_ft1;
    temp_fv0 = (f32) M2C_FIELD(arg4, s16 *, 0);
    sp50[0] = temp_fv0;
    temp_fv0_2 = (f32) M2C_FIELD(arg4, s16 *, 2);
    sp50[1] = temp_fv0_2;
    temp_fv0_3 = (f32) M2C_FIELD(arg4, s16 *, 4);
    sp50[2] = temp_fv0_3;
    sp0[0] = ((temp_fs1 - temp_ft4) + temp_fs0) * D_800B8CA0_program_800B82B0_1;
    sp0[1] = ((temp_ft0 - temp_fa1) + temp_ft0_2) * D_800B8CA0_program_800B82B0_1;
    sp0[2] = ((temp_fv1 - temp_fa0) + temp_fv1_2) * D_800B8CA0_program_800B82B0_1;
    sp10[0] = (temp_fs0 + (temp_fv0 - temp_ft3)) * D_800B8CA0_program_800B82B0_1;
    sp10[1] = (temp_ft0_2 + (temp_fv0_2 - temp_ft2)) * D_800B8CA0_program_800B82B0_1;
    sp10[2] = (temp_fv1_2 + (temp_fv0_3 - temp_ft1)) * D_800B8CA0_program_800B82B0_1;
    M2C_FIELD(arg0, f32 *, 0x24) = temp_fs1;
    M2C_FIELD(arg0, f32 *, 0x28) = sp30[1];
    M2C_FIELD(arg0, f32 *, 0x2C) = sp30[2];
    M2C_FIELD(arg0, f32 *, 0x18) = sp0[0];
    M2C_FIELD(arg0, f32 *, 0x1C) = sp0[1];
    M2C_FIELD(arg0, f32 *, 0x20) = sp0[2];
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) ((((sp30[0] * D_800B8CA4_program_800B82B0_1) + (sp40[0] * D_800B8CA8_program_800B82B0_1)) - (2.0f * sp0[0])) - sp10[0]);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) ((((sp30[1] * D_800B8CA4_program_800B82B0_1) + (sp40[1] * D_800B8CA8_program_800B82B0_1)) - (2.0f * sp0[1])) - sp10[1]);
    M2C_FIELD(arg0, f32 *, 0x14) = (f32) ((((temp_fv1 * D_800B8CA4_program_800B82B0_1) + (sp40[2] * D_800B8CA8_program_800B82B0_1)) - (2.0f * sp0[2])) - sp10[2]);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (((2.0f * sp30[0]) - (2.0f * sp40[0])) + sp0[0] + sp10[0]);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (((2.0f * sp30[1]) - (2.0f * sp40[1])) + sp0[1] + sp10[1]);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (((2.0f * temp_fv1) - (2.0f * sp40[2])) + sp0[2] + sp10[2]);
}
