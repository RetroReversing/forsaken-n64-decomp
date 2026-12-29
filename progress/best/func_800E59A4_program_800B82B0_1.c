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

M2C_UNK func_800E58F0_program_800B82B0_1(M2C_UNK); /* extern */
extern M2C_UNK D_8014E310_program_800B82B0_1;

void func_800E59A4_program_800B82B0_1(void) {
    s16 temp_v0;
    s16 var_a0;
    void *temp_v1;

    var_a0 = 0;
    do {
        temp_v1 = (var_a0 * 0xC) + &D_8014E310_program_800B82B0_1;
        temp_v0 = var_a0 + 1;
        var_a0 = temp_v0;
        M2C_FIELD(temp_v1, s32 *, 8) = 0;
    } while (temp_v0 < 3);
    func_800E58F0_program_800B82B0_1(0);
}
