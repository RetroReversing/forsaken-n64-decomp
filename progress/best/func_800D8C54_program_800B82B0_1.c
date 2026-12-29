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

M2C_UNK func_800E4C94_program_800B82B0_1(s32 *, M2C_UNK *, s16, s16); /* extern */
M2C_UNK func_800E4D64_program_800B82B0_1(s32 *, M2C_UNK); /* extern */
extern M2C_UNK D_8012A520_program_800B82B0_1;

void func_800D8C54_program_800B82B0_1(s32 arg0, void *arg1, M2C_UNK arg2) {
    s32 sp10[7];
    s16 *temp_v1;
    s16 temp_a2;
    s16 temp_a3;
    s16 temp_t0;
    s32 temp_a0;

    temp_a0 = (s32) (arg0 << 0x10) >> 0x11;
    temp_a2 = M2C_FIELD(arg1, s16 *, 0);
    sp10[4] = (s32) temp_a2;
    temp_a3 = M2C_FIELD(arg1, s16 *, 2);
    sp10[5] = (s32) temp_a3;
    temp_t0 = M2C_FIELD(arg1, s16 *, 4);
    temp_v1 = ((temp_a0 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1;
    sp10[6] = (s32) temp_t0;
    sp10[0] = (s32) (*temp_v1 * temp_a2) >> 0xC;
    sp10[1] = (s32) (*temp_v1 * temp_a3) >> 0xC;
    sp10[2] = (s32) (*temp_v1 * temp_t0) >> 0xC;
    sp10[3] = (s32) *(s32 *)((((temp_a0 + 0x400) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1);
    func_800E4C94_program_800B82B0_1(sp10, &D_8012A520_program_800B82B0_1, temp_a2, temp_a3);
    func_800E4D64_program_800B82B0_1(sp10, arg2);
}
