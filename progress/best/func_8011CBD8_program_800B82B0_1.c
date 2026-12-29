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

void func_800E5B8C_program_800B82B0_1(s32, s32, void *); /* matched callee */
u32 guRandom(void); /* matched callee */
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
s32 func_8011A73C_program_800B82B0_1(void *, void *, void *, s32); /* extern */
M2C_UNK func_8011AA0C_program_800B82B0_1(void *, void *, s32, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 func_8011ACBC_program_800B82B0_1(void *, void *, s32, M2C_UNK *, s32); /* extern */
M2C_UNK func_8011BB04_program_800B82B0_1(void *, void *); /* extern */
extern s32 D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_801375DC_program_800B82B0_1;
extern M2C_UNK D_801375E4_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern s32 D_801ED7C0_program_800B82B0_1;
extern s32 D_801ED7C4_program_800B82B0_1;
extern M2C_UNK D_801ED7C8_program_800B82B0_1;
extern M2C_UNK D_801ED7D0_program_800B82B0_1;
extern M2C_UNK D_801ED7D8_program_800B82B0_1;
extern M2C_UNK D_801ED7E0_program_800B82B0_1;
extern M2C_UNK D_801ED7E8_program_800B82B0_1;

void func_8011CBD8_program_800B82B0_1(void *arg0, void *arg1) {
    s16 sp18[3];
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 var_v0;
    s32 var_s0;
    s32 var_s0_2;
    void *temp_a0;
    void *temp_a1;
    void *temp_s0;
    void *var_v0_2;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x748);
    if ((temp_s0 != NULL) && (D_80129FFC_program_800B82B0_1 < M2C_FIELD(temp_s0, s16 *, 0x7C))) {
        M2C_FIELD(&D_801ED7C8_program_800B82B0_1, u16 *, 0) = (u16) M2C_FIELD(temp_s0, u16 *, 0);
        M2C_FIELD(&D_801ED7C8_program_800B82B0_1, u16 *, 2) = (u16) M2C_FIELD(temp_s0, u16 *, 2);
        D_801ED7C0_program_800B82B0_1 = (s32) M2C_FIELD(temp_s0, u8 *, 0x86);
        M2C_FIELD(&D_801ED7C8_program_800B82B0_1, u16 *, 4) = (u16) M2C_FIELD(temp_s0, u16 *, 4);
        M2C_FIELD(&D_801ED7D0_program_800B82B0_1, u16 *, 0) = (u16) M2C_FIELD(temp_s0, u16 *, 0x10);
        M2C_FIELD(&D_801ED7D0_program_800B82B0_1, u16 *, 2) = (u16) M2C_FIELD(temp_s0, u16 *, 0x12);
        D_801ED7C4_program_800B82B0_1 = M2C_FIELD(temp_s0, s32 *, 0x28);
        M2C_FIELD(&D_801ED7D0_program_800B82B0_1, u16 *, 4) = (u16) M2C_FIELD(temp_s0, u16 *, 0x14);
    }
    if (M2C_FIELD(arg0, s32 *, 0x744) == 2) {
        func_800E5B8C_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xC), (s32) &D_801375DC_program_800B82B0_1, &D_801ED7E8_program_800B82B0_1);
        func_800E5B8C_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xC), (s32) &D_801375E4_program_800B82B0_1, &D_801ED7E0_program_800B82B0_1);
        M2C_FIELD(&D_801ED7D8_program_800B82B0_1, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(temp_s0, u16 *, 0));
        M2C_FIELD(&D_801ED7D8_program_800B82B0_1, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_s0, u16 *, 4));
    } else {
        sp18[0] = M2C_FIELD(&D_801ED7C8_program_800B82B0_1, u16 *, 0) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 0);
        sp18[1] = M2C_FIELD(&D_801ED7C8_program_800B82B0_1, u16 *, 2) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 2);
        sp18[2] = M2C_FIELD(&D_801ED7C8_program_800B82B0_1, u16 *, 4) - M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0), u16 *, 4);
        if (func_80105BCC_program_800B82B0_1(*M2C_FIELD(arg0, s32 **, 0x10), M2C_FIELD(arg0, M2C_UNK **, 0), sp18, &D_8014BC20_program_800B82B0_1, D_801ED7C4_program_800B82B0_1) == 0) {
            func_8011AA0C_program_800B82B0_1(arg0, arg1, D_801ED7C4_program_800B82B0_1, &D_801ED7C8_program_800B82B0_1, &D_801ED7D0_program_800B82B0_1, 0x1F4);
        }
        func_8011BB04_program_800B82B0_1(arg0, arg1);
    }
    if (D_80129FFC_program_800B82B0_1 >= M2C_FIELD(temp_s0, s16 *, 0x7C)) {
        M2C_FIELD(arg1, M2C_UNK *, 0x2C) = M2C_UNALIGNED32(M2C_FIELD(&D_801ED7C8_program_800B82B0_1, u16 *, 0));
        M2C_FIELD(arg1, M2C_UNK *, 0x30) = M2C_UNALIGNED32(M2C_FIELD(&D_801ED7C8_program_800B82B0_1, u16 *, 4));
        var_v0 = 0x3C;
        if (D_801ED7C0_program_800B82B0_1 == 0xB) {
            var_v0 = 0x1E;
        }
        M2C_FIELD(arg1, s16 *, 0x34) = var_v0;
        var_v0_2 = arg1 + 0x2C;
        if (!(func_8011A73C_program_800B82B0_1(arg0, arg1, arg1 + 0x2C, D_801ED7C4_program_800B82B0_1) & 0xFF)) {
            var_s0 = 0x1388;
            if (M2C_FIELD(arg0, s32 *, 0x744) != 2) {
                temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0);
                temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x74C);
                temp_fv1 = (f32) ((s16) M2C_FIELD(temp_a0, u16 *, 0) - M2C_FIELD(temp_a1, s16 *, 0));
                temp_ft0 = (f32) ((s16) M2C_FIELD(temp_a0, u16 *, 2) - M2C_FIELD(temp_a1, s16 *, 2));
                temp_fv0 = (f32) ((s16) M2C_FIELD(temp_a0, u16 *, 4) - M2C_FIELD(temp_a1, s16 *, 4));
                var_s0 = (s32) sqrtf((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0));
            }
            var_v0_2 = arg1 + 0x2C;
            if (var_s0 >= 0x1001) {
                var_s0_2 = 0x1F4;
                if (D_801ED7C0_program_800B82B0_1 == 0xB) {
                    var_s0_2 = 0x3E8;
                }
                var_v0_2 = arg1 + 0x2C;
                if (!(func_8011ACBC_program_800B82B0_1(arg0, arg1, D_801ED7C4_program_800B82B0_1, &D_801ED7C8_program_800B82B0_1, var_s0_2 + (guRandom() % 500)) & 0xFF)) {
                    M2C_FIELD(arg0, s32 **, 0x10) = NULL;
                    M2C_FIELD(arg0, s32 *, 0x744) = 0;
                    return;
                }
                goto block_19;
            }
            goto block_19;
        }
block_19:
        M2C_FIELD(arg0, M2C_UNK **, 0x74C) = var_v0_2;
        M2C_FIELD(arg0, s32 *, 0x744) = 3;
    }
}
