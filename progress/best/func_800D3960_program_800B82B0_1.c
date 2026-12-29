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
M2C_UNK func_800D06AC_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D078C_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D07F0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D0B60_program_800B82B0_1(void *, void *, s32 *); /* extern */
s32 *func_800D1184_program_800B82B0_1(s32, s32 *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800D14E8_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D210C_program_800B82B0_1(M2C_UNK, M2C_UNK); /* extern */
s32 *func_800D82D4_program_800B82B0_1(s32, s32 *, void *, M2C_UNK *); /* extern */
s32 *func_800D83A4_program_800B82B0_1(s32, s32 *, s32); /* extern */
s32 *func_800D8484_program_800B82B0_1(s32, s32 *, s32 *); /* extern */
M2C_UNK func_800E894C_program_800B82B0_1(void *, void *, s16 *, u8); /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
extern f32 D_800B8C40_program_800B82B0_1;
extern f32 D_800B8C44_program_800B82B0_1;
extern f32 D_800B8C48_program_800B82B0_1;
extern f32 D_800B8C4C_program_800B82B0_1;
extern f32 D_800B8C50_program_800B82B0_1;
extern f32 D_800B8C54_program_800B82B0_1;
extern void *D_80127E10_program_800B82B0_1;
extern M2C_UNK D_80129804_program_800B82B0_1;
extern M2C_UNK D_8014ACB0_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800D3960_program_800B82B0_1(void *arg0) {
    s16 sp18[3];
    s16 sp20[3];
    s16 sp28[3];
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 *temp_a0_3;
    s32 *temp_v0;
    s32 *temp_v0_3;
    s32 *temp_v0_4;
    s32 *var_s0;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    void *temp_a0;
    void *temp_a0_4;
    void *temp_s2;
    void *var_a0;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    func_800D210C_program_800B82B0_1(0, 1);
    if (M2C_FIELD(arg0, s32 *, 0x20) & 4) {
        if (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x40) {
            M2C_FIELD(D_80127E10_program_800B82B0_1, s32 *, 0x1C) = 4;
            func_800D14E8_program_800B82B0_1(arg0);
            M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(D_80127E10_program_800B82B0_1, s32 *, 0x28);
        }
        if ((M2C_FIELD(arg0, s32 *, 0x58) != 0) && (M2C_FIELD(arg0, s32 *, 0x20) & 0x408) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x40)) {
            func_800D06AC_program_800B82B0_1(arg0);
            return;
        }
        if ((M2C_FIELD(arg0, s32 *, 0x20) & 0x10000) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x2000)) {
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x44);
            sp28[0] = M2C_FIELD(temp_a0, u16 *, 0) - M2C_FIELD(temp_s2, u16 *, 0);
            sp28[1] = M2C_FIELD(temp_a0, u16 *, 2) - M2C_FIELD(temp_s2, u16 *, 2);
            sp28[2] = M2C_FIELD(temp_a0, u16 *, 4) - M2C_FIELD(temp_s2, u16 *, 4);
            if (func_80105BCC_program_800B82B0_1(M2C_FIELD(temp_s2, s32 *, 0xB0), temp_s2, sp28, &D_8014BC20_program_800B82B0_1, M2C_FIELD(temp_a0, s32 *, 0x28)) != 0) {
                M2C_FIELD(arg0, s16 *, 0x4C) = 0;
                M2C_FIELD(arg0, s16 *, 0x4E) = 0;
                func_800D078C_program_800B82B0_1(arg0);
                return;
            }
        }
        var_s0 = M2C_FIELD(arg0, s32 **, 0x5C);
        if (var_s0 != NULL) {
            temp_a0_2 = M2C_FIELD(arg0, s32 *, 8);
            if (temp_a0_2 & *var_s0) {
                var_a0 = temp_s2 + 0x6C;
                goto block_22;
            }
            temp_a2 = M2C_FIELD(arg0, s32 *, 0x3C);
            if (temp_a2 == 0) {
                var_a0 = temp_s2 + 0x6C;
                goto block_22;
            }
            temp_v0 = func_800D83A4_program_800B82B0_1(temp_a0_2, var_s0, temp_a2);
            var_s0 = temp_v0;
            M2C_FIELD(arg0, s32 **, 0x5C) = temp_v0;
            if (var_s0 == NULL) {
                func_800D07F0_program_800B82B0_1(arg0);
                return;
            }
            sp20[0] = M2C_FIELD(var_s0, u16 *, 0xC) - M2C_FIELD(temp_s2, u16 *, 0);
            sp20[1] = M2C_FIELD(var_s0, u16 *, 0xE) - M2C_FIELD(temp_s2, u16 *, 2);
            sp20[2] = M2C_FIELD(var_s0, u16 *, 0x10) - M2C_FIELD(temp_s2, u16 *, 4);
            var_a0 = temp_s2 + 0x6C;
            if (func_80105BCC_program_800B82B0_1(M2C_FIELD(temp_s2, s32 *, 0xB0), temp_s2, sp20, &D_8014BC20_program_800B82B0_1, 0) == 0) {
                var_s0 = M2C_FIELD(temp_s2, s32 **, 0xBC);
                M2C_FIELD(arg0, s32 **, 0x5C) = var_s0;
            }
block_22:
            func_800D0B60_program_800B82B0_1(var_a0, temp_s2, var_s0 + 0xC);
            M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4);
            M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 8);
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0xC);
            if (!(M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x800)) {
                temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x1C) | M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0);
                M2C_FIELD(arg0, s32 *, 0x1C) = temp_v0_2;
                if ((M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4) < D_800B8C40_program_800B82B0_1) && (D_800B8C44_program_800B82B0_1 < M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4)) && (M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 8) < D_800B8C40_program_800B82B0_1) && (D_800B8C44_program_800B82B0_1 < M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 8))) {
                    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_v0_2 | 1);
                }
            } else {
                if ((M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4) < D_800B8C48_program_800B82B0_1) && (D_800B8C4C_program_800B82B0_1 < M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4)) && (M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 8) < D_800B8C50_program_800B82B0_1) && (D_800B8C54_program_800B82B0_1 < M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 8))) {
                    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 1);
                }
                temp_v1 = M2C_FIELD(arg0, s32 *, 0x1C) | (M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0) & 0xC0);
                M2C_FIELD(arg0, s32 *, 0x1C) = temp_v1;
                var_v0 = temp_v1 | 0x10;
                if ((M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0) & 0x100) || (var_v0 = temp_v1 | 0x20, ((M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0) & 0x200) != 0))) {
                    M2C_FIELD(arg0, s32 *, 0x1C) = var_v0;
                }
            }
            temp_fv1 = (f32) ((s16) M2C_FIELD(temp_s2, u16 *, 0) - M2C_FIELD(var_s0, s16 *, 0xC));
            temp_ft0 = (f32) ((s16) M2C_FIELD(temp_s2, u16 *, 2) - M2C_FIELD(var_s0, s16 *, 0xE));
            temp_fv0 = (f32) ((s16) M2C_FIELD(temp_s2, u16 *, 4) - M2C_FIELD(var_s0, s16 *, 0x10));
            if (sqrtf((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0)) < (f32) M2C_FIELD(var_s0, s16 *, 0xA)) {
                if ((M2C_FIELD(arg0, s32 *, 0x20) & 0x10000) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x4000)) {
                    temp_a0_3 = M2C_FIELD(arg0, s32 **, 0x5C);
                    M2C_FIELD(arg0, s32 **, 0x5C) = func_800D82D4_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), var_s0, M2C_FIELD(arg0, M2C_UNK **, 0x44), &D_8014ACB0_program_800B82B0_1);
                    M2C_FIELD(arg0, s32 **, 0x60) = temp_a0_3;
                    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) & 0xFFFEFFFF);
                } else {
                    temp_v0_3 = func_800D1184_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), var_s0, &D_8014ACB0_program_800B82B0_1, &D_8014ACB0_program_800B82B0_1);
                    M2C_FIELD(arg0, s32 **, 0x5C) = temp_v0_3;
                    if (temp_v0_3 == M2C_FIELD(arg0, s32 **, 0x60)) {
                        temp_v0_4 = func_800D8484_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), var_s0, temp_v0_3);
                        if (temp_v0_4 != NULL) {
                            M2C_FIELD(arg0, s32 **, 0x5C) = temp_v0_4;
                        }
                    }
                    M2C_FIELD(arg0, s32 **, 0x60) = var_s0;
                }
            }
            if ((M2C_FIELD(arg0, s16 *, 0x4C) == 0) && (M2C_FIELD(M2C_FIELD(temp_s2, s32 **, 0xBC), u16 *, 4) & 2) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x8000) && (M2C_FIELD(temp_s2, u8 *, 0xEE) == 0)) {
                temp_a0_4 = (M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1;
                M2C_FIELD(temp_s2, u8 *, 0xEE) = (u8) (M2C_FIELD(temp_a0_4, u8 *, 0x1B) + (guRandom() % (s16) M2C_FIELD(temp_a0_4, s16 *, 0x1A)));
                sp18[0] = M2C_FIELD(temp_s2, u16 *, 0) + ((s32) (-M2C_FIELD(temp_s2, s16 *, 0xF6) * M2C_FIELD(temp_s2, s16 *, 8)) >> 0xC);
                sp18[1] = M2C_FIELD(temp_s2, u16 *, 2) + ((s32) (-M2C_FIELD(temp_s2, s16 *, 0xF6) * M2C_FIELD(temp_s2, s16 *, 0xA)) >> 0xC);
                sp18[2] = M2C_FIELD(temp_s2, u16 *, 4) + ((s32) (-M2C_FIELD(temp_s2, s16 *, 0xF6) * M2C_FIELD(temp_s2, s16 *, 0xC)) >> 0xC);
                func_800E894C_program_800B82B0_1(arg0, temp_s2 + 0x6C, sp18, M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), u8 *, 0x1F));
            }
        } else {
            M2C_FIELD(arg0, s32 **, 0x60) = NULL;
            M2C_FIELD(arg0, s32 **, 0x5C) = (s32 *) M2C_FIELD(temp_s2, s32 **, 0xBC);
        }
    }
}
