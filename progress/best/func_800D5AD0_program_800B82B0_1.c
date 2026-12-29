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

M2C_UNK func_800E8D20_program_800B82B0_1(s32, s16 *, s16 *, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_800D5AD0_program_800B82B0_1(void *arg1) {
    s16 sp30[3];
    s16 sp38[3];
    s32 temp_s1;
    s32 temp_s1_2;

    sp30[0] = -(s16) M2C_FIELD(arg1, u16 *, 0x20);
    sp30[1] = -(s16) M2C_FIELD(arg1, u16 *, 0x22);
    sp30[2] = -(s16) M2C_FIELD(arg1, u16 *, 0x24);
    temp_s1 = (s32) (M2C_FIELD(arg1, u16 *, 0xF6) << 0x10) >> 0x12;
    sp38[0] = M2C_FIELD(arg1, u16 *, 0) + ((s32) (M2C_FIELD(arg1, s16 *, 8) * temp_s1) >> 0xC);
    sp38[1] = M2C_FIELD(arg1, u16 *, 2) + ((s32) (M2C_FIELD(arg1, s16 *, 0xA) * temp_s1) >> 0xC);
    sp38[2] = M2C_FIELD(arg1, u16 *, 4) + ((s32) (M2C_FIELD(arg1, s16 *, 0xC) * temp_s1) >> 0xC);
    func_800E8D20_program_800B82B0_1(M2C_FIELD(arg1, s32 *, 0xB0), sp38, sp30, 1, 0x20, 0x48, 8, 5, 0xFF, 0xFF, 0xFF, 0xAA);
    temp_s1_2 = -temp_s1;
    sp38[0] = M2C_FIELD(arg1, u16 *, 0) + ((s32) (M2C_FIELD(arg1, s16 *, 8) * temp_s1_2) >> 0xC);
    sp38[1] = M2C_FIELD(arg1, u16 *, 2) + ((s32) (M2C_FIELD(arg1, s16 *, 0xA) * temp_s1_2) >> 0xC);
    sp38[2] = M2C_FIELD(arg1, u16 *, 4) + ((s32) (M2C_FIELD(arg1, s16 *, 0xC) * temp_s1_2) >> 0xC);
    func_800E8D20_program_800B82B0_1(M2C_FIELD(arg1, s32 *, 0xB0), sp38, sp30, 1, 0x20, 0x48, 8, 5, 0xFF, 0xFF, 0xFF, 0xAA);
}
