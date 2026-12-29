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

M2C_UNK func_801061FC_program_800B82B0_1(M2C_UNK, f32 *, f32 *); /* extern */

void func_801062CC_program_800B82B0_1(void *arg0, M2C_UNK arg1) {
    f32 sp10[2];
    f32 sp20[2];
    f32 sp30[3];
    f32 temp_ft0;
    f32 temp_ft2;

    func_801061FC_program_800B82B0_1(arg1, sp10, sp20);
    temp_ft2 = (M2C_FIELD(arg0, f32 *, 0) * sp20[1]) + (M2C_FIELD(arg0, f32 *, 8) * -sp10[1]);
    sp30[0] = temp_ft2;
    sp30[1] = (M2C_FIELD(arg0, f32 *, 4) * sp20[0]) + (((M2C_FIELD(arg0, f32 *, 0) * sp10[1]) + (M2C_FIELD(arg0, f32 *, 8) * sp20[1])) * -sp10[0]);
    temp_ft0 = (M2C_FIELD(arg0, f32 *, 4) * sp10[0]) + (((M2C_FIELD(arg0, f32 *, 0) * sp10[1]) + (M2C_FIELD(arg0, f32 *, 8) * sp20[1])) * sp20[0]);
    sp30[1] = 0.0f;
    sp30[2] = temp_ft0;
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((temp_ft2 * sp20[1]) + (temp_ft0 * sp20[0] * sp10[1]));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((sp30[1] * sp20[0]) + (sp30[2] * sp10[0]));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((sp30[0] * -sp10[1]) + (((sp30[1] * -sp10[0]) + (sp30[2] * sp20[0])) * sp20[1]));
}
