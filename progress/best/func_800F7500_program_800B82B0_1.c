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

M2C_UNK func_800DC80C_program_800B82B0_1(u16 *, void *, s16); /* extern */
M2C_UNK func_800DCA8C_program_800B82B0_1(u16 *, void *, s16); /* extern */
M2C_UNK func_800E107C_program_800B82B0_1(void *, M2C_UNK, u16); /* extern */
s32 func_800E548C_program_800B82B0_1(u16 *);        /* extern */
M2C_UNK func_800F5CC8_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800F5D08_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800F5D88_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F5E78_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F6F90_program_800B82B0_1(s32, void *, s32 *, s32); /* extern */
void *func_800F7088_program_800B82B0_1(void *, u16 *, u16 *, M2C_UNK); /* extern */
M2C_UNK func_800F9388_program_800B82B0_1(void *, u16); /* extern */
M2C_UNK func_800F9DA8_program_800B82B0_1(void *);   /* extern */
s32 func_800FB6EC_program_800B82B0_1(s16, u16 *, void *, M2C_UNK); /* extern */
void *func_80105690_program_800B82B0_1(void *, u16 *, u16 *, u16 *); /* extern */
M2C_UNK func_80106AB0_program_800B82B0_1(); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *, u16, s16); /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B98E4_program_800B82B0_1;
extern void *D_80127FB0_program_800B82B0_1;
extern M2C_UNK D_8012D920_program_800B82B0_1;
extern u16 D_8014AFD4_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern s16 D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern s16 gMenuSlotIndex;
extern s16 gPhase;

void func_800F7500_program_800B82B0_1(void *arg0) {
    s32 unksp4A;
    s32 unksp4E;
    s32 unksp52;
    u16 sp18;
    u16 sp1A;
    u16 sp1C;
    u16 sp20[3];
    s16 sp28;
    s16 sp2A;
    s16 sp2C;
    u16 sp30;
    u16 sp32;
    u16 sp34;
    u16 sp38;
    u16 sp3A;
    u16 sp3C;
    u16 sp40;
    u16 sp42;
    u16 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    s32 sp78;
    u8 sp7C;
    u8 sp87;
    M2C_UNK var_a0_2;
    M2C_UNK var_fp;
    s16 *var_v0_6;
    s16 temp_a0_4;
    s16 temp_a2_3;
    s16 temp_a3;
    s16 temp_v1_4;
    s16 var_s3;
    s16 var_v0;
    s16 var_v1;
    s16 var_v1_2;
    s16 var_v1_3;
    s32 temp_a1_3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_lo;
    s32 temp_s2;
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s5;
    u16 temp_a0;
    u16 temp_a0_5;
    u16 temp_a0_6;
    u16 temp_a0_7;
    u16 temp_a1;
    u16 temp_a1_5;
    u16 temp_a1_6;
    u16 temp_a1_7;
    u16 temp_a2;
    u16 var_v0_2;
    u16 var_v0_3;
    u16 var_v0_4;
    u32 temp_a0_2;
    u32 temp_a1_2;
    u32 temp_a2_2;
    void *temp_a0_3;
    void *temp_a1_4;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *var_s4;
    void *var_v0_5;

    var_s4 = NULL;
    sp38 = M2C_FIELD(arg0, u16 *, 0x20);
    var_s5 = 0;
    sp87 = 0;
    sp3A = M2C_FIELD(arg0, u16 *, 0x22);
    sp3C = M2C_FIELD(arg0, u16 *, 0x24);
    var_fp = 2;
    if (M2C_FIELD(arg0, u8 *, 0xE0) == 1) {
        var_fp = 4;
    }
    D_80127FB0_program_800B82B0_1 = arg0;
loop_3:
    sp7C = 0;
    if (((s16) sp38 != 0) || ((s16) sp3A != 0) || ((s16) sp3C != 0)) {
        var_s1 = func_800E548C_program_800B82B0_1(&sp38);
        var_s3 = 0;
        sp78 = var_s1;
        sp28 = M2C_FIELD(arg0, u16 *, 0) + sp38;
        sp2A = M2C_FIELD(arg0, u16 *, 2) + sp3A;
        sp48 = (s32) (s16) sp38;
        sp4C = (s32) (s16) sp3A;
        temp_a3 = M2C_FIELD(arg0, u16 *, 4) + sp3C;
        sp50 = (s32) (s16) sp3C;
        sp2C = temp_a3;
        func_8010B24C_program_800B82B0_1(&sp48, &sp48, sp3C, temp_a3);
        temp_s2 = ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * 5) >> 2) + var_s1;
        do {
            temp_a0 = M2C_FIELD(arg0, u16 *, 0);
            sp18 = temp_a0;
            temp_a1 = M2C_FIELD(arg0, u16 *, 2);
            sp1A = temp_a1;
            temp_a2 = M2C_FIELD(arg0, u16 *, 4);
            temp_v0 = ((s32) (var_s3 << 0x10) >> 0xC) + &D_8012D920_program_800B82B0_1;
            sp1C = temp_a2;
            temp_v1 = M2C_FIELD(temp_v0, s32 *, 0);
            temp_a3_2 = M2C_FIELD(temp_v0, s32 *, 4);
            if (temp_v1 > 0) {
                sp18 = temp_a0 + ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x18)) >> 0xC);
                sp1A = temp_a1 + ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x1A)) >> 0xC);
                var_v0_2 = temp_a2 + ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x1C)) >> 0xC);
                goto block_11;
            }
            if (temp_v1 < 0) {
                sp18 = temp_a0 - ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x18)) >> 0xC);
                sp1A = temp_a1 - ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x1A)) >> 0xC);
                var_v0_2 = temp_a2 - ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x1C)) >> 0xC);
block_11:
                sp1C = var_v0_2;
            }
            if (temp_a3_2 > 0) {
                sp18 += (s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x10)) >> 0xC;
                sp1A += (s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x12)) >> 0xC;
                var_v0_3 = sp1C + ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x14)) >> 0xC);
                goto block_16;
            }
            if (temp_a3_2 < 0) {
                sp18 -= (s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x10)) >> 0xC;
                sp1A -= (s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x12)) >> 0xC;
                var_v0_3 = sp1C - ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x14)) >> 0xC);
block_16:
                sp1C = var_v0_3;
            }
            temp_a0_2 = (u32) (sp48 * temp_s2) >> 0xC;
            sp20[0] = (u16) temp_a0_2;
            temp_a1_2 = (u32) (sp4C * temp_s2) >> 0xC;
            sp20[1] = (u16) temp_a1_2;
            temp_a2_2 = (u32) (sp50 * temp_s2) >> 0xC;
            temp_v0_2 = ((s32) (var_s3 << 0x10) >> 0xC) + &D_8012D920_program_800B82B0_1;
            sp20[2] = (u16) temp_a2_2;
            temp_v1_2 = M2C_FIELD(temp_v0_2, s32 *, 8);
            temp_a3_3 = M2C_FIELD(temp_v0_2, s32 *, 0xC);
            if (temp_v1_2 > 0) {
                sp20[0] = temp_a0_2 + ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x18)) >> 0xC);
                sp20[1] = temp_a1_2 + ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x1A)) >> 0xC);
                var_v0_4 = temp_a2_2 + ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x1C)) >> 0xC);
                goto block_21;
            }
            if (temp_v1_2 < 0) {
                sp20[0] = temp_a0_2 - ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x18)) >> 0xC);
                sp20[1] = temp_a1_2 - ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x1A)) >> 0xC);
                var_v0_4 = temp_a2_2 - ((s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x1C)) >> 0xC);
block_21:
                sp20[2] = var_v0_4;
            }
            if (temp_a3_3 > 0) {
                sp20[0] += (s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x10)) >> 0xC;
                sp20[1] += (s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x12)) >> 0xC;
                sp20[2] += (s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x14)) >> 0xC;
                D_8014AFD4_program_800B82B0_1 = 0;
                var_v0_5 = func_800F7088_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0xB0), &sp18, sp20, var_fp);
            } else {
                if (temp_a3_3 < 0) {
                    sp20[0] -= (s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x10)) >> 0xC;
                    sp20[1] -= (s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x12)) >> 0xC;
                    sp20[2] -= (s32) (M2C_FIELD(arg0, s16 *, 0xF6) * M2C_FIELD(arg0, s16 *, 0x14)) >> 0xC;
                }
                D_8014AFD4_program_800B82B0_1 = 0;
                var_v0_5 = func_800F7088_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0xB0), &sp18, sp20, var_fp);
            }
            var_v0 = var_s3 + 1;
            if (var_v0_5 != NULL) {
                if (var_s5 < (s32) D_8014AFD4_program_800B82B0_1) {
                    var_s5 = (s32) D_8014AFD4_program_800B82B0_1;
                }
                temp_t0 = M2C_FIELD(var_v0_5, s32 *, 0);
                temp_a3_4 = M2C_FIELD(var_v0_5, s32 *, 4);
                temp_t1 = M2C_FIELD(var_v0_5, s32 *, 8);
                temp_a1_3 = ((s32) (sp48 * temp_t0) >> 0xC) + ((s32) (sp4C * temp_a3_4) >> 0xC) + ((s32) (sp50 * temp_t1) >> 0xC);
                var_v0 = var_s3 + 1;
                if (temp_a1_3 < -4) {
                    temp_v1_3 = -((s32) ((M2C_FIELD(var_v0_5, s32 *, 0xC) - (M2C_FIELD(arg0, s16 *, 0xF6) << 0xC)) + ((s16) M2C_FIELD(arg0, u16 *, 0) * temp_t0) + ((s16) M2C_FIELD(arg0, u16 *, 2) * temp_a3_4) + ((s16) M2C_FIELD(arg0, u16 *, 4) * temp_t1)) / temp_a1_3);
                    var_v0 = var_s3 + 1;
                    if (temp_v1_3 < var_s1) {
                        var_s1 = temp_v1_3;
                        var_s4 = var_v0_5;
                    }
                }
            }
            var_s3 = var_v0;
        } while (var_v0 < 5);
        sp40 = M2C_FIELD(arg0, u16 *, 0);
        sp42 = M2C_FIELD(arg0, u16 *, 2);
        sp44 = M2C_FIELD(arg0, u16 *, 4);
        if (var_s1 < sp78) {
            if (M2C_FIELD(arg0, u8 *, 0xE0) == 1) {
                temp_a0_3 = D_8014B788_program_800B82B0_1 + (M2C_FIELD(arg0, s16 *, 0xF4) * 0x84);
                M2C_FIELD(temp_a0_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_a0_3, s32 *, 0x1C) | 0x20000);
            } else {
                M2C_FIELD(arg0, s32 *, 0x168) = (s32) (M2C_FIELD(arg0, s32 *, 0x168) | 0x20000);
            }
            if (var_s1 < 3) {
                var_s1_2 = 0;
            } else {
                var_s1_2 = var_s1 - 2;
            }
            sp30 = M2C_FIELD(arg0, u16 *, 0) + ((s32) (sp48 * var_s1_2) >> 0xC);
            sp32 = M2C_FIELD(arg0, u16 *, 2) + ((s32) (sp4C * var_s1_2) >> 0xC);
            sp34 = M2C_FIELD(arg0, u16 *, 4) + ((s32) (sp50 * var_s1_2) >> 0xC);
            temp_v1_4 = M2C_FIELD(arg0, u16 *, 0) + unksp4A;
            sp28 = temp_v1_4;
            temp_a0_4 = M2C_FIELD(arg0, u16 *, 2) + unksp4E;
            sp2A = temp_a0_4;
            temp_a2_3 = M2C_FIELD(arg0, u16 *, 4) + unksp52;
            sp2C = temp_a2_3;
            temp_lo = temp_v1_4 * M2C_FIELD(var_s4, s32 *, 0);
            sp87 += 1;
            sp7C = 1;
            var_a0 = temp_lo + (temp_a0_4 * M2C_FIELD(var_s4, s32 *, 4)) + (temp_a2_3 * M2C_FIELD(var_s4, s32 *, 8)) + (M2C_FIELD(var_s4, s32 *, 0xC) - (M2C_FIELD(arg0, s16 *, 0xF6) << 0xC));
            if (var_a0 < 0) {
                var_a0 = -var_a0;
            }
            func_800F6F90_program_800B82B0_1(var_a0 + 0x2000, var_s4, &sp58, temp_lo);
            sp5C += sp2A;
            sp58 += sp28;
            sp60 += sp2C;
            M2C_FIELD(arg0, u16 *, 0) = sp30;
            M2C_FIELD(arg0, u16 *, 2) = sp32;
            M2C_FIELD(arg0, u16 *, 4) = sp34;
            func_80106AB0_program_800B82B0_1(arg0 + 0x150, var_s4);
            sp68 = (f32) ((s16) sp38 - ((s16) sp40 - (s16) sp30));
            sp6C = (f32) ((s16) sp3A - ((s16) sp42 - (s16) sp32));
            sp70 = (f32) ((s16) sp3C - ((s16) sp44 - (s16) sp34));
            func_80106AB0_program_800B82B0_1(&sp68, var_s4, (s16) sp34);
        } else {
            M2C_FIELD(arg0, u16 *, 0) = (u16) sp28;
            M2C_FIELD(arg0, u16 *, 2) = (u16) sp2A;
            M2C_FIELD(arg0, u16 *, 4) = (u16) sp2C;
        }
        if (func_800FB6EC_program_800B82B0_1(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xB0), s16 *, 0xE), &sp40, arg0, 0x40A00000) == 1) {
            var_a0_2 = 0x34;
            if (M2C_FIELD(arg0, u16 *, 0xDC) & 0x2000) {
                var_a0_2 = 0x35;
            }
            sfxStart3D(var_a0_2, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B98E4_program_800B82B0_1);
            M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC) ^ 0x2000);
        }
        sp38 = M2C_FIELD(arg0, u16 *, 0) - sp40;
        sp3A = M2C_FIELD(arg0, u16 *, 2) - sp42;
        sp3C = M2C_FIELD(arg0, u16 *, 4) - sp44;
        temp_v0_3 = func_80105690_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0xB0), &sp40, &sp38, &sp30);
        if (temp_v0_3 != NULL) {
            temp_a1_4 = M2C_FIELD(arg0, M2C_UNK **, 0xB0);
            temp_s1 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0_3, u8 *, 4) << 6);
            if (temp_a1_4 != temp_s1) {
                func_800F5D08_program_800B82B0_1(arg0, temp_a1_4);
                M2C_FIELD(arg0, M2C_UNK **, 0xB0) = temp_s1;
                func_800F5CC8_program_800B82B0_1(arg0, temp_s1);
            }
        }
        temp_s1_2 = M2C_FIELD(arg0, M2C_UNK **, 0xB0);
        if (M2C_FIELD(arg0, u8 *, 0xE0) != 1) {
            func_800DC80C_program_800B82B0_1(&sp40, arg0, M2C_FIELD(temp_s1_2, s16 *, 0xE));
            var_v0_6 = (s16 *)0x80150000;
        } else if (gMenuSlotIndex == 0xA) {
            var_v0_6 = (s16 *)0x80150000;
            if (M2C_FIELD((D_8014B788_program_800B82B0_1 + (M2C_FIELD(arg0, s16 *, 0xF4) * 0x84)), u16 *, 2) == gMenuSlotIndex) {
                goto block_62;
            }
        } else if (gMenuSlotIndex == 5) {
            var_v0_6 = (s16 *)0x80150000;
            if (M2C_FIELD((D_8014B788_program_800B82B0_1 + (M2C_FIELD(arg0, s16 *, 0xF4) * 0x84)), u16 *, 2) == 9) {
                goto block_62;
            }
        } else {
block_62:
            func_800DCA8C_program_800B82B0_1(&sp40, arg0, M2C_FIELD(temp_s1_2, s16 *, 0xE));
            var_v0_6 = &D_8014BC20_program_800B82B0_1;
        }
        temp_a1_5 = M2C_FIELD(arg0, u16 *, 0);
        temp_a0_5 = (u16) M2C_FIELD(temp_s1_2, s16 *, 0x24);
        if (((s16) M2C_FIELD(arg0, u16 *, 0) - M2C_FIELD(temp_s1_2, s16 *, 0x24)) >= 0) {
            var_v1 = temp_a1_5 - temp_a0_5;
        } else {
            var_v1 = temp_a0_5 - temp_a1_5;
        }
        *var_v0_6 = var_v1;
        temp_a1_6 = M2C_FIELD(arg0, u16 *, 2);
        temp_a0_6 = (u16) M2C_FIELD(temp_s1_2, s16 *, 0x26);
        if (((s16) M2C_FIELD(arg0, u16 *, 2) - M2C_FIELD(temp_s1_2, s16 *, 0x26)) >= 0) {
            var_v1_2 = temp_a1_6 - temp_a0_6;
        } else {
            var_v1_2 = temp_a0_6 - temp_a1_6;
        }
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = var_v1_2;
        temp_a1_7 = M2C_FIELD(arg0, u16 *, 4);
        temp_a0_7 = (u16) M2C_FIELD(temp_s1_2, s16 *, 0x28);
        if (((s16) M2C_FIELD(arg0, u16 *, 4) - M2C_FIELD(temp_s1_2, s16 *, 0x28)) >= 0) {
            var_v1_3 = temp_a1_7 - temp_a0_7;
        } else {
            var_v1_3 = temp_a0_7 - temp_a1_7;
        }
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = var_v1_3;
        if (((M2C_FIELD(temp_s1_2, s16 *, 0x2C) + 0x200) < M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0)) || ((M2C_FIELD(temp_s1_2, s16 *, 0x2E) + 0x200) < M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2)) || ((M2C_FIELD(temp_s1_2, s16 *, 0x30) + 0x200) < M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4))) {
            func_800F5D08_program_800B82B0_1(arg0, temp_s1_2);
            func_800F5D88_program_800B82B0_1(arg0);
            if ((gPhase == 1) || (gPhase == 9)) {
                func_800F9DA8_program_800B82B0_1(arg0);
            } else {
                func_800F5E78_program_800B82B0_1(arg0);
            }
            M2C_FIELD(arg0, s16 *, 0xDE) = 0;
            M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (M2C_FIELD(arg0, u16 *, 0xDC) & 0xFEFF);
        }
        if ((sp7C != 0) && (sp87 < 8U)) {
            sp38 = (u16) (s32) sp68;
            sp3A = (u16) (s32) sp6C;
            sp3C = (u16) (s32) sp70;
            goto loop_3;
        }
        if (var_s5 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0xE0) == 1) {
                func_800E107C_program_800B82B0_1(arg0, 0, (u16) var_s5);
                return;
            }
            func_800F9388_program_800B82B0_1(arg0, (u16) var_s5);
        }
    }
}
