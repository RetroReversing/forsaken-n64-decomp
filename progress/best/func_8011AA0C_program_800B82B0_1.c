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

u32 guRandom(void); /* matched callee */
void *func_80105690_program_800B82B0_1(s32, void *, u16 *, M2C_UNK *); /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, u16 *, M2C_UNK *, s32); /* extern */
extern f32 D_800C5E20_program_800B82B0_1;
extern f32 D_800C5E24_program_800B82B0_1;
extern s32 D_801319A0_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;

s32 func_8011AA0C_program_800B82B0_1(void *arg0, void *arg1, s32 arg2, void *arg3, void *arg4, s32 arg5) {
    u16 sp18[3];
    f32 sp20;
    f32 sp24;
    f32 sp28;
    M2C_UNK sp30;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    s32 temp_s0;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_s2;
    void *temp_v0;
    void *temp_v1;

    temp_ft3 = (f32) (M2C_FIELD(arg4, s16 *, 0) - M2C_FIELD(arg3, s16 *, 0));
    sp20 = temp_ft3;
    temp_ft2 = (f32) (M2C_FIELD(arg4, s16 *, 2) - M2C_FIELD(arg3, s16 *, 2));
    sp24 = temp_ft2;
    temp_ft1 = (f32) (M2C_FIELD(arg4, s16 *, 4) - M2C_FIELD(arg3, s16 *, 4));
    sp28 = temp_ft1;
    if ((sqrtf((temp_ft3 * temp_ft3) + (temp_ft2 * temp_ft2) + (temp_ft1 * temp_ft1)) < D_800C5E20_program_800B82B0_1) || (sp18[0] = (u16) (s32) (temp_ft3 * D_800C5E24_program_800B82B0_1), sp18[1] = (u16) (s32) (temp_ft2 * D_800C5E24_program_800B82B0_1), sp18[2] = (u16) (s32) (temp_ft1 * D_800C5E24_program_800B82B0_1), (func_80105BCC_program_800B82B0_1(arg2, arg3, sp18, &sp30, 0) == 0))) {
        return 0;
    }
    M2C_FIELD(arg1, u16 *, 0x24) = (u16) ((u16) M2C_FIELD(arg3, s16 *, 0) + sp18[0]);
    M2C_FIELD(arg1, u16 *, 0x26) = (u16) ((u16) M2C_FIELD(arg3, s16 *, 2) + sp18[1]);
    M2C_FIELD(arg1, s32 *, 0) = (s32) D_801319A0_program_800B82B0_1;
    M2C_FIELD(arg1, u16 *, 0x28) = (u16) ((u16) M2C_FIELD(arg3, s16 *, 4) + sp18[2]);
    temp_s0 = arg5 >> 1;
    sp18[0] = (guRandom() % arg5) - temp_s0;
    sp18[1] = (guRandom() % arg5) - temp_s0;
    temp_s2 = arg1 + 0x24;
    sp18[2] = (guRandom() % arg5) - temp_s0;
    if (func_80105BCC_program_800B82B0_1(M2C_FIELD(arg1, s32 *, 0), temp_s2, sp18, &sp30, 0) != 0) {
        var_v1 = (s16) sp18[0] * 3;
        if (var_v1 < 0) {
            var_v1 += 3;
        }
        sp18[0] = (u16) (var_v1 >> 2);
        var_v1_2 = (s16) sp18[1] * 3;
        if (var_v1_2 < 0) {
            var_v1_2 += 3;
        }
        sp18[1] = (u16) (var_v1_2 >> 2);
        var_v0 = (s16) sp18[2] * 3;
        if (var_v0 < 0) {
            var_v0 += 3;
        }
        sp18[2] = (u16) (var_v0 >> 2);
        temp_v0 = func_80105690_program_800B82B0_1(M2C_FIELD(arg1, s32 *, 0), temp_s2, sp18, &sp30);
        D_801CF508_program_800B82B0_1 = temp_v0;
        if (temp_v0 != NULL) {
            M2C_FIELD(arg1, s32 *, 0) = (s32) (D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0, u8 *, 4) << 6));
        }
        M2C_FIELD(arg1, u16 *, 0x24) = (u16) (M2C_FIELD(arg1, u16 *, 0x24) + sp18[0]);
        M2C_FIELD(arg1, u16 *, 0x26) = (u16) (M2C_FIELD(arg1, u16 *, 0x26) + sp18[1]);
        M2C_FIELD(arg1, u16 *, 0x28) = (u16) (M2C_FIELD(arg1, u16 *, 0x28) + sp18[2]);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = (void *) (arg1 + 0x24);
    temp_v1 = arg1 + 4;
    M2C_FIELD(arg0, M2C_UNK **, 8) = temp_v1;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_v1;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 4) = (void *) (arg1 + 0x38);
    return 1;
}
