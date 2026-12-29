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

M2C_UNK func_8010CBB0_program_800B82B0_1(void *, f32 *); /* extern */
M2C_UNK func_8010CC8C_program_800B82B0_1(M2C_UNK);  /* extern */
extern M2C_UNK D_801E75F0_program_800B82B0_1;

void func_8010CCE8_program_800B82B0_1(void *arg0, void *arg1, M2C_UNK arg2) {
    f32 sp10[3];
    void *temp_v1;

    temp_v1 = (M2C_FIELD(arg0, s16 *, 0xF4) * 0x210) + &D_801E75F0_program_800B82B0_1;
    sp10[0] = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_v1, f32 *, 0xC);
    sp10[1] = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_v1, f32 *, 0x10);
    sp10[2] = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_v1, f32 *, 0x14);
    func_8010CBB0_program_800B82B0_1(arg0 + 0x6C, sp10);
    func_8010CC8C_program_800B82B0_1(arg2);
}
