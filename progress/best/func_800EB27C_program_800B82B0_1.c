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

s32 func_800E27CC_program_800B82B0_1(void); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800E107C_program_800B82B0_1(void *, void *, u16); /* extern */
M2C_UNK func_800E4850_program_800B82B0_1(M2C_UNK *, void *); /* extern */
M2C_UNK func_800E6564_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800E8D20_program_800B82B0_1(s32, void *, void *, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800E9150_program_800B82B0_1(s32, void *, M2C_UNK *, s32); /* extern */
M2C_UNK func_800E9DF8_program_800B82B0_1(s32, void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800E9F50_program_800B82B0_1(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800EA038_program_800B82B0_1(void *, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_800EA160_program_800B82B0_1(s32, void *, void *, M2C_UNK); /* extern */
M2C_UNK func_800EA318_program_800B82B0_1(void *, M2C_UNK *); /* extern */
M2C_UNK func_800F5E20_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F8C04_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F8C88_program_800B82B0_1(void *, void *, void *); /* extern */
M2C_UNK func_800F9388_program_800B82B0_1(void *, u16); /* extern */
M2C_UNK func_801069D4_program_800B82B0_1(void *, void *, u16); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK sfxStart3D(s32, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B9480_program_800B82B0_1;
extern f32 D_800B9484_program_800B82B0_1;
extern M2C_UNK D_8012CD30_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;

void func_800EB27C_program_800B82B0_1(void *arg0, void *arg1) {
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_v1_2;
    s32 var_s0;
    u8 temp_a0_2;
    u8 temp_a1;
    u8 temp_v1_4;
    void *temp_s1;
    void *temp_v1;
    void *temp_v1_3;

    if (M2C_FIELD(arg1, u8 *, 0xE0) == 1) {
        func_800E107C_program_800B82B0_1(arg1, arg0, M2C_FIELD(arg0, u16 *, 0x82));
    } else {
        func_801069D4_program_800B82B0_1(arg1, arg0, M2C_FIELD(arg0, u16 *, 0x82));
        func_800F9388_program_800B82B0_1(arg1, M2C_FIELD(arg0, u16 *, 0x82));
        if (M2C_FIELD(arg1, u16 *, 0xDC) & 4) {
            temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
            if (temp_v1 == arg1) {
                M2C_FIELD(arg1, u16 *, 0xD8) = (u16) (M2C_FIELD(arg1, u16 *, 0xD8) - 1);
            } else {
                M2C_FIELD(temp_v1, u16 *, 0xD8) = (u16) (M2C_FIELD(temp_v1, u16 *, 0xD8) + 1);
            }
        }
    }
    temp_a1 = M2C_FIELD(arg0, u8 *, 0x86);
    temp_a0 = M2C_FIELD(((temp_a1 * 0xC) + &D_8012CD30_program_800B82B0_1), s32 *, 4);
    if (temp_a0 != 0x87) {
        var_s0 = temp_a0;
        if (temp_a1 == 5) {
            var_s0 += guRandom() % 3;
        }
        sfxStart3D(var_s0, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B9480_program_800B82B0_1);
    }
    temp_a0_2 = M2C_FIELD(arg0, u8 *, 0x86);
    temp_v1_2 = temp_a0_2 & 0xFF;
    if ((temp_v1_2 == 3) || (temp_v1_2 == 1)) {
        temp_a2 = (s32) (M2C_FIELD(arg0, s32 *, 0x34) << 6) >> 0xC;
        M2C_FIELD(arg0, s16 *, 0) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0) + ((s32) (M2C_FIELD(arg0, s32 *, 0x30) << 6) >> 0xC));
        M2C_FIELD(arg0, s16 *, 2) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 2) + temp_a2);
        M2C_FIELD(arg0, s16 *, 4) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 4) + ((s32) (M2C_FIELD(arg0, s32 *, 0x38) << 6) >> 0xC));
        func_800E6564_program_800B82B0_1(arg0 + 0x58, arg0 + 0x30);
    } else if (temp_v1_2 == 5) {
        if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -((func_800E27CC_program_800B82B0_1() & 0xF) + 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
            func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, 1);
        } else {
            func_800E8D20_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, arg0 + 8, 1, 0x10, 1, 2, 0xC, 0xFF, 0xFF, 0xFF, 0xC8);
        }
    } else if (temp_v1_2 == 4) {
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) -((s32) (M2C_FIELD(arg0, u16 *, 8) << 0x10) >> 0x16);
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -((s32) (M2C_FIELD(arg0, u16 *, 0xA) << 0x10) >> 0x16);
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) -((s32) (M2C_FIELD(arg0, u16 *, 0xC) << 0x10) >> 0x16);
        func_800E9DF8_program_800B82B0_1(M2C_FIELD(arg1, s32 *, 0xB0), arg0 + 0x10, &D_8014BC20_program_800B82B0_1, 3);
    } else if (temp_v1_2 != 6) {
        if (temp_v1_2 == 0xB) {
            M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s16 *, 0) - M2C_FIELD(arg0, s16 *, 0));
            M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s16 *, 2) - M2C_FIELD(arg0, s16 *, 2));
            M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s16 *, 4) - M2C_FIELD(arg0, s16 *, 4));
            func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
            func_800EA160_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, M2C_UNK **, 0x40), arg0, 0x400);
            func_800EA038_program_800B82B0_1(arg0, M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x24), 0, 0x480);
            func_800E9F50_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, 0x21, 0x30);
            func_800EA318_program_800B82B0_1(arg0, &D_8014BC10_program_800B82B0_1);
        } else if ((u32) (temp_a0_2 - 7) >= 7U) {
            if (temp_v1_2 == 0xF) {
                goto block_26;
            }
            if ((u32) (temp_a0_2 - 0x13) < 7U) {
                goto block_36;
            }
            if (temp_v1_2 == 0x1B) {
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = 0;
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
                func_800E4850_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, arg0 + 0x58);
                func_800E9F50_program_800B82B0_1(M2C_FIELD(arg1, s32 *, 0xB0), arg0 + 0x10, 0x21, 0x20);
                M2C_FIELD(arg0, s16 *, 0x7C) = 0x200;
                M2C_FIELD(arg1, u16 *, 0xDC) = (u16) (M2C_FIELD(arg1, u16 *, 0xDC) | 0x4000);
                temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
                M2C_FIELD(temp_v1_3, u16 *, 0xDC) = (u16) (M2C_FIELD(temp_v1_3, u16 *, 0xDC) & 0xBFFF);
            } else if (temp_v1_2 == 0x1D) {
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((func_800E27CC_program_800B82B0_1() & 0x1F) - 0x10);
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -((func_800E27CC_program_800B82B0_1() & 0xF) + 0x10);
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) ((func_800E27CC_program_800B82B0_1() & 0x1F) - 0x10);
                temp_s1 = arg0 + 0x10;
                func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), temp_s1, &D_8014BC20_program_800B82B0_1, (func_800E27CC_program_800B82B0_1() & 3) + 1);
                func_800EA160_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, M2C_UNK **, 0x40), temp_s1, 0x100);
            }
        } else {
block_26:
            if (temp_v1_2 == 0xA) {
                if (M2C_FIELD(arg1, u16 *, 0xFC) != 0) {
                    func_800F5E20_program_800B82B0_1(arg1);
                }
                if (!((s32) M2C_FIELD(arg1, u16 *, 0xDC) & 0x01040000)) {
                    M2C_FIELD(arg1, u16 *, 0xDC) = (u16) (M2C_FIELD(arg1, u16 *, 0xDC) | 0x80);
                }
                if (M2C_FIELD(arg1, u16 *, 0xDC) & 0x100) {
                    func_800F8C04_program_800B82B0_1(arg1);
                }
            } else if (temp_v1_2 == 0xC) {
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = 0;
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
                func_800E4850_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, arg0 + 0x58);
            }
block_36:
            func_800E9F50_program_800B82B0_1(M2C_FIELD(arg1, s32 *, 0xB0), arg0 + 0x10, 0x21, 0x20);
        }
    }
    if (M2C_FIELD(arg1, u16 *, 0xC0) != 0) {
        if (M2C_FIELD(arg1, u8 *, 0xE0) != 1) {
            if (M2C_FIELD(arg1, u8 *, 0xF1) == 0) {
                goto block_45;
            }
        } else {
block_45:
            sfxStart3D(0x2F, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B9484_program_800B82B0_1);
        }
        func_800F8C88_program_800B82B0_1(arg1, arg0 + 0x10, arg0 + 8);
        return;
    }
    temp_v1_4 = M2C_FIELD(arg0, u8 *, 0x86);
    if ((temp_v1_4 != 5) && ((u32) (temp_v1_4 - 7) >= 7U) && ((M2C_FIELD(arg1, u8 *, 0xE0) == 1) || (M2C_FIELD(arg1, u8 *, 0xF1) == 0))) {
        func_800E9F50_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0 + 0x10, 0x23, 0x20);
    }
}
