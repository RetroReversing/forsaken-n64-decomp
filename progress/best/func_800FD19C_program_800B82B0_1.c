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
s32 func_80101960_program_800B82B0_1(s32); /* matched callee */
void func_80101998_program_800B82B0_1(s32); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800CAD18_program_800B82B0_1(s32, M2C_UNK); /* extern */
M2C_UNK func_8010B144_program_800B82B0_1(s32, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_800BA098_program_800B82B0_1;
extern M2C_UNK D_800BA0A0_program_800B82B0_1;
extern s32 D_801572D4_program_800B82B0_1;

void func_800FD19C_program_800B82B0_1(void *arg1) {
    s32 unset_v0;
    s32 sp7A;
    s32 sp1A;
    s32 sp7E;
    s32 sp82;
    u16 sp10;
    u16 sp12;
    u16 sp14;
    u16 sp18;
    u16 sp1C;
    u16 sp20;
    u16 sp22;
    u16 sp24;
    M2C_UNK sp78;
    M2C_UNK sp88;
    M2C_UNK sp8C;
    M2C_UNK sp90;
    M2C_UNK sp94;
    u16 sp9E;                                       /* compiler-managed */
    s32 spA4;
    s16 temp_v0_3;
    s32 temp_s7;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v1;
    void *temp_fp;
    void *temp_fp_2;
    void *temp_fp_3;
    void *temp_fp_4;
    void *temp_fp_5;
    void *temp_fp_6;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s7_10;
    void *temp_s7_11;
    void *temp_s7_12;
    void *temp_s7_13;
    void *temp_s7_2;
    void *temp_s7_3;
    void *temp_s7_4;
    void *temp_s7_5;
    void *temp_s7_6;
    void *temp_s7_7;
    void *temp_s7_8;
    void *temp_s7_9;
    void *var_fp;
    void *var_s0;
    void *var_s2;
    void *var_s7;

    sp88 = M2C_UNALIGNED32(M2C_FIELD(&D_800BA098_program_800B82B0_1, M2C_UNK *, 0));
    sp8C = M2C_UNALIGNED32(M2C_FIELD(&D_800BA098_program_800B82B0_1, M2C_UNK *, 4));
    sp90 = M2C_UNALIGNED32(M2C_FIELD(&D_800BA0A0_program_800B82B0_1, M2C_UNK *, 0));
    sp94 = M2C_UNALIGNED32(M2C_FIELD(&D_800BA0A0_program_800B82B0_1, M2C_UNK *, 4));
    sp10 = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 0));
    sp14 = M2C_UNALIGNED32(M2C_FIELD(arg1, M2C_UNK *, 4));
    sp18 = M2C_UNALIGNED32(sp10);
    sp1C = M2C_UNALIGNED32(sp14);
    temp_v0 = M2C_UNALIGNED32(sp18);
    sp20 = temp_v0;
    sp24 = M2C_UNALIGNED32(sp1C);
    sp20 = temp_v0 + M2C_FIELD(arg1, u16 *, 8);
    sp22 += M2C_FIELD(arg1, u16 *, 0xA);
    sp24 += M2C_FIELD(arg1, u16 *, 0xC);
    sp10 = sp20 - 0x40 + (guRandom() % 127);
    sp12 = sp22 - 0x40 + (guRandom() % 127);
    sp14 = sp24 - 0x40 + (guRandom() % 127);
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x78);
    var_v0 = temp_v1 + 0x1FF;
    if (var_v0 < 0) {
        var_v0 = temp_v1 + 0x3FE;
    }
    temp_v0_2 = var_v0 >> 9;
    var_v1 = temp_v0_2;
    if ((s16) temp_v0_2 <= 0) {
        var_v1 = 1;
    } else if ((s16) temp_v0_2 >= 0x21) {
        var_v1 = 0x20;
    }
    temp_s7 = func_80101960_program_800B82B0_1(((s16) var_v1 * 3) + 0xF);
    func_80101998_program_800B82B0_1((s16) var_v1 * 8);
    var_fp = unset_v0;
    if ((temp_s7 != 0) && (var_fp != NULL)) {
        func_800CAD18_program_800B82B0_1(temp_s7, 0);
        temp_s7_2 = temp_s7 + 8;
        temp_s7_3 = temp_s7_2 + 8;
        temp_s7_4 = temp_s7_3 + 8;
        temp_s7_5 = temp_s7_4 + 8;
        temp_s7_6 = temp_s7_5 + 8;
        temp_s7_7 = temp_s7_6 + 8;
        temp_s7_8 = temp_s7_7 + 8;
        temp_s7_9 = temp_s7_8 + 8;
        temp_s7_10 = temp_s7_9 + 8;
        temp_s7_11 = temp_s7_10 + 8;
        temp_s7_12 = temp_s7_11 + 8;
        var_s7 = temp_s7_12 + 8;
        M2C_FIELD(temp_s7, s32 *, 0) = 0xBA001301;
        M2C_FIELD(temp_s7, s32 *, 4) = 0x80000;
        M2C_FIELD(temp_s7, s32 *, 8) = 0xB9000201;
        M2C_FIELD(temp_s7_2, s32 *, 4) = 0;
        M2C_FIELD(temp_s7_2, s32 *, 8) = 0xB6000000;
        M2C_FIELD(temp_s7_3, s32 *, 4) = 0x3000;
        M2C_FIELD(temp_s7_3, s32 *, 8) = 0xB900031D;
        M2C_FIELD(temp_s7_4, s32 *, 4) = 0x504A50;
        M2C_FIELD(temp_s7_4, s32 *, 8) = 0xFA000000;
        M2C_FIELD(temp_s7_5, s32 *, 4) = -0x6A;
        M2C_FIELD(temp_s7_5, s32 *, 8) = 0xFD100000;
        sp9E = 0;
        M2C_FIELD(temp_s7_6, s32 *, 4) = (s32) (D_801572D4_program_800B82B0_1 + 0x40);
        M2C_FIELD(temp_s7_6, s32 *, 8) = 0xF5100000;
        M2C_FIELD(temp_s7_7, s32 *, 4) = 0x07010040;
        M2C_FIELD(temp_s7_7, s32 *, 8) = 0xE6000000;
        M2C_FIELD(temp_s7_8, s32 *, 4) = 0;
        M2C_FIELD(temp_s7_8, s32 *, 8) = 0xF3000000;
        M2C_FIELD(temp_s7_9, s32 *, 4) = 0x0700F200;
        M2C_FIELD(temp_s7_9, s32 *, 8) = 0xE7000000;
        M2C_FIELD(temp_s7_10, s32 *, 4) = 0;
        M2C_FIELD(temp_s7_10, s32 *, 8) = 0xF5100800;
        M2C_FIELD(temp_s7_11, s32 *, 4) = 0x10040;
        M2C_FIELD(temp_s7_11, s32 *, 8) = 0xF2000000;
        M2C_FIELD(temp_s7_12, s32 *, 4) = 0x3C000;
        if ((s16) var_v1 > 0) {
            spA4 = (s16) var_v1 - 1;
            var_s0 = var_fp + 0xF;
            var_s2 = var_s7 - 4;
            __repair_rows: {
                temp_s2 = var_s2 + 8;
                M2C_FIELD(temp_s2, s32 *, -4) = 0x0400207F;
                M2C_FIELD(var_s2, M2C_UNK **, 8) = var_fp;
                temp_s2_2 = temp_s2 + 8;
                M2C_FIELD(temp_s2_2, s32 *, -4) = 0xB1000204;
                M2C_FIELD(temp_s2, s32 *, 8) = 0x406;
                var_s2 = temp_s2_2 + 8;
                M2C_FIELD(var_s2, s32 *, -4) = 0xB1080A0C;
                M2C_FIELD(temp_s2_2, s32 *, 8) = 0x80C0E;
                func_8010B144_program_800B82B0_1(M2C_FIELD(arg1, s32 *, 0x40) + 0x8C, &sp88, &sp78);
                M2C_FIELD(var_s0, s16 *, -9) = 0;
                M2C_FIELD(var_fp, s16 *, 0) = (s16) (sp18 - sp7A);
                M2C_FIELD(var_s0, s16 *, -0xD) = (s16) (sp1A - sp7E);
                M2C_FIELD(var_s0, s16 *, -7) = 0;
                M2C_FIELD(var_s0, s16 *, -5) = 0;
                M2C_FIELD(var_s0, s8 *, -3) = 0xFF;
                M2C_FIELD(var_s0, s8 *, -2) = 0xFF;
                M2C_FIELD(var_s0, s8 *, -1) = 0xFF;
                M2C_FIELD(var_s0, s8 *, 0) = 0x7F;
                M2C_FIELD(var_s0, s16 *, -0xB) = (s16) (sp1C - sp82);
                temp_s0 = var_s0 + 0x10;
                M2C_FIELD(temp_s0, s16 *, -9) = 0;
                temp_fp = var_fp + 0x10;
                M2C_FIELD(var_fp, s16 *, 0x10) = (s16) (sp18 + sp7A);
                M2C_FIELD(temp_s0, s16 *, -0xD) = (s16) (sp1A + sp7E);
                M2C_FIELD(temp_s0, s16 *, -7) = 0x3C0;
                M2C_FIELD(temp_s0, s16 *, -5) = 0;
                M2C_FIELD(temp_s0, s8 *, -3) = 0xFF;
                M2C_FIELD(temp_s0, s8 *, -2) = 0xFF;
                M2C_FIELD(temp_s0, s8 *, -1) = 0xFF;
                M2C_FIELD(var_s0, s8 *, 0x10) = 0x7F;
                M2C_FIELD(temp_s0, s16 *, -0xB) = (s16) (sp1C + sp82);
                temp_s0_2 = temp_s0 + 0x10;
                M2C_FIELD(temp_s0_2, s16 *, -9) = 0;
                temp_fp_2 = temp_fp + 0x10;
                M2C_FIELD(temp_fp, s16 *, 0x10) = (s16) (sp10 + sp7A);
                M2C_FIELD(temp_s0_2, s16 *, -0xD) = (s16) (sp12 + sp7E);
                M2C_FIELD(temp_s0_2, s16 *, -7) = 0x3C0;
                M2C_FIELD(temp_s0_2, s16 *, -5) = 0;
                M2C_FIELD(temp_s0_2, s8 *, -3) = 0xFF;
                M2C_FIELD(temp_s0_2, s8 *, -2) = 0xFF;
                M2C_FIELD(temp_s0_2, s8 *, -1) = 0xFF;
                M2C_FIELD(temp_s0, s8 *, 0x10) = 0x7F;
                M2C_FIELD(temp_s0_2, s16 *, -0xB) = (s16) (sp14 + sp82);
                temp_s0_3 = temp_s0_2 + 0x10;
                M2C_FIELD(temp_s0_3, s16 *, -9) = 0;
                temp_fp_3 = temp_fp_2 + 0x10;
                M2C_FIELD(temp_fp_2, s16 *, 0x10) = (s16) (sp10 - sp7A);
                M2C_FIELD(temp_s0_3, s16 *, -0xD) = (s16) (sp12 - sp7E);
                M2C_FIELD(temp_s0_3, s16 *, -7) = 0;
                M2C_FIELD(temp_s0_3, s16 *, -5) = 0;
                M2C_FIELD(temp_s0_3, s8 *, -3) = 0xFF;
                M2C_FIELD(temp_s0_3, s8 *, -2) = 0xFF;
                M2C_FIELD(temp_s0_3, s8 *, -1) = 0xFF;
                M2C_FIELD(temp_s0_2, s8 *, 0x10) = 0x7F;
                M2C_FIELD(temp_s0_3, s16 *, -0xB) = (s16) (sp14 - sp82);
                temp_s0_4 = temp_s0_3 + 0x10;
                func_8010B144_program_800B82B0_1(M2C_FIELD(arg1, s32 *, 0x40) + 0x8C, &sp90, &sp78);
                M2C_FIELD(temp_s0_4, s16 *, -9) = 0;
                temp_fp_4 = temp_fp_3 + 0x10;
                M2C_FIELD(temp_fp_3, s16 *, 0x10) = (s16) (sp18 - sp7A);
                M2C_FIELD(temp_s0_4, s16 *, -0xD) = (s16) (sp1A - sp7E);
                M2C_FIELD(temp_s0_4, s16 *, -7) = 0;
                M2C_FIELD(temp_s0_4, s16 *, -5) = 0;
                M2C_FIELD(temp_s0_4, s8 *, -3) = 0xFF;
                M2C_FIELD(temp_s0_4, s8 *, -2) = 0xFF;
                M2C_FIELD(temp_s0_4, s8 *, -1) = 0xFF;
                M2C_FIELD(temp_s0_3, s8 *, 0x10) = 0x7F;
                M2C_FIELD(temp_s0_4, s16 *, -0xB) = (s16) (sp1C - sp82);
                temp_s0_5 = temp_s0_4 + 0x10;
                M2C_FIELD(temp_s0_5, s16 *, -9) = 0;
                temp_fp_5 = temp_fp_4 + 0x10;
                M2C_FIELD(temp_fp_4, s16 *, 0x10) = (s16) (sp18 + sp7A);
                M2C_FIELD(temp_s0_5, s16 *, -0xD) = (s16) (sp1A + sp7E);
                M2C_FIELD(temp_s0_5, s16 *, -7) = 0x3C0;
                M2C_FIELD(temp_s0_5, s16 *, -5) = 0;
                M2C_FIELD(temp_s0_5, s8 *, -3) = 0xFF;
                M2C_FIELD(temp_s0_5, s8 *, -2) = 0xFF;
                M2C_FIELD(temp_s0_5, s8 *, -1) = 0xFF;
                M2C_FIELD(temp_s0_4, s8 *, 0x10) = 0x7F;
                M2C_FIELD(temp_s0_5, s16 *, -0xB) = (s16) (sp1C + sp82);
                temp_s0_6 = temp_s0_5 + 0x10;
                M2C_FIELD(temp_s0_6, s16 *, -9) = 0;
                temp_fp_6 = temp_fp_5 + 0x10;
                M2C_FIELD(temp_fp_5, s16 *, 0x10) = (s16) (sp10 + sp7A);
                M2C_FIELD(temp_s0_6, s16 *, -0xD) = (s16) (sp12 + sp7E);
                M2C_FIELD(temp_s0_6, s16 *, -7) = 0x3C0;
                M2C_FIELD(temp_s0_6, s16 *, -5) = 0;
                M2C_FIELD(temp_s0_6, s8 *, -3) = 0xFF;
                M2C_FIELD(temp_s0_6, s8 *, -2) = 0xFF;
                M2C_FIELD(temp_s0_6, s8 *, -1) = 0xFF;
                M2C_FIELD(temp_s0_5, s8 *, 0x10) = 0x7F;
                M2C_FIELD(temp_s0_6, s16 *, -0xB) = (s16) (sp14 + sp82);
                temp_s0_7 = temp_s0_6 + 0x10;
                M2C_FIELD(temp_s0_7, s16 *, -9) = 0;
                M2C_FIELD(temp_fp_6, s16 *, 0x10) = (s16) (sp10 - sp7A);
                var_s7 += 0x18;
                M2C_FIELD(temp_s0_7, s16 *, -0xD) = (s16) (sp12 - sp7E);
                var_fp = temp_fp_6 + 0x10 + 0x10;
                M2C_FIELD(temp_s0_7, s16 *, -7) = 0;
                M2C_FIELD(temp_s0_7, s16 *, -5) = 0;
                M2C_FIELD(temp_s0_7, s8 *, -3) = 0xFF;
                M2C_FIELD(temp_s0_7, s8 *, -2) = 0xFF;
                M2C_FIELD(temp_s0_7, s8 *, -1) = 0xFF;
                M2C_FIELD(temp_s0_6, s8 *, 0x10) = 0x7F;
                M2C_FIELD(temp_s0_7, s16 *, -0xB) = (s16) (sp14 - sp82);
                var_s0 = temp_s0_7 + 0x10;
                if ((s16) sp9E == spA4) {
                    sp18 = M2C_UNALIGNED32(sp10);
                    sp1C = M2C_UNALIGNED32(sp14);
                } else {
                    sp18 = M2C_UNALIGNED32(sp10);
                    sp1C = M2C_UNALIGNED32(sp14);
                    sp20 += M2C_FIELD(arg1, u16 *, 8);
                    sp22 += M2C_FIELD(arg1, u16 *, 0xA);
                    sp24 += M2C_FIELD(arg1, u16 *, 0xC);
                    sp10 = sp20 + ((func_800E27CC_program_800B82B0_1() & 0x7F) + 0xFFC0);
                    sp12 = sp22 + ((func_800E27CC_program_800B82B0_1() & 0x7F) + 0xFFC0);
                    sp14 = sp24 + ((func_800E27CC_program_800B82B0_1() & 0x7F) + 0xFFC0);
                }
                temp_v0_3 = sp9E + 1;
                sp9E = temp_v0_3;
            }
if (temp_v0_3 < (s16) var_v1) goto __repair_rows;
        }
        temp_s7_13 = var_s7 + 8;
        M2C_FIELD(var_s7, s32 *, 0) = 0xBA001301;
        M2C_FIELD(var_s7, s32 *, 4) = 0;
        M2C_FIELD(var_s7, s32 *, 8) = 0xB9000201;
        M2C_FIELD(temp_s7_13, s32 *, 4) = 4;
        M2C_FIELD(temp_s7_13, s32 *, 8) = 0xB8000000;
        M2C_FIELD((temp_s7_13 + 8), s32 *, 4) = 0;
    }
}
