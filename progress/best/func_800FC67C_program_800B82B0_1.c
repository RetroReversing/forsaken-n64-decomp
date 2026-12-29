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

s32 func_80101960_program_800B82B0_1(s32); /* matched callee */
void func_80101998_program_800B82B0_1(s32); /* matched callee */
M2C_UNK func_800C7A10_program_800B82B0_1(M2C_UNK, f32, f32, f32, f32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800CAD18_program_800B82B0_1(s32, M2C_UNK); /* extern */
M2C_UNK func_8010B144_program_800B82B0_1(); /* extern */
extern M2C_UNK D_800BA098_program_800B82B0_1;
extern M2C_UNK D_800BA0A0_program_800B82B0_1;
extern f32 D_800BA0A8_program_800B82B0_1;
extern s32 D_801572D4_program_800B82B0_1;
extern s32 D_801572D8_program_800B82B0_1;

void func_800FC67C_program_800B82B0_1(void *arg1) {
    s32 unset_v0;
    s32 sp2A;
    s32 sp2E;
    s32 sp32;
    M2C_UNK sp28;
    M2C_UNK sp38;
    M2C_UNK sp3C;
    M2C_UNK sp40[5];
    void *sp58;
    void *sp5C;
    s32 sp60;
    s32 temp_fp;
    s32 var_v0;
    s32 var_v1;
    void *temp_fp_10;
    void *temp_fp_11;
    void *temp_fp_12;
    void *temp_fp_13;
    void *temp_fp_14;
    void *temp_fp_15;
    void *temp_fp_16;
    void *temp_fp_17;
    void *temp_fp_2;
    void *temp_fp_3;
    void *temp_fp_4;
    void *temp_fp_5;
    void *temp_fp_6;
    void *temp_fp_7;
    void *temp_fp_8;
    void *temp_fp_9;
    void *temp_t9;
    void *temp_t9_2;
    void *temp_t9_3;
    void *temp_t9_4;
    void *temp_t9_5;
    void *temp_t9_6;
    void *temp_t9_7;

    sp38 = M2C_UNALIGNED32(M2C_FIELD(&D_800BA098_program_800B82B0_1, M2C_UNK *, 0));
    sp3C = M2C_UNALIGNED32(M2C_FIELD(&D_800BA098_program_800B82B0_1, M2C_UNK *, 4));
    sp40[0] = M2C_UNALIGNED32(M2C_FIELD(&D_800BA0A0_program_800B82B0_1, M2C_UNK *, 0));
    sp40[1] = M2C_UNALIGNED32(M2C_FIELD(&D_800BA0A0_program_800B82B0_1, M2C_UNK *, 4));
    if (M2C_FIELD(arg1, s32 *, 0x40) != 0) {
        sp58 = arg1;
        temp_fp = func_80101960_program_800B82B0_1(0x12);
        func_80101998_program_800B82B0_1(8);
        temp_t9 = unset_v0;
        if ((temp_fp != 0) && (temp_t9 != NULL)) {
            sp5C = temp_t9;
            func_800CAD18_program_800B82B0_1(temp_fp, 0);
            temp_fp_2 = temp_fp + 8;
            temp_fp_3 = temp_fp_2 + 8;
            temp_fp_4 = temp_fp_3 + 8;
            temp_fp_5 = temp_fp_4 + 8;
            M2C_FIELD(temp_fp, s32 *, 0) = 0xBA001301;
            M2C_FIELD(temp_fp, s32 *, 4) = 0x80000;
            M2C_FIELD(temp_fp, s32 *, 8) = 0xB9000201;
            M2C_FIELD(temp_fp_2, s32 *, 4) = 0;
            M2C_FIELD(temp_fp_2, s32 *, 8) = 0xB6000000;
            M2C_FIELD(temp_fp_3, s32 *, 4) = 0x3000;
            M2C_FIELD(temp_fp_3, s32 *, 8) = 0xB900031D;
            M2C_FIELD(temp_fp_4, s32 *, 4) = 0x504A50;
            M2C_FIELD(temp_fp_4, s32 *, 8) = 0xFA000000;
            M2C_FIELD(temp_fp_5, s32 *, 4) = -0x6A;
            temp_fp_6 = temp_fp_5 + 8;
            if (M2C_FIELD(M2C_FIELD(sp58, M2C_UNK **, 0x40), u8 *, 0xE0) == 1) {
                var_v1 = D_801572D8_program_800B82B0_1;
                var_v0 = M2C_FIELD(sp58, u8 *, 0x88) - 1;
            } else {
                var_v1 = D_801572D4_program_800B82B0_1;
                var_v0 = M2C_FIELD(sp58, u8 *, 0x88) - 1;
            }
            temp_fp_7 = temp_fp_6 + 8;
            temp_fp_8 = temp_fp_7 + 8;
            temp_fp_9 = temp_fp_8 + 8;
            temp_fp_10 = temp_fp_9 + 8;
            sp40[2] = 0x07010040;
            temp_fp_11 = temp_fp_10 + 8;
            temp_fp_12 = temp_fp_11 + 8;
            sp40[3] = 0x0700F200;
            temp_fp_13 = temp_fp_12 + 8;
            temp_fp_14 = temp_fp_13 + 8;
            temp_fp_15 = temp_fp_14 + 8;
            temp_fp_16 = temp_fp_15 + 8;
            temp_fp_17 = temp_fp_16 + 8;
            sp40[4] = 0xF5100800;
            sp60 = 0xBA001301;
            M2C_FIELD(temp_fp_5, s32 *, 8) = 0xFD100000;
            M2C_FIELD(temp_fp_6, s32 *, 4) = (s32) (var_v1 + (var_v0 << 5));
            M2C_FIELD(temp_fp_6, s32 *, 8) = 0xF5100000;
            M2C_FIELD(temp_fp_7, s32 *, 4) = 0x07010040;
            M2C_FIELD(temp_fp_7, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_fp_8, s32 *, 4) = 0;
            M2C_FIELD(temp_fp_8, s32 *, 8) = 0xF3000000;
            M2C_FIELD(temp_fp_9, s32 *, 4) = 0x0700F200;
            M2C_FIELD(temp_fp_9, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_fp_10, s32 *, 4) = 0;
            M2C_FIELD(temp_fp_10, s32 *, 8) = 0xF5100800;
            M2C_FIELD(temp_fp_11, s32 *, 4) = 0x10040;
            M2C_FIELD(temp_fp_11, s32 *, 8) = 0xF2000000;
            M2C_FIELD(temp_fp_12, s32 *, 4) = 0x3C000;
            M2C_FIELD(temp_fp_12, s32 *, 8) = 0x0400207F;
            M2C_FIELD(temp_fp_13, M2C_UNK **, 4) = temp_t9;
            M2C_FIELD(temp_fp_13, s32 *, 8) = 0xB1000204;
            M2C_FIELD(temp_fp_14, s32 *, 4) = 0x406;
            M2C_FIELD(temp_fp_14, s32 *, 8) = 0xB1080A0C;
            M2C_FIELD(temp_fp_15, s32 *, 4) = 0x80C0E;
            M2C_FIELD(temp_fp_15, s32 *, 8) = 0xBA001301;
            M2C_FIELD(temp_fp_16, s32 *, 4) = 0;
            M2C_FIELD(temp_fp_16, s32 *, 8) = 0xB9000201;
            M2C_FIELD(temp_fp_17, s32 *, 4) = 4;
            M2C_FIELD(temp_fp_17, s32 *, 8) = 0xB8000000;
            M2C_FIELD((temp_fp_17 + 8), s32 *, 4) = 0;
            sp5C = temp_t9;
            func_8010B144_program_800B82B0_1(M2C_FIELD(sp58, M2C_UNK **, 0x40) + 0x8C, &sp38, &sp28, temp_fp_13);
            M2C_FIELD(sp5C, s16 *, 6) = 0;
            M2C_FIELD(sp5C, s16 *, 0) = (s16) (M2C_FIELD(sp58, u16 *, 0) - sp2A);
            M2C_FIELD(sp5C, s16 *, 2) = (s16) (M2C_FIELD(sp58, u16 *, 2) - sp2E);
            M2C_FIELD(sp5C, s16 *, 8) = 0;
            M2C_FIELD(sp5C, s16 *, 0xA) = 0;
            M2C_FIELD(sp5C, s8 *, 0xC) = 0xFF;
            M2C_FIELD(sp5C, s8 *, 0xD) = 0xFF;
            M2C_FIELD(sp5C, s8 *, 0xE) = 0xFF;
            M2C_FIELD(sp5C, s8 *, 0xF) = 0x7F;
            M2C_FIELD(sp5C, s16 *, 4) = (s16) (M2C_FIELD(sp58, u16 *, 4) - sp32);
            temp_t9_2 = sp5C + 0x10;
            M2C_FIELD(temp_t9_2, s16 *, 6) = 0;
            M2C_FIELD(sp5C, s16 *, 0x10) = (s16) (M2C_FIELD(sp58, u16 *, 0) + sp2A);
            M2C_FIELD(temp_t9_2, s16 *, 2) = (s16) (M2C_FIELD(sp58, u16 *, 2) + sp2E);
            M2C_FIELD(temp_t9_2, s16 *, 8) = 0x3C0;
            M2C_FIELD(temp_t9_2, s16 *, 0xA) = 0;
            M2C_FIELD(temp_t9_2, s8 *, 0xC) = 0xFF;
            M2C_FIELD(temp_t9_2, s8 *, 0xD) = 0xFF;
            M2C_FIELD(temp_t9_2, s8 *, 0xE) = 0xFF;
            M2C_FIELD(temp_t9_2, s8 *, 0xF) = 0x7F;
            M2C_FIELD(temp_t9_2, s16 *, 4) = (s16) (M2C_FIELD(sp58, u16 *, 4) + sp32);
            temp_t9_3 = temp_t9_2 + 0x10;
            M2C_FIELD(temp_t9_3, s16 *, 6) = 0;
            M2C_FIELD(temp_t9_2, s16 *, 0x10) = (s16) (M2C_FIELD(sp58, u16 *, 0x10) + sp2A);
            M2C_FIELD(temp_t9_3, s16 *, 2) = (s16) (M2C_FIELD(sp58, u16 *, 0x12) + sp2E);
            M2C_FIELD(temp_t9_3, s16 *, 8) = 0x3C0;
            M2C_FIELD(temp_t9_3, s16 *, 0xA) = 0;
            M2C_FIELD(temp_t9_3, s8 *, 0xC) = 0xFF;
            M2C_FIELD(temp_t9_3, s8 *, 0xD) = 0xFF;
            M2C_FIELD(temp_t9_3, s8 *, 0xE) = 0xFF;
            M2C_FIELD(temp_t9_3, s8 *, 0xF) = 0x7F;
            M2C_FIELD(temp_t9_3, s16 *, 4) = (s16) (M2C_FIELD(sp58, u16 *, 0x14) + sp32);
            temp_t9_4 = temp_t9_3 + 0x10;
            M2C_FIELD(temp_t9_4, s16 *, 6) = 0;
            M2C_FIELD(temp_t9_3, s16 *, 0x10) = (s16) (M2C_FIELD(sp58, u16 *, 0x10) - sp2A);
            M2C_FIELD(temp_t9_4, s16 *, 2) = (s16) (M2C_FIELD(sp58, u16 *, 0x12) - sp2E);
            M2C_FIELD(temp_t9_4, s16 *, 8) = 0;
            M2C_FIELD(temp_t9_4, s16 *, 0xA) = 0;
            M2C_FIELD(temp_t9_4, s8 *, 0xC) = 0xFF;
            M2C_FIELD(temp_t9_4, s8 *, 0xD) = 0xFF;
            M2C_FIELD(temp_t9_4, s8 *, 0xE) = 0xFF;
            M2C_FIELD(temp_t9_4, s8 *, 0xF) = 0x7F;
            M2C_FIELD(temp_t9_4, s16 *, 4) = (s16) (M2C_FIELD(sp58, u16 *, 0x14) - sp32);
            sp5C = temp_t9_4 + 0x10;
            func_8010B144_program_800B82B0_1(M2C_FIELD(sp58, M2C_UNK **, 0x40) + 0x8C, sp40, &sp28);
            M2C_FIELD(sp5C, s16 *, 6) = 0;
            M2C_FIELD(sp5C, s16 *, 0) = (s16) (M2C_FIELD(sp58, u16 *, 0) - sp2A);
            M2C_FIELD(sp5C, s16 *, 2) = (s16) (M2C_FIELD(sp58, u16 *, 2) - sp2E);
            M2C_FIELD(sp5C, s16 *, 8) = 0;
            M2C_FIELD(sp5C, s16 *, 0xA) = 0;
            M2C_FIELD(sp5C, s8 *, 0xC) = 0xFF;
            M2C_FIELD(sp5C, s8 *, 0xD) = 0xFF;
            M2C_FIELD(sp5C, s8 *, 0xE) = 0xFF;
            M2C_FIELD(sp5C, s8 *, 0xF) = 0x7F;
            M2C_FIELD(sp5C, s16 *, 4) = (s16) (M2C_FIELD(sp58, u16 *, 4) - sp32);
            temp_t9_5 = sp5C + 0x10;
            M2C_FIELD(temp_t9_5, s16 *, 6) = 0;
            M2C_FIELD(sp5C, s16 *, 0x10) = (s16) (M2C_FIELD(sp58, u16 *, 0) + sp2A);
            M2C_FIELD(temp_t9_5, s16 *, 2) = (s16) (M2C_FIELD(sp58, u16 *, 2) + sp2E);
            M2C_FIELD(temp_t9_5, s16 *, 8) = 0x3C0;
            M2C_FIELD(temp_t9_5, s16 *, 0xA) = 0;
            M2C_FIELD(temp_t9_5, s8 *, 0xC) = 0xFF;
            M2C_FIELD(temp_t9_5, s8 *, 0xD) = 0xFF;
            M2C_FIELD(temp_t9_5, s8 *, 0xE) = 0xFF;
            M2C_FIELD(temp_t9_5, s8 *, 0xF) = 0x7F;
            M2C_FIELD(temp_t9_5, s16 *, 4) = (s16) (M2C_FIELD(sp58, u16 *, 4) + sp32);
            temp_t9_6 = temp_t9_5 + 0x10;
            M2C_FIELD(temp_t9_6, s16 *, 6) = 0;
            M2C_FIELD(temp_t9_5, s16 *, 0x10) = (s16) (M2C_FIELD(sp58, u16 *, 0x10) + sp2A);
            M2C_FIELD(temp_t9_6, s16 *, 2) = (s16) (M2C_FIELD(sp58, u16 *, 0x12) + sp2E);
            M2C_FIELD(temp_t9_6, s16 *, 8) = 0x3C0;
            M2C_FIELD(temp_t9_6, s16 *, 0xA) = 0;
            M2C_FIELD(temp_t9_6, s8 *, 0xC) = 0xFF;
            M2C_FIELD(temp_t9_6, s8 *, 0xD) = 0xFF;
            M2C_FIELD(temp_t9_6, s8 *, 0xE) = 0xFF;
            M2C_FIELD(temp_t9_6, s8 *, 0xF) = 0x7F;
            M2C_FIELD(temp_t9_6, s16 *, 4) = (s16) (M2C_FIELD(sp58, u16 *, 0x14) + sp32);
            temp_t9_7 = temp_t9_6 + 0x10;
            M2C_FIELD(temp_t9_7, s16 *, 6) = 0;
            M2C_FIELD(temp_t9_6, s16 *, 0x10) = (s16) (M2C_FIELD(sp58, u16 *, 0x10) - sp2A);
            M2C_FIELD(temp_t9_7, s16 *, 2) = (s16) (M2C_FIELD(sp58, u16 *, 0x12) - sp2E);
            M2C_FIELD(temp_t9_7, s16 *, 8) = 0;
            M2C_FIELD(temp_t9_7, s16 *, 0xA) = 0;
            M2C_FIELD(temp_t9_7, s8 *, 0xC) = 0xFF;
            M2C_FIELD(temp_t9_7, s8 *, 0xD) = 0xFF;
            M2C_FIELD(temp_t9_7, s8 *, 0xE) = 0xFF;
            M2C_FIELD(temp_t9_7, s8 *, 0xF) = 0x7F;
            M2C_FIELD(temp_t9_7, s16 *, 4) = (s16) (M2C_FIELD(sp58, u16 *, 0x14) - sp32);
            func_800C7A10_program_800B82B0_1(0x24, (f32) (s16) M2C_FIELD(sp58, u16 *, 0x10), (f32) (s16) M2C_FIELD(sp58, u16 *, 0x12), (f32) (s16) M2C_FIELD(sp58, u16 *, 0x14), D_800BA0A8_program_800B82B0_1, 0xFF, 0xFF, 0xFF, 0xFE);
        }
    }
}
