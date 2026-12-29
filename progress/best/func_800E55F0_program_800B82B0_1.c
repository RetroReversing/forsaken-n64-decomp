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

s16 func_800E4ABC_program_800B82B0_1(f32, f32, s16); /* extern */
M2C_UNK func_800E4C94_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_8010CC8C_program_800B82B0_1(); /* extern */
extern f32 D_800B9180_program_800B82B0_1;
extern f32 D_800B9184_program_800B82B0_1;
extern f32 D_800B9188_program_800B82B0_1;
extern f32 D_800B918C_program_800B82B0_1;
extern M2C_UNK D_8012A520_program_800B82B0_1;

void func_800E55F0_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[3];
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 *temp_v0_2;
    s16 temp_v0;
    s16 var_a1;
    s16 var_v1;
    s32 temp_s0;

    sp10[0] = (f32) M2C_FIELD(arg0, s32 *, 0) * D_800B9180_program_800B82B0_1;
    sp10[1] = (f32) M2C_FIELD(arg0, s32 *, 4) * D_800B9180_program_800B82B0_1;
    sp10[2] = (f32) M2C_FIELD(arg0, s32 *, 8) * D_800B9180_program_800B82B0_1;
    sp20[0] = (f32) M2C_FIELD(arg1, s32 *, 0) * D_800B9180_program_800B82B0_1;
    sp20[1] = (f32) M2C_FIELD(arg1, s32 *, 4) * D_800B9180_program_800B82B0_1;
    sp20[2] = (f32) M2C_FIELD(arg1, s32 *, 8) * D_800B9180_program_800B82B0_1;
    func_8010CC8C_program_800B82B0_1(sp10);
    func_8010CC8C_program_800B82B0_1(sp20);
    temp_fa1 = sp10[2] * sp20[1];
    temp_fa0 = (sp10[1] * sp20[2]) - temp_fa1;
    temp_ft0 = (sp10[2] * sp20[0]) - (sp10[0] * sp20[2]);
    temp_fv1 = (sp10[0] * sp20[1]) - (sp10[1] * sp20[0]);
    temp_fv0 = sqrtf((temp_fa0 * temp_fa0) + (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1)) * D_800B9184_program_800B82B0_1;
    sp30[0] = temp_fa0;
    sp30[1] = temp_ft0;
    sp30[2] = temp_fv1;
    var_a1 = func_800E4ABC_program_800B82B0_1(temp_fa0, temp_fa1, (s16) (s32) temp_fv0);
    temp_v0 = 0x800 - var_a1;
    var_v1 = temp_v0;
    if (((sp10[0] * sp20[0]) + (sp10[1] * sp20[1]) + (sp10[2] * sp20[2])) < 0.0f) {
        var_a1 = temp_v0;
        var_v1 = 0x800 - temp_v0;
    }
    if (var_a1 < 8) {
        M2C_FIELD(arg2, s32 *, 0) = 0;
        M2C_FIELD(arg2, s32 *, 4) = 0;
        M2C_FIELD(arg2, s32 *, 8) = 0;
        M2C_FIELD(arg2, s32 *, 0xC) = 0x1000;
        return;
    }
    if (var_v1 < 8) {
        sp30[0] = 0.0f;
        if (D_800B9188_program_800B82B0_1 <= ((sp10[1] * sp10[1]) + (sp10[2] * sp10[2]))) {
            sp30[1] = sp10[2];
            sp30[2] = sp10[1];
        } else {
            sp30[1] = 0.0f;
            sp30[2] = D_800B918C_program_800B82B0_1;
        }
    }
    temp_s0 = (s32) (var_a1 + ((u32) (var_a1 << 0x10) >> 0x1F)) >> 1;
    func_8010CC8C_program_800B82B0_1(sp30, var_a1);
    temp_v0_2 = ((temp_s0 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1;
    M2C_FIELD(arg2, s32 *, 0) = (s32) ((f32) *temp_v0_2 * sp30[0]);
    M2C_FIELD(arg2, s32 *, 4) = (s32) ((f32) *temp_v0_2 * sp30[1]);
    M2C_FIELD(arg2, s32 *, 8) = (s32) ((f32) *temp_v0_2 * sp30[2]);
    M2C_FIELD(arg2, s32 *, 0xC) = (s32) *(s32 *)((((temp_s0 + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    func_800E4C94_program_800B82B0_1(arg2);
}
