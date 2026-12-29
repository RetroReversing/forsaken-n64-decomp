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

M2C_UNK func_80108D8C_program_800B82B0_1(f32, f32, f32 *, f32 *, f32 *); /* extern */
extern f32 D_800C46AC_program_800B82B0_1;
extern f32 D_800C46B0_program_800B82B0_1;
extern f32 D_800C46B4_program_800B82B0_1;
extern M2C_UNK D_80136420_program_800B82B0_1;

void *func_8010B9C0_program_800B82B0_1(void *arg0, void *arg1) {
    s32 spA0[3];
    s32 spB0[3];
    f32 sp10[16];
    f32 sp50[16];
    f32 sp90[3];
    f32 temp_fa0;
    f32 temp_fa1;

    sp10[3] = 0;
    temp_fa1 = M2C_FIELD(&D_80136420_program_800B82B0_1, f32 *, 0xC) * D_800C46AC_program_800B82B0_1;
    sp10[7] = 0;
    sp10[11] = 0;
    temp_fa0 = M2C_FIELD(&D_80136420_program_800B82B0_1, f32 *, 0x14) * D_800C46AC_program_800B82B0_1;
    sp10[12] = sp10[3];
    sp50[12] = sp10[3];
    sp10[13] = sp10[3];
    sp50[13] = sp10[3];
    sp10[14] = sp10[3];
    sp50[14] = sp10[3];
    sp10[15] = D_800C46B0_program_800B82B0_1;
    sp50[15] = D_800C46B0_program_800B82B0_1;
    sp10[0] = M2C_FIELD(&D_80136420_program_800B82B0_1, f32 *, 0) * D_800C46AC_program_800B82B0_1;
    sp10[1] = M2C_FIELD(&D_80136420_program_800B82B0_1, f32 *, 4) * D_800C46AC_program_800B82B0_1;
    sp10[2] = M2C_FIELD(&D_80136420_program_800B82B0_1, f32 *, 8) * D_800C46AC_program_800B82B0_1;
    sp10[4] = temp_fa1;
    sp10[5] = M2C_FIELD(&D_80136420_program_800B82B0_1, f32 *, 0x10) * D_800C46AC_program_800B82B0_1;
    sp10[6] = temp_fa0;
    sp10[8] = M2C_FIELD(&D_80136420_program_800B82B0_1, f32 *, 0x18) * D_800C46AC_program_800B82B0_1;
    sp10[9] = M2C_FIELD(&D_80136420_program_800B82B0_1, f32 *, 0x1C) * D_800C46AC_program_800B82B0_1;
    sp10[10] = M2C_FIELD(&D_80136420_program_800B82B0_1, f32 *, 0x20) * D_800C46AC_program_800B82B0_1;
    sp50[0] = (f32) M2C_FIELD(arg0, s16 *, 0) * D_800C46AC_program_800B82B0_1;
    sp50[1] = (f32) M2C_FIELD(arg0, s16 *, 2) * D_800C46AC_program_800B82B0_1;
    sp50[3] = sp10[3];
    sp50[2] = (f32) M2C_FIELD(arg0, s16 *, 4) * D_800C46AC_program_800B82B0_1;
    sp50[4] = (f32) M2C_FIELD(arg0, s16 *, 6) * D_800C46AC_program_800B82B0_1;
    sp50[5] = (f32) M2C_FIELD(arg0, s16 *, 8) * D_800C46AC_program_800B82B0_1;
    sp50[7] = sp10[3];
    sp50[6] = (f32) M2C_FIELD(arg0, s16 *, 0xA) * D_800C46AC_program_800B82B0_1;
    sp50[8] = (f32) M2C_FIELD(arg0, s16 *, 0xC) * D_800C46AC_program_800B82B0_1;
    sp50[9] = (f32) M2C_FIELD(arg0, s16 *, 0xE) * D_800C46AC_program_800B82B0_1;
    sp50[11] = sp10[3];
    sp50[10] = (f32) M2C_FIELD(arg0, s16 *, 0x10) * D_800C46AC_program_800B82B0_1;
    func_80108D8C_program_800B82B0_1(temp_fa0, temp_fa1, sp10, sp50, sp90);
    M2C_FIELD(arg1, s16 *, 0) = (s16) (s32) (sp90[0] * D_800C46B4_program_800B82B0_1);
    M2C_FIELD(arg1, s16 *, 2) = (s16) (s32) (sp90[1] * D_800C46B4_program_800B82B0_1);
    M2C_FIELD(arg1, s16 *, 4) = (s16) (s32) (sp90[2] * D_800C46B4_program_800B82B0_1);
    M2C_FIELD(arg1, s16 *, 6) = (s16) (s32) (spA0[0] * D_800C46B4_program_800B82B0_1);
    M2C_FIELD(arg1, s16 *, 8) = (s16) (s32) (spA0[1] * D_800C46B4_program_800B82B0_1);
    M2C_FIELD(arg1, s16 *, 0xA) = (s16) (s32) (spA0[2] * D_800C46B4_program_800B82B0_1);
    M2C_FIELD(arg1, s16 *, 0xC) = (s16) (s32) (spB0[0] * D_800C46B4_program_800B82B0_1);
    M2C_FIELD(arg1, s16 *, 0xE) = (s16) (s32) (spB0[1] * D_800C46B4_program_800B82B0_1);
    M2C_FIELD(arg1, s16 *, 0x10) = (s16) (s32) (spB0[2] * D_800C46B4_program_800B82B0_1);
    return arg1;
}
