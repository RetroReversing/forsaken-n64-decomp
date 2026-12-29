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

M2C_UNK func_800D0B60_program_800B82B0_1(void *, void *, u16 *); /* extern */
M2C_UNK func_800D5AD0_program_800B82B0_1(void *, void *, s32); /* extern */
extern u16 D_80129FFE_program_800B82B0_1;
extern M2C_UNK D_8012A008_program_800B82B0_1;
extern M2C_UNK D_8014ACB0_program_800B82B0_1;

void func_800D5EE4_program_800B82B0_1(void *arg0) {
    u16 sp10[3];
    u16 temp_a0;
    u16 temp_a2;
    u16 temp_v1;
    u16 temp_v1_2;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x30) - D_80129FFE_program_800B82B0_1;
    M2C_FIELD(arg0, u16 *, 0x30) = temp_v1;
    if ((temp_v1 & 0x8000) || (M2C_FIELD(arg0, s32 *, 0x1C) & 0x20000)) {
        M2C_FIELD(arg0, u16 *, 0x30) = 0U;
        M2C_FIELD(temp_s0, u16 *, 0xDC) = (u16) (M2C_FIELD(temp_s0, u16 *, 0xDC) | 4);
        return;
    }
    sp10[0] = M2C_UNALIGNED32(M2C_FIELD(temp_s0, M2C_UNK *, 0));
    sp10[2] = M2C_UNALIGNED32(M2C_FIELD(temp_s0, M2C_UNK *, 4));
    temp_v1_2 = sp10[0] + M2C_FIELD(temp_s0, u16 *, 8);
    sp10[0] = temp_v1_2;
    temp_a0 = sp10[1] + M2C_FIELD(temp_s0, u16 *, 0xA);
    sp10[1] = temp_a0;
    temp_a2 = sp10[2] + M2C_FIELD(temp_s0, u16 *, 0xC);
    sp10[2] = temp_a2;
    sp10[0] = temp_v1_2 - *((M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xB0), s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1);
    sp10[1] = temp_a0 - M2C_FIELD(((M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xB0), s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1), u16 *, 2);
    sp10[2] = temp_a2 - M2C_FIELD(((M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xB0), s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1), u16 *, 4);
    func_800D0B60_program_800B82B0_1(temp_s0 + 0x6C, temp_s0, sp10);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0) | 1);
    func_800D5AD0_program_800B82B0_1(arg0, temp_s0, M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0xC));
}
