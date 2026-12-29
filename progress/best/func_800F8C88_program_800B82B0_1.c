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

void func_800E5BE0_program_800B82B0_1(s32, s32, void *); /* matched callee */
s16 func_800E4A30_program_800B82B0_1(s16);          /* extern */
M2C_UNK func_800E4C94_program_800B82B0_1(); /* extern */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, void *); /* extern */
void *func_800F8780_program_800B82B0_1(void *, M2C_UNK *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(); /* extern */
extern M2C_UNK D_800B98E8_program_800B82B0_1;
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern s32 D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800F8C88_program_800B82B0_1(void *arg0, void *arg1, s32 arg2) {
    s32 unksp1A;
    s32 sp31;
    s32 sp32;
    s32 sp10[3];
    s32 sp20[3];
    u8 sp30;
    s16 *temp_a0;
    s16 temp_a1;
    s16 temp_v0_2;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_v1;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v0;

    sp30 = M2C_UNALIGNED32(D_800B98E8_program_800B82B0_1);
    if (M2C_FIELD(arg0, s16 *, 0xDE) <= 0) {
        temp_v0 = func_800F8780_program_800B82B0_1(arg0, &D_800B98E8_program_800B82B0_1);
        temp_s0 = arg0 + 0x6C;
        if (temp_v0 != NULL) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(arg1, u16 *, 0) - M2C_FIELD(arg0, u16 *, 0));
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(arg1, u16 *, 2) - M2C_FIELD(arg0, u16 *, 2));
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(arg1, u16 *, 4) - M2C_FIELD(arg0, u16 *, 4));
            func_800E5BE0_program_800B82B0_1((s32) temp_s0, (s32) &D_8014BC20_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
            func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
            func_800E5BE0_program_800B82B0_1((s32) temp_s0, arg2, sp10);
            func_8010B24C_program_800B82B0_1(sp10, sp10);
            temp_lo = M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) * sp10[1];
            sp20[0] = ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) * sp10[2]) >> 0xC) - ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) * sp10[1]) >> 0xC);
            temp_lo_2 = M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) * sp10[0];
            sp20[1] = ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) * sp10[0]) >> 0xC) - ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) * sp10[2]) >> 0xC);
            sp20[2] = (temp_lo >> 0xC) - (temp_lo_2 >> 0xC);
            func_8010B24C_program_800B82B0_1(sp20, sp20, temp_lo, temp_lo_2);
            M2C_FIELD(temp_v0, s32 *, 0x20) = (s32) ((s32) (M2C_FIELD(&D_8012A520_program_800B82B0_1, s16 *, 0) * sp20[0]) >> 0xC);
            M2C_FIELD(temp_v0, s32 *, 0x24) = (s32) ((s32) (M2C_FIELD(&D_8012A520_program_800B82B0_1, s16 *, 0) * sp20[1]) >> 0xC);
            M2C_FIELD(temp_v0, s32 *, 0x28) = (s32) ((s32) (M2C_FIELD(&D_8012A520_program_800B82B0_1, s16 *, 0) * sp20[2]) >> 0xC);
            M2C_FIELD(temp_v0, s32 *, 0x2C) = (s32) M2C_FIELD(&D_8012A520_program_800B82B0_1, s16 *, 0x800);
            func_800E4C94_program_800B82B0_1(temp_v0 + 0x20);
            sp10[0] = (s32) -M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0);
            sp10[1] = (s32) -M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2);
            sp10[2] = (s32) -M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4);
            func_8010B24C_program_800B82B0_1(sp10, sp10);
            M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = 0;
            M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = sp10[1];
            M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) -sp10[0];
            func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
            temp_v0_2 = func_800E4A30_program_800B82B0_1((s16) ((s32) unksp1A * -1));
            temp_v1 = temp_v0_2 + ((u32) (temp_v0_2 << 0x10) >> 0x1F);
            temp_a0 = (temp_v1 & 0x1FFE) + &D_8012A520_program_800B82B0_1;
            temp_a1 = *temp_a0;
            M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((s32) (temp_a1 * M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0)) >> 0xC);
            temp_s0_2 = temp_v0 + 0x10;
            M2C_FIELD(temp_v0, s32 *, 0x18) = 0;
            M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) ((s32) (*temp_a0 * M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4)) >> 0xC);
            M2C_FIELD(temp_v0, s32 *, 0x1C) = (s32) *(s32 *)(((((temp_v1 >> 1) + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
            func_800E4C94_program_800B82B0_1(temp_s0_2, temp_a1);
            func_800E4D64_program_800B82B0_1(temp_s0_2, temp_v0 + 0x30);
            M2C_FIELD(temp_v0, M2C_UNK **, 0xC) = arg0;
            M2C_FIELD(temp_v0, s16 *, 0) = 0;
            M2C_FIELD(temp_v0, u8 *, 6) = sp30;
            M2C_FIELD(temp_v0, u8 *, 7) = sp31;
            M2C_FIELD(temp_v0, s16 *, 4) = 0x1A;
            M2C_FIELD(temp_v0, u8 *, 8) = sp32;
        }
    }
}
