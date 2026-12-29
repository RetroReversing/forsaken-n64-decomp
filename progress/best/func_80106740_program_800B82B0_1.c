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
M2C_UNK func_80106400_program_800B82B0_1(void *);   /* extern */
extern f32 D_800C443C_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;

void func_80106740_program_800B82B0_1(void *arg0, void *arg1) {
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 var_fs0;
    s32 var_v1;
    void *temp_v0;

    temp_v0 = func_80106464_program_800B82B0_1(arg0);
    var_fs0 = M2C_FIELD(temp_v0, f32 *, 0x28);
    if (M2C_FIELD(arg0, s32 *, 0xDC) & 0xC0000) {
        var_fs0 = D_800C443C_program_800B82B0_1;
    }
    func_80106400_program_800B82B0_1(arg1);
    temp_fv1 = (f32) D_80129FFC_program_800B82B0_1;
    sp10[0] = M2C_FIELD(arg1, f32 *, 4) * temp_fv1;
    sp10[1] = M2C_FIELD(arg1, f32 *, 0) * temp_fv1;
    sp10[2] = M2C_FIELD(arg1, f32 *, 8) * temp_fv1;
    func_80106400_program_800B82B0_1(arg0 + 0x15C);
    sp20[0] = M2C_FIELD(arg0, f32 *, 0x15C);
    sp20[1] = M2C_FIELD(arg0, f32 *, 0x160);
    var_v1 = 0;
    sp20[2] = M2C_FIELD(arg0, f32 *, 0x164);
    if (D_80129FFC_program_800B82B0_1 > 0) {
        do {
            sp20[0] *= M2C_FIELD(temp_v0, f32 *, 0x20);
            sp20[1] *= M2C_FIELD(temp_v0, f32 *, 0x20);
            var_v1 += 1;
            sp20[2] *= M2C_FIELD(temp_v0, f32 *, 0x20);
        } while (var_v1 < D_80129FFC_program_800B82B0_1);
    }
    temp_ft1 = sp10[0] + sp20[0];
    sp10[0] = temp_ft1;
    sp10[1] += sp20[1];
    sp10[2] += sp20[2];
    if (var_fs0 < temp_ft1) {
        sp10[0] = var_fs0;
    } else {
        temp_fv0 = -var_fs0;
        if (temp_ft1 < temp_fv0) {
            sp10[0] = temp_fv0;
        }
    }
    if (!(var_fs0 < sp10[1])) {
        temp_fv0_2 = -var_fs0;
        if (sp10[1] < temp_fv0_2) {
            sp10[1] = temp_fv0_2;
        }
    } else {
        sp10[1] = var_fs0;
    }
    if (!(var_fs0 < sp10[2])) {
        temp_fv0_3 = -var_fs0;
        if (sp10[2] < temp_fv0_3) {
            sp10[2] = temp_fv0_3;
        }
    } else {
        sp10[2] = var_fs0;
    }
    M2C_FIELD(arg0, f32 *, 0x15C) = sp10[0];
    M2C_FIELD(arg0, f32 *, 0x160) = sp10[1];
    M2C_FIELD(arg0, s16 *, 0x30) = (s16) ((s32) M2C_FIELD(arg0, f32 *, 0x15C) << 5);
    M2C_FIELD(arg0, s16 *, 0x44) = 0;
    M2C_FIELD(arg0, f32 *, 0x164) = sp10[2];
    M2C_FIELD(arg0, s16 *, 0x32) = (s16) ((s32) M2C_FIELD(arg0, f32 *, 0x160) << 5);
    M2C_FIELD(arg0, s16 *, 0x34) = (s16) ((s32) M2C_FIELD(arg0, f32 *, 0x164) << 5);
}
