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

s16 func_800E4A30_program_800B82B0_1(s16);          /* extern */
M2C_UNK func_800E4C94_program_800B82B0_1(s32 *, s16, M2C_UNK *, s32); /* extern */
M2C_UNK func_800E4D64_program_800B82B0_1(s32 *, s32); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;

void func_800E6564_program_800B82B0_1(s32 arg0, void *arg1) {
    s32 sp10[4];
    s16 *temp_a0;
    s16 temp_a1;
    s16 temp_v0;
    s32 temp_lo;
    s32 temp_v1;

    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = 0;
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) -M2C_FIELD(arg1, s32 *, 0);
    func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    temp_v0 = func_800E4A30_program_800B82B0_1((s16) ((s32) M2C_FIELD(arg1, u16 *, 0xA) * -1));
    temp_v1 = temp_v0 + ((u32) (temp_v0 << 0x10) >> 0x1F);
    temp_a0 = (temp_v1 & 0x1FFE) + &D_8012A520_program_800B82B0_1;
    temp_a1 = *temp_a0;
    sp10[0] = (s32) (temp_a1 * M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0)) >> 0xC;
    temp_lo = *temp_a0 * M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4);
    sp10[2] = 0;
    sp10[1] = temp_lo >> 0xC;
    sp10[3] = (s32) *(s32 *)(((((temp_v1 >> 1) + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    func_800E4C94_program_800B82B0_1(sp10, temp_a1, &D_8012A520_program_800B82B0_1, temp_lo);
    func_800E4D64_program_800B82B0_1(sp10, arg0);
}
