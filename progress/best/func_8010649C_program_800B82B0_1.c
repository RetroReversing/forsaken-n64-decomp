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

void * func_80106464_program_800B82B0_1(void *); /* matched callee */
M2C_UNK func_80106400_program_800B82B0_1(f32 *);    /* extern */
M2C_UNK func_8010B144_program_800B82B0_1(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8010CBB0_program_800B82B0_1(M2C_UNK, f32 *, f32 *); /* extern */
extern f32 D_800C4438_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern f32 D_80131CC8_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_8010649C_program_800B82B0_1(void *arg0, f32 *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    f32 sp10[3];
    f32 sp20[3];
    f32 *temp_s0;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_ft1;
    s32 var_v1;
    void *temp_s2;

    temp_s2 = func_80106464_program_800B82B0_1(arg0);
    temp_fs0 = M2C_FIELD(temp_s2, f32 *, 0x1C) * (f32) D_80129FFC_program_800B82B0_1;
    func_80106400_program_800B82B0_1(arg1);
    temp_ft0 = (f32) D_80129FFC_program_800B82B0_1;
    sp10[0] = (M2C_FIELD(arg1, f32 *, 0) * temp_ft0) / M2C_FIELD(temp_s2, f32 *, 0xC);
    sp10[1] = (M2C_FIELD(arg1, f32 *, 4) * temp_ft0) / M2C_FIELD(temp_s2, f32 *, 0xC);
    temp_s0 = arg0 + 0x150;
    sp10[2] = (M2C_FIELD(arg1, f32 *, 8) * temp_ft0) / M2C_FIELD(temp_s2, f32 *, 0xC);
    func_8010CBB0_program_800B82B0_1(arg2, temp_s0, sp20);
    func_80106400_program_800B82B0_1(temp_s0);
    var_ft1 = D_800C4438_program_800B82B0_1;
    if (!(M2C_FIELD(arg0, u16 *, 0xDC) & 4)) {
        var_ft1 = M2C_FIELD(temp_s2, f32 *, 8);
    }
    var_v1 = 0;
    if (D_80129FFC_program_800B82B0_1 > 0) {
        do {
            var_v1 += 1;
            sp20[0] *= var_ft1;
            sp20[1] *= var_ft1;
            sp20[2] *= var_ft1;
        } while (var_v1 < D_80129FFC_program_800B82B0_1);
    }
    temp_ft1 = sp10[0] + sp20[0];
    sp10[0] = temp_ft1;
    sp10[1] += sp20[1];
    sp10[2] += sp20[2];
    if (temp_fs0 < temp_ft1) {
        sp10[0] = temp_fs0;
    } else {
        temp_fv0 = -temp_fs0;
        if (temp_ft1 < temp_fv0) {
            sp10[0] = temp_fv0;
        }
    }
    if (!(temp_fs0 < sp10[1])) {
        temp_fv0_2 = -temp_fs0;
        if (sp10[1] < temp_fv0_2) {
            sp10[1] = temp_fv0_2;
        }
    } else {
        sp10[1] = temp_fs0;
    }
    if (!(temp_fs0 < sp10[2])) {
        temp_fv1 = -temp_fs0;
        if (sp10[2] < temp_fv1) {
            sp10[2] = temp_fv1;
        }
    } else {
        sp10[2] = temp_fs0;
    }
    func_8010CBB0_program_800B82B0_1(arg3, sp10, arg0 + 0x150);
    M2C_FIELD(arg0, u16 *, 0x28) = (u16) (s32) (sp10[0] * D_80131CC8_program_800B82B0_1);
    M2C_FIELD(arg0, u16 *, 0x2A) = (u16) (s32) (sp10[1] * D_80131CC8_program_800B82B0_1);
    M2C_FIELD(arg0, u16 *, 0x2C) = (u16) (s32) (sp10[2] * D_80131CC8_program_800B82B0_1);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((s32) (M2C_FIELD(arg0, u16 *, 0x28) << 0x10) >> 0x11);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) ((s32) (M2C_FIELD(arg0, u16 *, 0x2A) << 0x10) >> 0x11);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) ((s32) (M2C_FIELD(arg0, u16 *, 0x2C) << 0x10) >> 0x11);
    func_8010B144_program_800B82B0_1(arg3, &D_8014BC20_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    M2C_FIELD(arg0, u16 *, 0x20) = (u16) M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 0x22) = (u16) M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 6);
    M2C_FIELD(arg0, u16 *, 0x24) = (u16) M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 0xA);
}
