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
void func_800E5B8C_program_800B82B0_1(s32, s32, void *); /* matched callee */
M2C_UNK func_800E4850_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8010B43C_program_800B82B0_1(void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8010B930_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_8010B978_program_800B82B0_1(M2C_UNK *); /* extern */
extern M2C_UNK D_80135C50_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;

void func_800E671C_program_800B82B0_1(void *arg0, void *arg1) {
    M2C_UNK *var_a0_2;
    s16 var_v0;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1_2;
    s32 var_a3;
    s32 var_s1;
    u8 temp_v1;
    void *temp_a1;
    void *temp_a1_2;
    void *var_a0;
    void *var_a1;
    void *var_a2;

    temp_v0 = (s32) (M2C_FIELD(arg1, u16 *, 0x2C) << 0x10) >> 0x11;
    var_a3 = temp_v0;
    if (temp_v0 < 0x10) {
        var_a3 = 0x10;
    }
    temp_v1 = M2C_FIELD(arg0, u8 *, 0x86);
    M2C_FIELD(arg0, s16 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    switch (temp_v1) {
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 8;
        var_a2 = var_a1;
        var_v0 = var_a3 + 0x10;
block_17:
        M2C_FIELD(arg0, s16 *, 0xC) = var_v0;
        M2C_FIELD(arg0, s16 *, 0xE) = var_v0;
        func_800E5B8C_program_800B82B0_1((s32) var_a0, (s32) var_a1, var_a2);
        return;
    case 27:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 8;
        var_a2 = var_a1;
        var_v0 = var_a3 + 0x30;
        goto block_17;
    case 0:
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) (var_a3 + 0x30);
        var_a0_2 = arg1 + 0x8C;
block_21:
        temp_a1 = arg0 + 8;
        func_800E5B8C_program_800B82B0_1((s32) var_a0_2, (s32) temp_a1, temp_a1);
        return;
    case 1:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 8;
        var_a2 = var_a1;
        var_v0 = var_a3 + 0x30;
        goto block_17;
    case 2:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 8;
        var_a2 = var_a1;
        var_v0 = var_a3 + ((M2C_FIELD(arg0, u8 *, 0x8B) * 8) + 0x18);
        goto block_17;
    case 3:
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) (var_a3 + 0x50);
        var_a0_2 = arg1 + 0x8C;
        goto block_21;
    case 4:
        M2C_FIELD(arg0, s16 *, 0xC) = 0x200;
        var_a0_2 = arg1 + 0x8C;
        goto block_21;
    case 5:
        var_s1 = (M2C_FIELD(arg0, u8 *, 0x8B) << 5) + 0x10;
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) (var_a3 + ((M2C_FIELD(arg0, u8 *, 0x8B) * 8) + 0x10));
block_20:
        temp_s2 = var_s1 * 2;
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (var_s1 - ((s32) (func_800E27CC_program_800B82B0_1() & 0xFFFF) % temp_s2));
        temp_v1_2 = (s32) (func_800E27CC_program_800B82B0_1() & 0xFFFF) % temp_s2;
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
        M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (var_s1 - temp_v1_2);
        func_800E4850_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, &D_8014BC28_program_800B82B0_1);
        func_8010B930_program_800B82B0_1(&D_80135C50_program_800B82B0_1);
        func_8010B43C_program_800B82B0_1(arg1 + 0x8C, &D_8014BC28_program_800B82B0_1, &D_8014BC28_program_800B82B0_1);
        func_8010B978_program_800B82B0_1(&D_80135C50_program_800B82B0_1);
        var_a0_2 = &D_8014BC28_program_800B82B0_1;
        goto block_21;
    case 7:
    case 13:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 8;
        var_a2 = var_a1;
        var_v0 = var_a3 + 0x40;
        goto block_17;
    case 12:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 8;
        var_a2 = var_a1;
        var_v0 = var_a3 + 0x20;
        goto block_17;
    case 8:
    case 10:
    case 15:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 8;
        var_a2 = var_a1;
        var_v0 = var_a3 + 0x20;
        goto block_17;
    case 11:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 8;
        var_a2 = var_a1;
        var_v0 = var_a3 + 0x10;
        goto block_17;
    case 28:
        var_a0 = arg1 + 0x8C;
        var_a1 = arg0 + 8;
        var_a2 = var_a1;
        var_v0 = 0xA;
        goto block_17;
    case 30:
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) (var_a3 + 0x28);
        var_a0_2 = arg1 + 0x8C;
        goto block_21;
    case 6:
        M2C_FIELD(arg0, s16 *, 0xC) = 0x200;
        var_s1 = 0x13 - (M2C_FIELD(arg0, u8 *, 0x8B) << 5);
        goto block_20;
    case 29:
        M2C_FIELD(arg0, s16 *, 0xE) = 0x10;
        M2C_FIELD(arg0, s16 *, 0xA) = -0xC;
        M2C_FIELD(arg0, s16 *, 8) = (s16) ((func_800E27CC_program_800B82B0_1() & 7) - 4);
        temp_a1_2 = arg0 + 8;
        M2C_FIELD(arg0, s16 *, 0xC) = (s16) ((func_800E27CC_program_800B82B0_1() & 7) - 4);
        func_800E5B8C_program_800B82B0_1((s32) (arg1 + 0x8C), (s32) temp_a1_2, temp_a1_2);
        return;
    default:
        M2C_FIELD(arg0, s16 *, 0xC) = 0;
        return;
    }
}
