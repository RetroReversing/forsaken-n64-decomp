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

void * func_80106464_program_800B82B0_1(void *); /* matched callee */
M2C_UNK func_80106740_program_800B82B0_1(void *, f32 *); /* extern */
extern f32 D_800C4478_program_800B82B0_1;
extern M2C_UNK D_8014B550_program_800B82B0_1;

s32 func_801077EC_program_800B82B0_1(void *arg0) {
    f32 sp10[3];
    void *temp_a0;
    void *temp_v0;

    temp_v0 = func_80106464_program_800B82B0_1(arg0);
    temp_a0 = (M2C_FIELD(arg0, s16 *, 0xF4) * 4) + &D_8014B550_program_800B82B0_1;
    sp10[0] = M2C_FIELD(temp_v0, f32 *, 0x24) * -((f32) (M2C_FIELD(temp_a0, u8 *, 2) - 0x80) * D_800C4478_program_800B82B0_1);
    sp10[2] = 0;
    sp10[1] = M2C_FIELD(temp_v0, f32 *, 0x24) * ((f32) (M2C_FIELD(temp_a0, u8 *, 3) - 0x80) * D_800C4478_program_800B82B0_1);
    func_80106740_program_800B82B0_1(arg0, sp10);
    return 0;
}
