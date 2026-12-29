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

s32 func_801053E8_program_800B82B0_1(s32, u16 *, u16 *, void *); /* extern */
void *func_80105500_program_800B82B0_1(s32, u16 *, u16 *, void *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_8014B970_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;

s32 func_800F1638_program_800B82B0_1(void *arg0) {
    u16 sp10[3];
    u16 sp18[3];
    s32 temp_v0;
    s32 var_s0;
    s32 var_s2;
    void *temp_s3;
    void *temp_v0_2;

    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) M2C_FIELD(arg0, s16 *, 8);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) M2C_FIELD(arg0, s16 *, 0xA);
    M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) M2C_FIELD(arg0, s16 *, 0xC);
    func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    var_s2 = 0;
    sp10[0] = M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 2) * 4;
    sp10[1] = M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 6) * 4;
    sp10[2] = M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 0xA) * 4;
    sp18[0] = M2C_FIELD(arg0, u16 *, 0);
    temp_s3 = arg0 + 0x18;
    sp18[1] = M2C_FIELD(arg0, u16 *, 2);
    sp18[2] = M2C_FIELD(arg0, u16 *, 4);
    var_s0 = M2C_FIELD(arg0, s32 *, 0x50);
loop_1:
    temp_v0 = func_801053E8_program_800B82B0_1(var_s0, sp18, sp10, temp_s3);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_v0_2 = func_80105500_program_800B82B0_1(var_s0, sp18, sp10, temp_s3);
    if ((temp_v0_2 == NULL) || (sp10[0] += sp18[0] - M2C_FIELD(arg0, u16 *, 0x18), sp10[1] += sp18[1] - M2C_FIELD(arg0, u16 *, 0x1A), sp10[2] += sp18[2] - M2C_FIELD(arg0, u16 *, 0x1C), var_s2 += 1, sp18[0] = M2C_FIELD(arg0, u16 *, 0x18), sp18[1] = M2C_FIELD(arg0, u16 *, 0x1A), var_s0 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + (M2C_FIELD(temp_v0_2, u8 *, 4) << 6), sp18[2] = M2C_FIELD(arg0, u16 *, 0x1C), ((var_s2 < 0x10) == 0))) {
        M2C_FIELD(arg0, u16 *, 0x18) = (u16) (M2C_FIELD(arg0, u16 *, 0x18) - ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) * 0x64) >> 0xC));
        M2C_FIELD(arg0, u16 *, 0x1A) = (u16) (M2C_FIELD(arg0, u16 *, 0x1A) - ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) * 0x64) >> 0xC));
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_v0;
        M2C_FIELD(arg0, s32 *, 0x54) = var_s0;
        M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) - ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) * 0x64) >> 0xC));
        return 1;
    }
    goto loop_1;
}
