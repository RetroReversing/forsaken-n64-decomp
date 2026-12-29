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
M2C_UNK func_800E4C94_program_800B82B0_1(void *, M2C_UNK *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *, void *); /* extern */
extern M2C_UNK D_8012A520_program_800B82B0_1;

void func_800E54D8_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    s32 unksp1A;
    s32 sp10[3];
    s32 sp20[3];
    s16 *temp_v1;
    s16 temp_v0;
    s32 temp_s0;

    sp10[0] = M2C_FIELD(arg1, s16 *, 0) - M2C_FIELD(arg0, s16 *, 0);
    sp10[1] = M2C_FIELD(arg1, s16 *, 2) - M2C_FIELD(arg0, s16 *, 2);
    sp10[2] = M2C_FIELD(arg1, s16 *, 4) - M2C_FIELD(arg0, s16 *, 4);
    func_8010B24C_program_800B82B0_1(sp10, sp10, arg0);
    temp_v0 = func_800E4A30_program_800B82B0_1(unksp1A);
    temp_s0 = (s32) (temp_v0 + ((u32) (temp_v0 << 0x10) >> 0x1F)) >> 1;
    sp20[2] = 0;
    sp20[0] = sp10[1];
    sp20[1] = -sp10[0];
    func_8010B24C_program_800B82B0_1(sp20, sp20, (void *) sp10[1]);
    temp_v1 = ((temp_s0 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1;
    M2C_FIELD(arg2, s32 *, 0) = (s32) ((s32) (*temp_v1 * sp20[0]) >> 0xC);
    M2C_FIELD(arg2, s32 *, 8) = 0;
    M2C_FIELD(arg2, s32 *, 4) = (s32) ((s32) (*temp_v1 * sp20[1]) >> 0xC);
    M2C_FIELD(arg2, s32 *, 0xC) = (s32) *(s32 *)((((temp_s0 + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    func_800E4C94_program_800B82B0_1(arg2, &D_8012A520_program_800B82B0_1);
}
