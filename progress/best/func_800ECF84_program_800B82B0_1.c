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
void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
void func_800E5B8C_program_800B82B0_1(s32, s32, void *); /* matched callee */
M2C_UNK func_800D9A64_program_800B82B0_1(s16, M2C_UNK, s32); /* extern */
s16 func_800D9FCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_800DC944_program_800B82B0_1(void *, s16 *, s32, u8); /* extern */
M2C_UNK func_800DCBC4_program_800B82B0_1(void *, s16 *, s32, u8); /* extern */
M2C_UNK func_800E6668_program_800B82B0_1(void *, void *, M2C_UNK *); /* extern */
M2C_UNK func_800E671C_program_800B82B0_1(void *, void *); /* extern */
s32 func_800E69DC_program_800B82B0_1(void *);       /* extern */
M2C_UNK func_800E9DF8_program_800B82B0_1(s32, void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800EA850_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800EB27C_program_800B82B0_1(void *, s32); /* extern */
M2C_UNK func_800EB82C_program_800B82B0_1(void *, s32); /* extern */
M2C_UNK func_800EBCB0_program_800B82B0_1();         /* extern */
u16 func_800EBCEC_program_800B82B0_1(void *, s16 *, s32 *, u32); /* extern */
s32 func_800EC244_program_800B82B0_1(void *, s16 *, s32 *, u32); /* extern */
M2C_UNK func_800FB6EC_program_800B82B0_1(s16, void *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_8010B144_program_800B82B0_1(s32, void *, M2C_UNK *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *, s16); /* extern */
extern M2C_UNK D_8012CFB4_program_800B82B0_1;
extern M2C_UNK D_8012D144_program_800B82B0_1;
extern M2C_UNK D_8014AE50_program_800B82B0_1;
extern u32 D_8014AE84_program_800B82B0_1;
extern void *D_8014AF88_program_800B82B0_1;
extern s32 D_8014AFD0_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern s32 D_8014E3B0_program_800B82B0_1;
extern u32 D_8014E3B4_program_800B82B0_1;
extern M2C_UNK D_8014E3B8_program_800B82B0_1;
extern M2C_UNK D_8014E3C0_program_800B82B0_1;
extern s32 D_8014E3D0_program_800B82B0_1;
extern u32 D_8014E3D4_program_800B82B0_1;
extern M2C_UNK D_8014E3D8_program_800B82B0_1;
extern M2C_UNK D_8014E3E0_program_800B82B0_1;
extern s16 D_8014E4C0_program_800B82B0_1;
extern M2C_UNK D_80157120_program_800B82B0_1;

void func_800ECF84_program_800B82B0_1(void *arg0) {
    s32 unksp32;
    s32 unksp36;
    s32 unksp3A;
    s32 sp10[4];
    M2C_UNK sp20;
    s16 sp28;
    s16 sp2A;
    s16 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    u16 sp66;
    u32 sp68;
    M2C_UNK *var_a2;
    M2C_UNK var_a1;
    s16 temp_a2;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_s1;
    s16 var_s1_2;
    s16 var_s5;
    s16 var_v0_2;
    s16 var_v0_4;
    s32 temp_a2_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s2;
    s32 var_s0;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_5;
    s32 var_v0_6;
    u32 temp_t0;
    u32 var_a0;
    u32 var_s4;
    u32 var_v1;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_s0_3;
    void *temp_s1;
    void *temp_s7;
    void *var_a1_2;

    temp_s7 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x88) < 6U) {
        func_800EBCB0_program_800B82B0_1();
    }
    if (M2C_FIELD(arg0, u8 *, 0x86) == 4) {
        temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
        if (M2C_FIELD(temp_a1, s32 *, 0xDC) & 0xC0000) {
            M2C_FIELD(arg0, s16 *, 0x7C) = 0;
            return;
        }
        if (M2C_FIELD(temp_a1, u8 *, 0xE0) == 1) {
            if (M2C_FIELD((D_8014B788_program_800B82B0_1 + (M2C_FIELD(temp_a1, s16 *, 0xF4) * 0x84)), s32 *, 0x14) != 0) {
                temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x44);
                temp_s2 = temp_s1 + 0x1C;
                func_8010B144_program_800B82B0_1(temp_s2, arg0 + 0x18, &D_8014BC10_program_800B82B0_1);
                temp_a1_2 = arg0 + 8;
                M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(temp_s1, u16 *, 0x68) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 2));
                M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(temp_s1, u16 *, 0x6A) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 6));
                M2C_FIELD(arg0, s16 *, 0xA) = 0;
                M2C_FIELD(arg0, s16 *, 8) = 0;
                M2C_FIELD(arg0, s16 *, 0xC) = 0x200;
                M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(temp_s1, u16 *, 0x6C) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 0xA));
                func_800E5B8C_program_800B82B0_1(temp_s2, (s32) temp_a1_2, temp_a1_2);
            } else {
                M2C_FIELD(arg0, u16 *, 0) = M2C_UNALIGNED32(M2C_FIELD(temp_s7, M2C_UNK *, 0));
                M2C_FIELD(arg0, u16 *, 4) = M2C_UNALIGNED32(M2C_FIELD(temp_s7, M2C_UNK *, 4));
                temp_a1_3 = arg0 + 8;
                M2C_FIELD(arg0, s16 *, 0xA) = 0;
                M2C_FIELD(arg0, s16 *, 8) = 0;
                M2C_FIELD(arg0, s16 *, 0xC) = 0x200;
                M2C_FIELD(arg0, M2C_UNK **, 0x28) = (void *) M2C_FIELD(temp_s7, M2C_UNK **, 0xB0);
                func_800E5B8C_program_800B82B0_1((s32) (temp_s7 + 0x8C), (s32) temp_a1_3, temp_a1_3);
            }
        } else {
            if (M2C_FIELD(arg0, s16 *, 0x1E) != 0) {
                var_a2 = &D_8012CFB4_program_800B82B0_1;
            } else {
                var_a2 = &D_8012D144_program_800B82B0_1;
            }
            func_800E6668_program_800B82B0_1(arg0, temp_a1, var_a2);
            func_800E671C_program_800B82B0_1(arg0, M2C_FIELD(arg0, M2C_UNK **, 0x40));
        }
        goto block_14;
    }
block_14:
    if (M2C_FIELD(arg0, u8 *, 0x87) == 0) {
        if ((M2C_FIELD(arg0, u8 *, 0x86) == 4) && (func_800E69DC_program_800B82B0_1(arg0) == 0)) {
            M2C_FIELD(arg0, s16 *, 0x7C) = 0;
            return;
        }
        var_s6 = 0;
        sp30 = (s32) M2C_FIELD(arg0, s16 *, 8);
        sp34 = (s32) M2C_FIELD(arg0, s16 *, 0xA);
        temp_a2 = M2C_FIELD(arg0, s16 *, 0xC);
        D_8014AFD0_program_800B82B0_1 = 0x20000;
        sp38 = (s32) temp_a2;
        func_8010B24C_program_800B82B0_1(&sp30, &sp30, temp_a2);
        temp_t0 = M2C_FIELD(arg0, u32 *, 0x78);
        sp68 = temp_t0;
        sp28 = M2C_FIELD(arg0, u16 *, 0) + (unksp32 * 4);
        sp2A = M2C_FIELD(arg0, u16 *, 2) + (unksp36 * 4);
        sp2C = M2C_FIELD(arg0, u16 *, 4) + (unksp3A * 4);
        var_s4 = M2C_FIELD(arg0, u32 *, 0x78);
        var_s5 = 0;
        sp66 = func_800EBCEC_program_800B82B0_1(arg0, &sp28, &sp30, temp_t0);
        if ((temp_s7 != NULL) && (M2C_FIELD(temp_s7, u8 *, 0xE0) != 1)) {
            var_s1 = 0;
            if (M2C_FIELD(&D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
                var_v0 = 0 << 0x10;
                do {
                    temp_s0 = var_v0 >> 0x10;
                    var_v0_2 = var_s1 + 1;
                    if (*(s32 *)(temp_s0 + &D_80157120_program_800B82B0_1) != 0) {
                        func_800DC944_program_800B82B0_1(arg0, &sp28, temp_s0, M2C_FIELD(arg0, u8 *, 0x86));
                        func_800FB6EC_program_800B82B0_1(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), s16 *, 0xE), arg0, &sp28, 0x3C23D70A);
                        temp_v0 = func_800D9FCC_program_800B82B0_1(temp_s0, arg0, &sp28, 0);
                        var_v0_2 = var_s1 + 1;
                        if (temp_v0 != 0) {
                            var_v0_2 = var_s1 + 1;
                            if ((u32) D_8014AE84_program_800B82B0_1 < var_s4) {
                                var_s5 = temp_v0;
                                var_s4 = D_8014AE84_program_800B82B0_1;
                                sp10[0] = M2C_FIELD(D_8014AF88_program_800B82B0_1, s32 *, 0);
                                sp10[1] = M2C_FIELD(D_8014AF88_program_800B82B0_1, s32 *, 4);
                                sp10[2] = M2C_FIELD(D_8014AF88_program_800B82B0_1, s32 *, 8);
                                var_s6 = 1;
                                sp10[3] = M2C_FIELD(D_8014AF88_program_800B82B0_1, s32 *, 0xC);
                                func_800E5B04_program_800B82B0_1(&D_8014AE50_program_800B82B0_1, &sp20);
                                var_v0_2 = var_s1 + 1;
                            }
                        }
                    }
                    var_s1 = var_v0_2;
                    var_v0 = var_s1 << 0x10;
                } while (var_v0_2 < M2C_FIELD(&D_8014B970_program_800B82B0_1, s16 *, 4));
                var_s0 = var_s6;
            } else {
                goto block_35;
            }
        } else {
            var_s1_2 = 0;
            if (M2C_FIELD(&D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
                var_v0_3 = 0 << 0x10;
                do {
                    temp_s0_2 = var_v0_3 >> 0x10;
                    var_v0_4 = var_s1_2 + 1;
                    if (*(s32 *)(temp_s0_2 + &D_80157120_program_800B82B0_1) != 0) {
                        func_800DCBC4_program_800B82B0_1(arg0, &sp28, temp_s0_2, M2C_FIELD(arg0, u8 *, 0x86));
                        func_800FB6EC_program_800B82B0_1(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), s16 *, 0xE), arg0, &sp28, 0x3C23D70A);
                        temp_v0_2 = func_800D9FCC_program_800B82B0_1(temp_s0_2, arg0, &sp28, 0);
                        var_v0_4 = var_s1_2 + 1;
                        if (temp_v0_2 != 0) {
                            var_v0_4 = var_s1_2 + 1;
                            if ((u32) D_8014AE84_program_800B82B0_1 < var_s4) {
                                var_s5 = temp_v0_2;
                                var_s4 = D_8014AE84_program_800B82B0_1;
                                sp10[0] = M2C_FIELD(D_8014AF88_program_800B82B0_1, s32 *, 0);
                                sp10[1] = M2C_FIELD(D_8014AF88_program_800B82B0_1, s32 *, 4);
                                sp10[2] = M2C_FIELD(D_8014AF88_program_800B82B0_1, s32 *, 8);
                                var_s6 = 1;
                                sp10[3] = M2C_FIELD(D_8014AF88_program_800B82B0_1, s32 *, 0xC);
                                func_800E5B04_program_800B82B0_1(&D_8014AE50_program_800B82B0_1, &sp20);
                                var_v0_4 = var_s1_2 + 1;
                            }
                        }
                    }
                    var_s1_2 = var_v0_4;
                    var_v0_3 = var_s1_2 << 0x10;
                } while (var_v0_4 < M2C_FIELD(&D_8014B970_program_800B82B0_1, s16 *, 4));
            }
block_35:
            var_s0 = var_s6;
        }
        if (var_s0 != 0) {
            D_8014AE84_program_800B82B0_1 = var_s4;
            func_800E5B04_program_800B82B0_1(&sp20, &D_8014AE50_program_800B82B0_1);
        }
        var_a0 = M2C_FIELD(arg0, u32 *, 0x78);
        temp_a2_2 = func_800EC244_program_800B82B0_1(arg0, &sp28, &sp30, sp68);
        var_v1 = ((u32) D_8014E4C0_program_800B82B0_1 >= var_a0) * 4;
        if ((var_s0 != 0) && (var_a0 >= (u32) D_8014AE84_program_800B82B0_1)) {
            var_a0 = D_8014AE84_program_800B82B0_1;
            var_v1 = 1;
        }
        if ((sp66 << 0x10) != 0) {
            var_v0_5 = temp_a2_2 << 0x10;
            if (var_a0 >= (u32) D_8014E3B4_program_800B82B0_1) {
                var_a0 = D_8014E3B4_program_800B82B0_1;
                var_v1 = 2;
                goto block_44;
            }
        } else {
block_44:
            var_v0_5 = temp_a2_2 << 0x10;
        }
        if (var_v0_5 != 0) {
            var_v0_6 = var_v1 < 5U;
            if (var_a0 >= (u32) D_8014E3D4_program_800B82B0_1) {
                var_a0 = D_8014E3D4_program_800B82B0_1;
                var_v1 = 3;
                goto block_48;
            }
        } else {
block_48:
            var_v0_6 = var_v1 < 5U;
        }
        M2C_FIELD(arg0, u32 *, 0x78) = var_a0;
        if (var_v0_6 != 0) {
            switch (var_v1) {
            case 1:
                if ((temp_s7 != NULL) && (M2C_FIELD(temp_s7, u8 *, 0xE0) == 0)) {
                    var_a1 = 1;
                } else {
                    var_a1 = 3;
                }
                temp_s0_3 = arg0 + 0x10;
                func_800D9A64_program_800B82B0_1(var_s5, var_a1, temp_a2_2);
                func_800E5B04_program_800B82B0_1(&D_8014AE50_program_800B82B0_1, temp_s0_3);
                M2C_FIELD(arg0, s32 *, 0x30) = sp10[0];
                M2C_FIELD(arg0, s32 *, 0x34) = sp10[1];
                M2C_FIELD(arg0, s32 *, 0x38) = sp10[2];
                M2C_FIELD(arg0, s32 *, 0x3C) = sp10[3];
                if ((M2C_FIELD(arg0, u8 *, 0x86) == 4) && ((u32) (func_800E27CC_program_800B82B0_1() & 0xFF) < 0x80U)) {
                    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x30) >> 0xA);
                    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 0xA);
                    var_a1_2 = temp_s0_3;
                    goto block_61;
                }
                goto block_62;
            case 2:
                M2C_FIELD(arg0, u32 *, 0x78) = (u32) D_8014E3B4_program_800B82B0_1;
                func_800E5B04_program_800B82B0_1(&D_8014E3B8_program_800B82B0_1, arg0 + 0x10);
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(&D_8014E3C0_program_800B82B0_1, s32 *, 0);
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(&D_8014E3C0_program_800B82B0_1, s32 *, 4);
                M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(&D_8014E3C0_program_800B82B0_1, s32 *, 8);
                M2C_FIELD(arg0, u8 *, 0x87) = 3U;
                M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(&D_8014E3C0_program_800B82B0_1, s32 *, 0xC);
                func_800EB27C_program_800B82B0_1(arg0, D_8014E3B0_program_800B82B0_1);
                return;
            case 3:
                M2C_FIELD(arg0, u32 *, 0x78) = (u32) D_8014E3D4_program_800B82B0_1;
                func_800E5B04_program_800B82B0_1(&D_8014E3D8_program_800B82B0_1, arg0 + 0x10);
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(&D_8014E3E0_program_800B82B0_1, s32 *, 0);
                M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(&D_8014E3E0_program_800B82B0_1, s32 *, 4);
                M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(&D_8014E3E0_program_800B82B0_1, s32 *, 8);
                M2C_FIELD(arg0, u8 *, 0x87) = 4U;
                M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(&D_8014E3E0_program_800B82B0_1, s32 *, 0xC);
                func_800EB82C_program_800B82B0_1(arg0, D_8014E3D0_program_800B82B0_1);
                break;
            }
        } else {
            if ((M2C_FIELD(arg0, u8 *, 0x86) == 4) && ((u32) (func_800E27CC_program_800B82B0_1() & 0xFF) < 0x80U)) {
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x30) >> 0xA);
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 0xA);
                var_a1_2 = arg0 + 0x10;
block_61:
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(arg0, s32 *, 0x38) >> 0xA);
                func_800E9DF8_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x2C), var_a1_2, &D_8014BC20_program_800B82B0_1, 4);
            }
block_62:
            func_800EA850_program_800B82B0_1(arg0);
        }
    }
}
