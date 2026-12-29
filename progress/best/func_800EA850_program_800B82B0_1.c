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
M2C_UNK func_800E4850_program_800B82B0_1(); /* extern */
s16 func_800E4A30_program_800B82B0_1(s32, s32);     /* extern */
M2C_UNK func_800E6564_program_800B82B0_1(); /* extern */
M2C_UNK func_800E8D20_program_800B82B0_1(s32, void *, void *, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800E9150_program_800B82B0_1(s32, void *, M2C_UNK *, s32); /* extern */
M2C_UNK func_800E95D4_program_800B82B0_1(void *, s32 *, s32 *); /* extern */
M2C_UNK func_800E9F50_program_800B82B0_1(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800EA038_program_800B82B0_1(void *, s32, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_800EA160_program_800B82B0_1(s32, s32, void *, M2C_UNK); /* extern */
M2C_UNK func_800EA318_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK sfxStart3D(s32, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern M2C_UNK D_800B93A8_program_800B82B0_1;
extern M2C_UNK D_800B93B8_program_800B82B0_1;
extern f32 D_800B93C8_program_800B82B0_1;
extern M2C_UNK D_8012CD30_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;

void func_800EA850_program_800B82B0_1(void *arg0) {
    s32 sp30[4];
    s32 sp40[4];
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_lo;
    s32 temp_v1_2;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_s0;
    s8 var_v0;
    u32 temp_v1_3;
    u32 var_v0_2;
    u8 temp_a1;
    u8 temp_v1;
    void *var_a0;
    void *var_a1;

    sp30[0] = M2C_FIELD(&D_800B93A8_program_800B82B0_1, s32 *, 0);
    sp30[1] = M2C_FIELD(&D_800B93A8_program_800B82B0_1, s32 *, 4);
    sp30[2] = M2C_FIELD(&D_800B93A8_program_800B82B0_1, s32 *, 8);
    sp30[3] = M2C_FIELD(&D_800B93A8_program_800B82B0_1, s32 *, 0xC);
    sp40[0] = M2C_FIELD(&D_800B93B8_program_800B82B0_1, s32 *, 0);
    sp40[1] = M2C_FIELD(&D_800B93B8_program_800B82B0_1, s32 *, 4);
    sp40[2] = M2C_FIELD(&D_800B93B8_program_800B82B0_1, s32 *, 8);
    sp40[3] = M2C_FIELD(&D_800B93B8_program_800B82B0_1, s32 *, 0xC);
    temp_a1 = M2C_FIELD(arg0, u8 *, 0x86);
    temp_a0 = *(s32 *)((temp_a1 * 0xC) + &D_8012CD30_program_800B82B0_1);
    if (temp_a0 != 0x87) {
        var_s0 = temp_a0;
        if (temp_a1 == 5) {
            var_s0 += guRandom() % 3;
        }
        sfxStart3D(var_s0, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B93C8_program_800B82B0_1);
    }
    temp_v1 = M2C_FIELD(arg0, u8 *, 0x86);
    switch (temp_v1) {
    case 1:
        var_a0 = arg0 + 0x58;
        var_a1 = arg0 + 0x30;
        M2C_FIELD(arg0, s8 *, 0x88) = 0;
        M2C_FIELD(arg0, s8 *, 0x89) = 3;
        M2C_FIELD(arg0, s8 *, 0x8A) = 3;
block_8:
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + ((s32) (M2C_FIELD(arg0, s32 *, 0x30) * 0x14) >> 0xC));
        temp_a2 = M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + ((s32) (M2C_FIELD(arg0, s32 *, 0x34) * 0x14) >> 0xC));
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + ((s32) (temp_a2 * 0x14) >> 0xC));
        func_800E6564_program_800B82B0_1(var_a0, var_a1, temp_a2);
        return;
    case 3:
        var_a0 = arg0 + 0x58;
        var_a1 = arg0 + 0x30;
        goto block_8;
    case 5:
        if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x30) >> 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x38) >> 8);
            func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, 1);
            return;
        }
        func_800E8D20_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, arg0 + 8, 1, 0x10, 1, 2, 0xC, 0xFF, 0xFF, 0xFF, 0xC8);
        return;
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + ((s32) (M2C_FIELD(arg0, s32 *, 0x30) * 0x14) >> 0xC));
        M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + ((s32) (M2C_FIELD(arg0, s32 *, 0x34) * 0x14) >> 0xC));
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + ((s32) (M2C_FIELD(arg0, s32 *, 0x38) * 0x14) >> 0xC));
        func_800EA160_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x40), arg0, 0x200);
        var_a0_2 = M2C_FIELD(arg0, s32 *, 0x28);
block_22:
        func_800E9F50_program_800B82B0_1(var_a0_2, arg0, 0x21, 0x20);
        return;
    case 27:
        temp_a2_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x34) << 6) >> 0xC;
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + ((s32) (M2C_FIELD(arg0, s32 *, 0x30) << 6) >> 0xC));
        M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + temp_a2_2);
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + ((s32) (M2C_FIELD(arg0, s32 *, 0x38) << 6) >> 0xC));
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = 0U;
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4) = 0U;
        func_800E4850_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, arg0 + 0x58, temp_a2_2, &D_8014BC20_program_800B82B0_1);
        var_a0_3 = M2C_FIELD(arg0, s32 *, 0x28);
block_30:
        func_800E9F50_program_800B82B0_1(var_a0_3, arg0, 0x21, 0x30);
        return;
    case 7:
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + ((s32) (M2C_FIELD(arg0, s32 *, 0x30) << 6) >> 0xC));
        M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + ((s32) (M2C_FIELD(arg0, s32 *, 0x34) << 6) >> 0xC));
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + ((s32) (M2C_FIELD(arg0, s32 *, 0x38) << 6) >> 0xC));
        if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x30) >> 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x38) >> 8);
            func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, 4);
        }
        func_800EA160_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x40), arg0, 0x200);
        var_a0_3 = M2C_FIELD(arg0, s32 *, 0x28);
        goto block_30;
    case 12:
        temp_a2_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x34) << 6) >> 0xC;
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + ((s32) (M2C_FIELD(arg0, s32 *, 0x30) << 6) >> 0xC));
        M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + temp_a2_3);
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + ((s32) (M2C_FIELD(arg0, s32 *, 0x38) << 6) >> 0xC));
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = 0U;
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4) = 0U;
        func_800E4850_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, arg0 + 0x58, temp_a2_3);
        if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x30) >> 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 8);
block_28:
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4) = (u16) (M2C_FIELD(arg0, s32 *, 0x38) >> 8);
            func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, 4);
        }
block_29:
        var_a0_3 = M2C_FIELD(arg0, s32 *, 0x28);
        goto block_30;
    case 8:
    case 10:
    case 13:
    case 15:
    case 28:
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + ((s32) (M2C_FIELD(arg0, s32 *, 0x30) << 6) >> 0xC));
        M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + ((s32) (M2C_FIELD(arg0, s32 *, 0x34) << 6) >> 0xC));
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + ((s32) (M2C_FIELD(arg0, s32 *, 0x38) << 6) >> 0xC));
        if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x30) >> 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x38) >> 8);
            func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, 4);
        }
        var_a0_2 = M2C_FIELD(arg0, s32 *, 0x28);
        goto block_22;
    case 11:
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + ((s32) (M2C_FIELD(arg0, s32 *, 0x30) << 6) >> 0xC));
        M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + ((s32) (M2C_FIELD(arg0, s32 *, 0x34) << 6) >> 0xC));
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + ((s32) (M2C_FIELD(arg0, s32 *, 0x38) << 6) >> 0xC));
        func_800EA160_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x40), arg0, 0x400);
        if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x30) >> 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x38) >> 8);
            func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, 6);
        }
        func_800EA038_program_800B82B0_1(arg0, M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x24), 0, 0x480);
        func_800E9F50_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, 0x21, 0x30);
        func_800EA318_program_800B82B0_1(arg0, arg0 + 0x30);
        return;
    case 9:
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + ((s32) (M2C_FIELD(arg0, s32 *, 0x30) << 6) >> 0xC));
        M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + ((s32) (M2C_FIELD(arg0, s32 *, 0x34) << 6) >> 0xC));
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + ((s32) (M2C_FIELD(arg0, s32 *, 0x38) << 6) >> 0xC));
        func_800EA160_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x40), arg0, 0x800);
        if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x30) >> 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 8);
            goto block_28;
        }
        goto block_29;
    case 29:
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + ((s32) (M2C_FIELD(arg0, s32 *, 0x30) << 6) >> 0xC));
        M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + ((s32) (M2C_FIELD(arg0, s32 *, 0x34) << 6) >> 0xC));
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + ((s32) (M2C_FIELD(arg0, s32 *, 0x38) << 6) >> 0xC));
        func_800EA160_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x40), arg0, 0x400);
        func_800E9F50_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, 0x22, 0x40);
        func_800E9F50_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, 0x21, 0x40);
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x30) >> 8);
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 8);
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x38) >> 8);
        func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, (func_800E27CC_program_800B82B0_1() & 3) + 1);
        return;
    case 41:
        func_800E95D4_program_800B82B0_1(arg0, sp40, sp30);
        temp_v1_2 = (s32) M2C_FIELD(arg0, s32 *, 0x30) >> 7;
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) temp_v1_2;
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x34) >> 7);
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4) = (u16) ((s32) M2C_FIELD(arg0, s32 *, 0x38) >> 7);
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + temp_v1_2);
        M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) + M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2));
        M2C_FIELD(arg0, u16 *, 4) = (u16) (M2C_FIELD(arg0, u16 *, 4) + M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4));
        temp_lo = sp40[0] * M2C_FIELD(arg0, s32 *, 0x30);
        if ((u32) (func_800E4A30_program_800B82B0_1((s32) ((temp_lo + (sp40[1] * M2C_FIELD(arg0, s32 *, 0x34)) + (sp40[2] * M2C_FIELD(arg0, s32 *, 0x38))) * 0x10) >> 0x10, temp_lo) - 0x201) < 0x3FFU) {
            func_800E6564_program_800B82B0_1(arg0 + 0x58, arg0 + 0x30);
            var_v0 = 5;
        } else {
            M2C_FIELD(arg0, s16 *, 0x18) = 0x400;
            M2C_FIELD(arg0, s16 *, 0x1A) = 0;
            var_v0_2 = guRandom();
            temp_v1_3 = var_v0_2;
            if ((s32) temp_v1_3 < 0) {
                var_v0_2 = temp_v1_3 + 0xFFF;
            }
            M2C_FIELD(arg0, s16 *, 0x1C) = (s16) (temp_v1_3 - (((s32) var_v0_2 >> 0xC) << 0xC));
            func_800E4850_program_800B82B0_1(arg0 + 0x18, arg0 + 0x58);
            var_v0 = 6;
        }
        M2C_FIELD(arg0, s8 *, 0x87) = var_v0;
        /* fallthrough */
    default:
        return;
    }
}
