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

s16 func_800E4A30_program_800B82B0_1(s32, s32);     /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *); /* extern */

s32 func_800D09A4_program_800B82B0_1(void *arg0, void *arg1, s32 arg2) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_lo;

    if (arg2 == 0) {
        return 1;
    }
    sp10 = M2C_FIELD(arg1, s16 *, 0) - M2C_FIELD(arg0, s16 *, 0);
    sp14 = M2C_FIELD(arg1, s16 *, 2) - M2C_FIELD(arg0, s16 *, 2);
    sp18 = M2C_FIELD(arg1, s16 *, 4) - M2C_FIELD(arg0, s16 *, 4);
    func_8010B24C_program_800B82B0_1(&sp10, &sp10);
    temp_lo = M2C_FIELD(arg0, s16 *, 8) * sp10;
    return arg2 >= func_800E4A30_program_800B82B0_1((s32) ((temp_lo + (M2C_FIELD(arg0, s16 *, 0xA) * sp14) + (M2C_FIELD(arg0, s16 *, 0xC) * sp18)) * 0x10) >> 0x10, temp_lo);
}
