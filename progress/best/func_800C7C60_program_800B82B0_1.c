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

extern f32 D_800B84D8_program_800B82B0_1;
extern f32 D_800B84DC_program_800B82B0_1;
extern f32 D_800B84E0_program_800B82B0_1;
extern f32 D_800B84E4_program_800B82B0_1;
extern f32 D_800B84E8_program_800B82B0_1;
extern f32 D_800B84EC_program_800B82B0_1;
extern f32 D_800B84F0_program_800B82B0_1;
extern f32 D_800B84F4_program_800B82B0_1;
extern f32 D_800B84F8_program_800B82B0_1;
extern f32 D_800B84FC_program_800B82B0_1;
extern f32 D_800B8500_program_800B82B0_1;
extern f32 D_800B8504_program_800B82B0_1;
extern f32 D_800B8508_program_800B82B0_1;
extern f32 D_800B850C_program_800B82B0_1;
extern f32 D_800B8510_program_800B82B0_1;
extern f32 D_800B8514_program_800B82B0_1;
extern f32 D_800B8518_program_800B82B0_1;
extern f32 D_800B851C_program_800B82B0_1;

void func_800C7C60_program_800B82B0_1(void *arg0, void *arg1, s16 arg2, s16 arg3) {
    f32 temp_fa0;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 var_fa1;
    f32 var_fs0;
    f32 var_ft0;
    f32 var_ft2;
    f32 var_ft4;
    f32 var_ft5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_t0_3;
    void *temp_t0_4;

    var_ft0 = M2C_FIELD(arg0, f32 *, 0);
    var_ft2 = M2C_FIELD(arg0, f32 *, 4);
    var_fa1 = 0.0f;
    temp_ft3 = M2C_FIELD(arg0, f32 *, 8);
    temp_fa0 = M2C_FIELD(arg0, f32 *, 0xC);
    var_ft4 = 0.0f;
    if (var_ft0 == temp_ft3) {
        var_ft5 = D_800B84D8_program_800B82B0_1;
    } else {
        var_ft5 = (f32) arg2 / (temp_ft3 - var_ft0);
    }
    if (var_ft2 == temp_fa0) {
        var_fs0 = D_800B84DC_program_800B82B0_1;
    } else {
        var_fs0 = (f32) arg3 / (temp_fa0 - var_ft2);
    }
    if (var_ft0 < 0.0f) {
        temp_fv0 = (f32) arg2 * (-var_ft0 / (temp_ft3 - var_ft0));
        var_ft0 = 0.0f;
        var_ft4 = 0.0f + temp_fv0;
    }
    if (var_ft2 < 0.0f) {
        temp_fv0_2 = (f32) arg3 * (-var_ft2 / (temp_fa0 - var_ft2));
        var_ft2 = 0.0f;
        var_fa1 = 0.0f + temp_fv0_2;
    }
    temp_t0 = arg1 + 8;
    temp_t0_2 = temp_t0 + 8;
    temp_t0_3 = temp_t0_2 + 8;
    M2C_FIELD(arg1, s32 *, 0) = 0xFA000000;
    temp_fv1 = temp_ft3 * D_800B84E0_program_800B82B0_1;
    M2C_FIELD(arg1, s32 *, 4) = (s32) ((M2C_FIELD(arg0, u8 *, 0x10) << 0x18) | (M2C_FIELD(arg0, u8 *, 0x11) << 0x10) | (M2C_FIELD(arg0, u8 *, 0x12) << 8) | M2C_FIELD(arg0, u8 *, 0x13));
    M2C_FIELD(arg1, s32 *, 8) = 0xEE000000;
    M2C_FIELD(temp_t0, s32 *, 4) = (s32) (M2C_FIELD(arg0, u16 *, 0x14) << 0x10);
    if (!(D_800B84E4_program_800B82B0_1 <= temp_fv1)) {
        var_v1 = (s32) temp_fv1;
    } else {
        var_v1 = (s32) (temp_fv1 - D_800B84E4_program_800B82B0_1) | 0x80000000;
    }
    temp_fv1_2 = temp_fa0 * D_800B84E8_program_800B82B0_1;
    if (!(D_800B84EC_program_800B82B0_1 <= temp_fv1_2)) {
        var_v0 = (s32) temp_fv1_2 & 0xFFF;
    } else {
        var_v0 = ((s32) (temp_fv1_2 - D_800B84EC_program_800B82B0_1) | 0x80000000) & 0xFFF;
    }
    temp_fv1_3 = var_ft0 * D_800B84F0_program_800B82B0_1;
    M2C_FIELD(temp_t0, s32 *, 8) = (s32) (((var_v1 & 0xFFF) << 0xC) | (var_v0 | 0xE4000000));
    if (!(D_800B84F4_program_800B82B0_1 <= temp_fv1_3)) {
        var_v1_2 = (s32) temp_fv1_3;
    } else {
        var_v1_2 = (s32) (temp_fv1_3 - D_800B84F4_program_800B82B0_1) | 0x80000000;
    }
    temp_fv1_4 = var_ft2 * D_800B84F8_program_800B82B0_1;
    if (!(D_800B84FC_program_800B82B0_1 <= temp_fv1_4)) {
        var_v1_3 = (s32) temp_fv1_4;
    } else {
        var_v1_3 = (s32) (temp_fv1_4 - D_800B84FC_program_800B82B0_1) | 0x80000000;
    }
    temp_t0_4 = temp_t0_3 + 8;
    temp_fv1_5 = var_ft4 * D_800B8500_program_800B82B0_1;
    M2C_FIELD(temp_t0_2, s32 *, 4) = (s32) (((var_v1_2 & 0xFFF) << 0xC) | (var_v1_3 & 0xFFF));
    *(s32 *)temp_t0_3 = 0xB4000000;
    if (!(D_800B8504_program_800B82B0_1 <= temp_fv1_5)) {
        var_v1_4 = (s32) temp_fv1_5;
    } else {
        var_v1_4 = (s32) (temp_fv1_5 - D_800B8504_program_800B82B0_1) | 0x80000000;
    }
    temp_fv1_6 = var_fa1 * D_800B8508_program_800B82B0_1;
    if (!(D_800B850C_program_800B82B0_1 <= temp_fv1_6)) {
        var_v1_5 = (s32) temp_fv1_6;
    } else {
        var_v1_5 = (s32) (temp_fv1_6 - D_800B850C_program_800B82B0_1) | 0x80000000;
    }
    temp_fv1_7 = var_ft5 * D_800B8510_program_800B82B0_1;
    M2C_FIELD(temp_t0_3, s32 *, 4) = (s32) ((var_v1_4 << 0x10) | (var_v1_5 & 0xFFFF));
    M2C_FIELD(temp_t0_4, s32 *, 0) = 0xB3000000;
    if (!(D_800B8514_program_800B82B0_1 <= temp_fv1_7)) {
        var_v1_6 = (s32) temp_fv1_7;
    } else {
        var_v1_6 = (s32) (temp_fv1_7 - D_800B8514_program_800B82B0_1) | 0x80000000;
    }
    temp_fv1_8 = var_fs0 * D_800B8518_program_800B82B0_1;
    if (!(D_800B851C_program_800B82B0_1 <= temp_fv1_8)) {
        var_v0_2 = (s32) temp_fv1_8 & 0xFFFF;
    } else {
        var_v0_2 = ((s32) (temp_fv1_8 - D_800B851C_program_800B82B0_1) | 0x80000000) & 0xFFFF;
    }
    M2C_FIELD(temp_t0_4, s32 *, 4) = (s32) ((var_v1_6 << 0x10) | var_v0_2);
    M2C_FIELD(temp_t0_4, s32 *, 8) = 0;
    M2C_FIELD((temp_t0_4 + 8), s32 *, 4) = 0;
}
