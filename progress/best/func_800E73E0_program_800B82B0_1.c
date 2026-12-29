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
void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
s16 func_800E4A30_program_800B82B0_1(s32, s32);     /* extern */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, M2C_UNK *); /* extern */
s16 func_800E52CC_program_800B82B0_1(s32 *, M2C_UNK *); /* extern */
M2C_UNK func_800E5380_program_800B82B0_1(s32 *);    /* extern */
M2C_UNK func_800E54D8_program_800B82B0_1(void *, void *, M2C_UNK *); /* extern */
s32 func_800E69DC_program_800B82B0_1(void *);       /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(); /* extern */
extern s32 D_8014B788_program_800B82B0_1;
extern s32 D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;

void func_800E73E0_program_800B82B0_1(void *arg0) {
    s16 sp18[3];
    s32 sp20[3];
    s32 sp30[4];
    M2C_UNK sp40;
    void *sp50;
    s16 sp54;
    s16 sp56;
    s16 temp_a2;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v1;
    s32 temp_lo;
    s32 temp_v0_3;
    s32 var_v0;
    s32 var_v1;
    u16 temp_a3;
    void *temp_a1;
    void *temp_s0;
    void *temp_s3;
    void *temp_v1_2;

    temp_s3 = M2C_FIELD(arg0, M2C_UNK **, 0x44);
    if (M2C_FIELD(temp_s3, s32 *, 0xDC) & 0xC0000) {
        M2C_FIELD(arg0, M2C_UNK **, 0x44) = NULL;
        return;
    }
    sp20[0] = (s32) M2C_FIELD(arg0, s16 *, 8);
    sp20[1] = (s32) M2C_FIELD(arg0, s16 *, 0xA);
    sp20[2] = (s32) M2C_FIELD(arg0, s16 *, 0xC);
    func_8010B24C_program_800B82B0_1(sp20, sp20);
    temp_a2 = M2C_FIELD(temp_s3, u16 *, 0) - M2C_FIELD(arg0, u16 *, 0);
    sp18[0] = temp_a2;
    temp_v1 = M2C_FIELD(temp_s3, u16 *, 2) - M2C_FIELD(arg0, u16 *, 2);
    sp18[1] = temp_v1;
    temp_a3 = M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) temp_a2;
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) temp_v1;
    temp_v0 = M2C_FIELD(temp_s3, u16 *, 4) - temp_a3;
    sp18[2] = temp_v0;
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) temp_v0;
    func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1, temp_a2, temp_a3);
    temp_lo = sp20[0] * M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0);
    temp_v0_2 = func_800E4A30_program_800B82B0_1((s32) ((temp_lo + (sp20[1] * M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4)) + (sp20[2] * M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8))) * 0x10) >> 0x10, temp_lo);
    temp_v0_3 = temp_v0_2 << 0x10;
    if (M2C_FIELD(arg0, u8 *, 0x86) != 0x1C) {
        if ((temp_v0_3 >> 0x10) >= 0x401) {
            M2C_FIELD(arg0, M2C_UNK **, 0x44) = NULL;
            return;
        }
        goto block_7;
    }
block_7:
    if (func_80105BCC_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, sp18, &D_8014BC20_program_800B82B0_1, M2C_FIELD(temp_s3, s32 *, 0xB0)) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x44) = NULL;
        return;
    }
    if (M2C_FIELD(temp_s3, u8 *, 0xE0) == 1) {
        temp_v1_2 = D_8014B788_program_800B82B0_1 + (M2C_FIELD(temp_s3, s16 *, 0xF4) * 0x84);
        M2C_FIELD(temp_v1_2, M2C_UNK **, 0x40) = arg0;
        M2C_FIELD(temp_v1_2, s32 *, 0x20) = (s32) (M2C_FIELD(temp_v1_2, s32 *, 0x20) | 0x2000);
    }
    func_800E54D8_program_800B82B0_1(arg0, temp_s3, &sp40);
    sp30[0] = M2C_FIELD(arg0, s32 *, 0x48);
    sp30[1] = M2C_FIELD(arg0, s32 *, 0x4C);
    sp30[2] = M2C_FIELD(arg0, s32 *, 0x50);
    sp50 = arg0 + 0x48;
    sp30[3] = M2C_FIELD(arg0, s32 *, 0x54);
    sp56 = func_800E52CC_program_800B82B0_1(sp30, &sp40);
    if (temp_v0_2 < 0) {
        var_v0 = 0x1000;
        if (-temp_v0_2 >= 0x21) {
            var_v1 = temp_v0_2 << 0x10;
            goto block_18;
        }
    } else {
        var_v0 = 0x1000;
        if (temp_v0_2 >= 0x21) {
            var_v1 = temp_v0_2 << 0x10;
block_18:
            var_v0 = 0x20000 / (s32) (var_v1 >> 0x10);
        }
    }
    sp54 = (s16) var_v0;
    if (var_v0 >= 0x1001) {
        sp54 = 0x1000;
    }
    func_800E5380_program_800B82B0_1(sp30);
    func_800E4D64_program_800B82B0_1(arg0 + 0x48, &D_8014BC28_program_800B82B0_1);
    temp_s0 = arg0 + 0x58;
    func_8010B02C_program_800B82B0_1(&D_8014BC28_program_800B82B0_1, temp_s0);
    temp_a1 = arg0 + 8;
    M2C_FIELD(arg0, s16 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg0, u16 *, 0xE);
    func_800E5B8C_program_800B82B0_1((s32) temp_s0, (s32) temp_a1, temp_a1);
    if (func_800E69DC_program_800B82B0_1(arg0) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x44) = NULL;
        M2C_FIELD(arg0, s16 *, 0x7C) = 0;
    }
}
