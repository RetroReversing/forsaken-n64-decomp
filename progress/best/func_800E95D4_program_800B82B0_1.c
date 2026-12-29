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

M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *, s32); /* extern */

void func_800E95D4_program_800B82B0_1(void *arg0, void *arg1) {
    s32 unksp12;
    s32 unksp16;
    s32 unksp1A;
    s32 unksp22;
    s32 unksp26;
    s32 unksp2A;
    s32 sp10[3];
    s32 sp20[3];
    s32 temp_lo;
    s32 temp_lo_2;
    void *temp_s1;

    temp_s1 = arg0 + 0x30;
    sp10[0] = ((s32) (M2C_FIELD(temp_s1, s32 *, 4) * M2C_FIELD(arg1, s32 *, 8)) >> 0xC) - ((s32) (M2C_FIELD(temp_s1, s32 *, 8) * M2C_FIELD(arg1, s32 *, 4)) >> 0xC);
    sp10[1] = ((s32) (M2C_FIELD(temp_s1, s32 *, 8) * M2C_FIELD(arg1, s32 *, 0)) >> 0xC) - ((s32) (M2C_FIELD(arg0, s32 *, 0x30) * M2C_FIELD(arg1, s32 *, 8)) >> 0xC);
    temp_lo = M2C_FIELD(arg0, s32 *, 0x30) * M2C_FIELD(arg1, s32 *, 4);
    sp10[2] = (temp_lo >> 0xC) - ((s32) (M2C_FIELD(temp_s1, s32 *, 4) * M2C_FIELD(arg1, s32 *, 0)) >> 0xC);
    func_8010B24C_program_800B82B0_1(sp10, sp10, temp_lo);
    sp20[0] = ((s32) (sp10[1] * M2C_FIELD(temp_s1, s32 *, 8)) >> 0xC) - ((s32) (sp10[2] * M2C_FIELD(temp_s1, s32 *, 4)) >> 0xC);
    sp20[1] = ((s32) (sp10[2] * M2C_FIELD(arg0, s32 *, 0x30)) >> 0xC) - ((s32) (sp10[0] * M2C_FIELD(temp_s1, s32 *, 8)) >> 0xC);
    temp_lo_2 = sp10[1] * M2C_FIELD(arg0, s32 *, 0x30);
    sp20[2] = ((s32) (sp10[0] * M2C_FIELD(temp_s1, s32 *, 4)) >> 0xC) - (temp_lo_2 >> 0xC);
    func_8010B24C_program_800B82B0_1(sp20, sp20, temp_lo_2);
    sp10[0] = (s32) (sp10[0] * M2C_FIELD(arg0, s16 *, 0x80)) >> 0xC;
    sp10[1] = (s32) (sp10[1] * M2C_FIELD(arg0, s16 *, 0x80)) >> 0xC;
    sp10[2] = (s32) (sp10[2] * M2C_FIELD(arg0, s16 *, 0x80)) >> 0xC;
    sp20[0] = (s32) (sp20[0] * M2C_FIELD(arg0, s16 *, 0x80)) >> 0xC;
    sp20[1] = (s32) (sp20[1] * M2C_FIELD(arg0, s16 *, 0x80)) >> 0xC;
    sp20[2] = (s32) (sp20[2] * M2C_FIELD(arg0, s16 *, 0x80)) >> 0xC;
    M2C_FIELD(arg0, u16 *, 0x10) = unksp12;
    M2C_FIELD(arg0, u16 *, 0x12) = unksp16;
    M2C_FIELD(arg0, u16 *, 0x14) = unksp1A;
    M2C_FIELD(arg0, u16 *, 0x18) = unksp22;
    M2C_FIELD(arg0, u16 *, 0x1A) = unksp26;
    M2C_FIELD(arg0, u16 *, 0x1C) = unksp2A;
}
