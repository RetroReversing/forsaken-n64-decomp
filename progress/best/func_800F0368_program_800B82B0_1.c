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
M2C_UNK func_800E4850_program_800B82B0_1(void *, M2C_UNK *); /* extern */
s32 func_800E548C_program_800B82B0_1(void *);       /* extern */
M2C_UNK func_800E69DC_program_800B82B0_1(void *, M2C_UNK *); /* extern */
M2C_UNK func_800F0168_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F0A30_program_800B82B0_1(s32 *, void *, M2C_UNK *); /* extern */
s32 func_800FB6EC_program_800B82B0_1(s16, void *, s16 *, M2C_UNK); /* extern */
void *func_80105690_program_800B82B0_1(void *, void *, s16 *, M2C_UNK *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *); /* extern */
M2C_UNK func_8010B43C_program_800B82B0_1(void *, M2C_UNK *, void *); /* extern */
M2C_UNK func_8010B930_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_8010B978_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK sfxStart3D(s32, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B9504_program_800B82B0_1;
extern f32 D_800B9508_program_800B82B0_1;
extern f32 D_800B950C_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_8012A008_program_800B82B0_1;
extern M2C_UNK D_80135C50_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern s16 D_8014E4C0_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;

void func_800F0368_program_800B82B0_1(void *arg0) {
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s16 sp20[3];
    s16 sp28;
    s16 sp2A;
    s16 sp2C;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s16 temp_lo;
    s16 temp_lo_2;
    s16 temp_lo_3;
    s16 var_a0;
    s16 var_v0;
    s16 var_v0_2;
    s32 temp_fv1;
    s32 temp_v0;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_a0_3;
    u32 temp_a0_4;
    u32 temp_a0_5;
    u32 temp_a0_6;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_s0_3;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v0_4;
    u32 var_a1;
    u32 var_a1_2;
    u32 var_a1_3;
    u32 var_v1;
    u32 var_v1_2;
    u32 var_v1_3;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_v0_5;

    temp_lo = M2C_FIELD(arg0, s16 *, 8) * D_80129FFC_program_800B82B0_1;
    sp20[0] = temp_lo;
    temp_lo_2 = M2C_FIELD(arg0, s16 *, 0xA) * D_80129FFC_program_800B82B0_1;
    sp20[1] = temp_lo_2;
    temp_lo_3 = M2C_FIELD(arg0, s16 *, 0xC) * D_80129FFC_program_800B82B0_1;
    sp20[2] = temp_lo_3;
    sp18 = M2C_FIELD(arg0, u16 *, 0) + temp_lo;
    sp1A = M2C_FIELD(arg0, u16 *, 2) + temp_lo_2;
    sp1C = M2C_FIELD(arg0, u16 *, 4) + temp_lo_3;
    temp_v0 = func_800FB6EC_program_800B82B0_1(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), s16 *, 0xE), arg0, &sp18, 0x3F800000);
    if (temp_v0 == 1) {
        if ((M2C_FIELD(arg0, u8 *, 0x8C) == temp_v0) && ((s32) ((f32) func_800E548C_program_800B82B0_1(arg0 + 8) * D_800B9504_program_800B82B0_1) < 4)) {
            M2C_FIELD(arg0, s16 *, 0x7C) = 0;
        }
        M2C_FIELD(arg0, u8 *, 0x8C) = (u8) (M2C_FIELD(arg0, u8 *, 0x8C) ^ 1);
    }
    temp_a0 = (u16) M2C_FIELD(arg0, s16 *, 0x10);
    var_v0 = temp_a0 - (u16) sp18;
    if ((M2C_FIELD(arg0, s16 *, 0x10) - sp18) < 0) {
        var_v0 = (u16) sp18 - temp_a0;
    }
    sp28 = var_v0;
    temp_a0_2 = (u16) M2C_FIELD(arg0, s16 *, 0x12);
    var_v0_2 = temp_a0_2 - (u16) sp1A;
    if ((M2C_FIELD(arg0, s16 *, 0x12) - sp1A) < 0) {
        var_v0_2 = (u16) sp1A - temp_a0_2;
    }
    sp2A = var_v0_2;
    temp_a0_3 = (u16) M2C_FIELD(arg0, s16 *, 0x14);
    if ((M2C_FIELD(arg0, s16 *, 0x14) - sp1C) < 0) {
        var_a0 = (u16) sp1C - temp_a0_3;
    } else {
        var_a0 = temp_a0_3 - (u16) sp1C;
    }
    sp2C = var_a0;
    if (D_8014E4C0_program_800B82B0_1 >= sp28) {
        if (D_8014E4C0_program_800B82B0_1 >= sp2A) {
            if (D_8014E4C0_program_800B82B0_1 >= var_a0) {
                sfxStart3D((guRandom() % 2) + 0x19, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B9508_program_800B82B0_1);
                func_800F0168_program_800B82B0_1(arg0);
                temp_fv1 = (s32) ((f32) func_800E548C_program_800B82B0_1(arg0 + 8) * D_800B950C_program_800B82B0_1);
                if (temp_fv1 < 4) {
                    M2C_FIELD(arg0, s16 *, 0x7C) = 0;
                } else {
                    sp38 = (s32) M2C_FIELD(arg0, s16 *, 8);
                    sp3C = (s32) M2C_FIELD(arg0, s16 *, 0xA);
                    sp40 = (s32) M2C_FIELD(arg0, s16 *, 0xC);
                    func_8010B24C_program_800B82B0_1(&sp38, &sp38);
                    func_800F0A30_program_800B82B0_1(&sp38, arg0 + 0x30, &D_8014BC10_program_800B82B0_1);
                    M2C_FIELD(arg0, s16 *, 8) = (s16) ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) * temp_fv1) >> 0xC);
                    M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) * temp_fv1) >> 0xC);
                    M2C_FIELD(arg0, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) * temp_fv1) >> 0xC);
                    temp_s0 = guRandom();
                    var_v1 = temp_s0;
                    temp_a0_4 = guRandom();
                    if ((s32) temp_s0 < 0) {
                        var_v1 = temp_s0 + 0x1FF;
                    }
                    var_a1 = temp_a0_4;
                    temp_v0_2 = temp_s0 - (((s32) var_v1 >> 9) << 9);
                    if ((s32) temp_a0_4 < 0) {
                        var_a1 = temp_a0_4 + 0x1FF;
                    }
                    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (((s32) (temp_v0_2 + (temp_v0_2 >> 0x1F)) >> 1) - (temp_a0_4 - (((s32) var_a1 >> 9) << 9)));
                    temp_s0_2 = guRandom();
                    var_v1_2 = temp_s0_2;
                    temp_a0_5 = guRandom();
                    if ((s32) temp_s0_2 < 0) {
                        var_v1_2 = temp_s0_2 + 0x1FF;
                    }
                    var_a1_2 = temp_a0_5;
                    temp_v0_3 = temp_s0_2 - (((s32) var_v1_2 >> 9) << 9);
                    if ((s32) temp_a0_5 < 0) {
                        var_a1_2 = temp_a0_5 + 0x1FF;
                    }
                    M2C_FIELD(arg0, s16 *, 0x1A) = (s16) (((s32) (temp_v0_3 + (temp_v0_3 >> 0x1F)) >> 1) - (temp_a0_5 - (((s32) var_a1_2 >> 9) << 9)));
                    temp_s0_3 = guRandom();
                    var_v1_3 = temp_s0_3;
                    temp_a0_6 = guRandom();
                    if ((s32) temp_s0_3 < 0) {
                        var_v1_3 = temp_s0_3 + 0x1FF;
                    }
                    var_a1_3 = temp_a0_6;
                    temp_v0_4 = temp_s0_3 - (((s32) var_v1_3 >> 9) << 9);
                    if ((s32) temp_a0_6 < 0) {
                        var_a1_3 = temp_a0_6 + 0x1FF;
                    }
                    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (((s32) (temp_v0_4 + (temp_v0_4 >> 0x1F)) >> 1) - (temp_a0_6 - (((s32) var_a1_3 >> 9) << 9)));
                }
            }
        }
    }
    temp_v0_5 = func_80105690_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0x28), arg0, sp20, &D_8014BC20_program_800B82B0_1);
    D_801CF508_program_800B82B0_1 = temp_v0_5;
    if (temp_v0_5 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x28) = (void *) (D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0_5, u8 *, 4) << 6));
    }
    M2C_FIELD(arg0, u16 *, 0) = (u16) sp18;
    M2C_FIELD(arg0, u16 *, 2) = (u16) sp1A;
    M2C_FIELD(arg0, u16 *, 4) = (u16) sp1C;
    func_800E4850_program_800B82B0_1(arg0 + 0x18, &D_8014BC28_program_800B82B0_1);
    func_8010B930_program_800B82B0_1(&D_80135C50_program_800B82B0_1);
    temp_a0_7 = arg0 + 0x58;
    func_8010B43C_program_800B82B0_1(temp_a0_7, &D_8014BC28_program_800B82B0_1, temp_a0_7);
    func_8010B978_program_800B82B0_1(&D_80135C50_program_800B82B0_1);
    if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
        if (M2C_FIELD(arg0, s16 *, 0xA) >= -2) {
            M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0xA) - 1);
        }
        if (M2C_FIELD(arg0, s16 *, 0xA) == 0) {
            M2C_FIELD(arg0, s16 *, 0xA) = -1;
        }
    } else {
        temp_a0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x28);
        M2C_FIELD(arg0, s16 *, 8) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 8) - ((s16) *((M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1) >> 0xB));
        M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0xA) - ((s16) M2C_FIELD(((M2C_FIELD(temp_a0_8, s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1), s16 *, 2) >> 0xB));
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0xC) - ((s16) M2C_FIELD(((M2C_FIELD(temp_a0_8, s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1), s16 *, 4) >> 0xB));
    }
    if (((s32) M2C_FIELD(arg0, s16 *, 8) != 0) || (M2C_FIELD(arg0, s16 *, 0xC) != 0)) {
        func_800E69DC_program_800B82B0_1(arg0, &D_8012A008_program_800B82B0_1);
    }
}
