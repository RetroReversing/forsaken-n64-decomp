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

void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800E4B10_program_800B82B0_1(s32 *, s32 *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800E4BB4_program_800B82B0_1(M2C_UNK *, s32 *, M2C_UNK *); /* extern */
M2C_UNK func_800E4C94_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_80107B6C_program_800B82B0_1(M2C_UNK *, void *, void *); /* extern */
M2C_UNK func_8010AFD4_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_8010B07C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800F6A14_program_800B82B0_1(void *arg0) {
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    M2C_UNK sp40;
    M2C_UNK sp50;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v1;
    u16 temp_v1_2;
    void *temp_s0;
    void *temp_s0_2;

    temp_v0 = (s32) ((M2C_FIELD(arg0, u16 *, 0x30) + M2C_FIELD(arg0, u16 *, 0x3E)) << 0x10) >> 0x15;
    temp_a2 = (s32) ((M2C_FIELD(arg0, u16 *, 0x34) + M2C_FIELD(arg0, u16 *, 0x38)) << 0x10) >> 0x15;
    sp10[1] = 0;
    sp10[2] = 0;
    sp10[0] = (s32) *(s32 *)(((temp_v0 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    temp_v1 = (s32) (M2C_FIELD(arg0, u16 *, 0x32) << 0x10) >> 0x15;
    sp20[0] = 0;
    sp10[3] = (s32) *(s32 *)((((temp_v0 + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    sp20[2] = 0;
    sp20[1] = (s32) *(s32 *)(((temp_v1 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    sp30[0] = 0;
    sp30[1] = 0;
    sp20[3] = (s32) *(s32 *)((((temp_v1 + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    sp30[2] = (s32) *(s32 *)(((temp_a2 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    sp30[3] = (s32) *(s32 *)((((temp_a2 + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    func_800E4B10_program_800B82B0_1(sp10, sp20, &sp40, &D_8012A520_program_800B82B0_1);
    func_800E4BB4_program_800B82B0_1(&sp40, sp30, &sp50);
    temp_s0 = arg0 + 0x4C;
    func_80107B6C_program_800B82B0_1(&sp50, temp_s0, temp_s0);
    func_800E4C94_program_800B82B0_1(temp_s0);
    temp_v1_2 = M2C_FIELD(arg0, u16 *, 0xDC);
    if (temp_v1_2 & 0x20) {
        M2C_FIELD(arg0, u16 *, 0xDC) = (u16) (temp_v1_2 & 0xFFDF);
        func_80107B6C_program_800B82B0_1(arg0 + 0x5C, temp_s0, temp_s0);
        func_800E4C94_program_800B82B0_1(temp_s0);
    }
    func_800E4D64_program_800B82B0_1(temp_s0, arg0 + 0x6C);
    temp_s0_2 = arg0 + 0x8C;
    func_8010B02C_program_800B82B0_1(arg0 + 0x6C, temp_s0_2);
    func_8010AFD4_program_800B82B0_1(temp_s0_2);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = 0;
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0x1000;
    func_8010B07C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    M2C_FIELD(arg0, u16 *, 8) = (u16) M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 0xA) = (u16) M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 6);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 0xA);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = -0x1000;
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
    func_8010B07C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 0x12) = (u16) M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 6);
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 0xA);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0x1000;
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = 0;
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
    func_8010B07C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 0x1A) = (u16) M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 6);
    M2C_FIELD(arg0, u16 *, 0x1C) = (u16) M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 0xA);
}
