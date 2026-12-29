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
M2C_UNK func_800D0B60_program_800B82B0_1(void *, void *, u16 *, u16); /* extern */
M2C_UNK func_800E9150_program_800B82B0_1(void *, M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK func_8010649C_program_800B82B0_1(void *, s32 *, void *, void *); /* extern */
M2C_UNK func_80106740_program_800B82B0_1(void *, f32 *); /* extern */
extern M2C_UNK D_800B8CC8_program_800B82B0_1;
extern f32 D_800B8CD4_program_800B82B0_1;
extern f32 D_800B8CD8_program_800B82B0_1;
extern u16 D_80129FFE_program_800B82B0_1;
extern M2C_UNK D_8012A008_program_800B82B0_1;
extern s32 D_8014ACB0_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800D60C0_program_800B82B0_1(void *arg0) {
    u16 sp10[3];
    f32 sp18[3];
    s32 sp28[3];
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    u16 temp_a0_2;
    u16 temp_a3;
    u16 temp_a3_2;
    u16 temp_v0;
    u16 temp_v1_4;
    u32 temp_s0;
    u32 temp_s0_2;
    u32 temp_s0_3;
    void *temp_a0;
    void *temp_s2;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    sp28[0] = M2C_FIELD(&D_800B8CC8_program_800B82B0_1, s32 *, 0);
    sp28[1] = M2C_FIELD(&D_800B8CC8_program_800B82B0_1, s32 *, 4);
    sp28[2] = M2C_FIELD(&D_800B8CC8_program_800B82B0_1, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x30) - D_80129FFE_program_800B82B0_1;
    M2C_FIELD(arg0, u16 *, 0x30) = temp_v0;
    if ((temp_v0 & 0x8000) || (M2C_FIELD(arg0, s32 *, 0x1C) & 0x20000)) {
        M2C_FIELD(arg0, u16 *, 0x30) = 0U;
        M2C_FIELD(temp_s2, u16 *, 0xDC) = (u16) (M2C_FIELD(temp_s2, u16 *, 0xDC) | 4);
        return;
    }
    temp_s0 = guRandom();
    temp_v1 = M2C_FIELD(temp_s2, s16 *, 0xF6);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(temp_s2, u16 *, 0) + (((s32) temp_s0 % temp_v1) - ((s32) (guRandom() % temp_v1) >> 1)));
    temp_s0_2 = guRandom();
    temp_v1_2 = M2C_FIELD(temp_s2, s16 *, 0xF6);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(temp_s2, u16 *, 2) + (((s32) temp_s0_2 % temp_v1_2) - ((s32) (guRandom() % temp_v1_2) >> 1)));
    temp_s0_3 = guRandom();
    temp_v1_3 = M2C_FIELD(temp_s2, s16 *, 0xF6);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(temp_s2, u16 *, 4) + (((s32) temp_s0_3 % temp_v1_3) - ((s32) (guRandom() % temp_v1_3) >> 1)));
    temp_a0 = M2C_FIELD(temp_s2, M2C_UNK **, 0xB0);
    func_800E9150_program_800B82B0_1(temp_a0, &D_8014BC20_program_800B82B0_1, (M2C_FIELD(temp_a0, s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1, 1);
    sp10[0] = M2C_UNALIGNED32(M2C_FIELD(temp_s2, u16 *, 0));
    sp10[2] = M2C_UNALIGNED32(M2C_FIELD(temp_s2, u16 *, 4));
    temp_v1_4 = sp10[0] + M2C_FIELD(temp_s2, u16 *, 8);
    sp10[0] = temp_v1_4;
    temp_a0_2 = sp10[1] + M2C_FIELD(temp_s2, u16 *, 0xA);
    sp10[1] = temp_a0_2;
    temp_a3 = sp10[2] + M2C_FIELD(temp_s2, u16 *, 0xC);
    sp10[2] = temp_a3;
    sp10[0] = temp_v1_4 - *((M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0xB0), s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1);
    sp10[1] = temp_a0_2 - M2C_FIELD(((M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0xB0), s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1), u16 *, 2);
    temp_a3_2 = temp_a3 - M2C_FIELD(((M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 0xB0), s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1), u16 *, 4);
    sp10[2] = temp_a3_2;
    func_800D0B60_program_800B82B0_1(temp_s2 + 0x6C, temp_s2, sp10, temp_a3_2);
    sp18[2] = 0.0f;
    sp18[0] = 0.0f;
    sp18[1] = 0.0f;
    if (D_8014ACB0_program_800B82B0_1 & 0x100) {
        sp18[1] = D_800B8CD4_program_800B82B0_1;
    } else if (D_8014ACB0_program_800B82B0_1 & 0x200) {
        sp18[1] = D_800B8CD8_program_800B82B0_1;
    }
    func_80106740_program_800B82B0_1(temp_s2, sp18);
    func_8010649C_program_800B82B0_1(temp_s2, sp28, temp_s2 + 0x6C, temp_s2 + 0x8C);
}
