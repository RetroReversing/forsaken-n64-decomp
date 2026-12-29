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

extern f32 D_800C46C0_program_800B82B0_1;
extern f32 D_800C46C4_program_800B82B0_1;

void func_8010BFFC_program_800B82B0_1(void *arg0, void **arg1, f32 *arg2) {
    f32 sp0;
    f32 *var_a3;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft4;
    f32 temp_ft4_2;
    f32 temp_ft4_3;
    f32 temp_ft5;
    f32 temp_ft5_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_ft2;
    s32 var_a0;
    s32 var_a1;
    s32 var_t0;
    u16 temp_t2;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *var_a2;

    temp_fs2 = M2C_FIELD(arg0, f32 *, 8);
    temp_fs3 = M2C_FIELD(arg0, f32 *, 0xC);
    temp_fs0 = M2C_FIELD(arg0, f32 *, 0x14) - temp_fs2;
    temp_ft5 = M2C_FIELD(arg0, f32 *, 0x24) - temp_fs3;
    temp_ft1 = M2C_FIELD(arg0, f32 *, 0x18) - temp_fs3;
    temp_ft4 = M2C_FIELD(arg0, f32 *, 0x20) - temp_fs2;
    temp_fs1 = M2C_FIELD(arg0, f32 *, 4);
    temp_fa1 = M2C_FIELD(arg0, f32 *, 0x1C) - temp_fs1;
    temp_ft2 = M2C_FIELD(arg0, f32 *, 0x10) - temp_fs1;
    temp_v1 = *arg1;
    temp_ft4_2 = (f32) M2C_FIELD(temp_v1, s16 *, 0);
    temp_fa0 = (f32) M2C_FIELD(temp_v1, s16 *, 2);
    temp_ft1_2 = (f32) M2C_FIELD(temp_v1, s16 *, 4);
    var_a3 = arg2;
    temp_t2 = M2C_FIELD(arg0, u16 *, 0);
    var_a1 = 0;
    var_a0 = temp_t2 << 0x10;
    sp0 = ((temp_fs1 - temp_ft4_2) * ((temp_fs0 * temp_ft5) - (temp_ft4 * temp_ft1))) + ((temp_fs2 - temp_fa0) * ((temp_ft1 * temp_fa1) - (temp_ft5 * temp_ft2))) + ((temp_fs3 - temp_ft1_2) * ((temp_ft2 * temp_ft4) - (temp_fa1 * temp_fs0)));
    if (var_a0 > 0) {
        var_t0 = 4;
        var_a2 = arg2 + 0xC;
        __repair_rows: {
            temp_v1_2 = arg0 + var_t0;
            temp_fs0_2 = M2C_FIELD(temp_v1_2, f32 *, 4) - temp_fa0;
            temp_v0 = arg0 + ((((s32) (var_a1 + 1) % (s32) (var_a0 >> 0x10)) * 0xC) + 4);
            temp_ft5_2 = M2C_FIELD(temp_v0, f32 *, 8) - temp_ft1_2;
            temp_ft1_3 = M2C_FIELD(temp_v1_2, f32 *, 8) - temp_ft1_2;
            temp_ft4_3 = M2C_FIELD(temp_v0, f32 *, 4) - temp_fa0;
            temp_fa1_2 = M2C_FIELD(temp_v0, f32 *, 0) - temp_ft4_2;
            temp_ft2_2 = M2C_FIELD(temp_v1_2, f32 *, 0) - temp_ft4_2;
            var_fa0 = (temp_fs0_2 * temp_ft5_2) - (temp_ft4_3 * temp_ft1_3);
            var_fa1 = (temp_ft1_3 * temp_fa1_2) - (temp_ft5_2 * temp_ft2_2);
            var_ft2 = (temp_ft2_2 * temp_ft4_3) - (temp_fa1_2 * temp_fs0_2);
            temp_fv0 = sqrtf((var_fa0 * var_fa0) + (var_fa1 * var_fa1) + (var_ft2 * var_ft2));
            if (D_800C46C0_program_800B82B0_1 < temp_fv0) {
                temp_fv0_2 = D_800C46C4_program_800B82B0_1 / temp_fv0;
                var_fa0 *= temp_fv0_2;
                var_fa1 *= temp_fv0_2;
                var_ft2 *= temp_fv0_2;
            }
            temp_fv1 = (temp_ft4_2 * var_fa0) + (temp_fa0 * var_fa1) + (temp_ft1_2 * var_ft2);
            if (sp0 > 0.0f) {
                *var_a3 = var_fa0;
                M2C_FIELD(var_a2, f32 *, -8) = var_fa1;
                M2C_FIELD(var_a2, f32 *, -4) = var_ft2;
                M2C_FIELD(var_a2, f32 *, 0) = temp_fv1;
            } else {
                *var_a3 = -var_fa0;
                M2C_FIELD(var_a2, f32 *, -8) = (f32) -var_fa1;
                M2C_FIELD(var_a2, f32 *, -4) = (f32) -var_ft2;
                M2C_FIELD(var_a2, f32 *, 0) = (f32) -temp_fv1;
            }
            var_a2 += 0x10;
            var_a3 += 0x10;
            var_a1 += 1;
            var_a0 = temp_t2 << 0x10;
            var_t0 += 0xC;
        }
if (var_a1 < (s16) temp_t2) goto __repair_rows;
    }
}
