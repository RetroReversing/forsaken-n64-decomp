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

extern M2C_UNK D_8014B6D8_program_800B82B0_1;
extern M2C_UNK D_8014B720_program_800B82B0_1;

void func_800DE504_program_800B82B0_1(s32 arg0) {
    s32 temp_v1;
    s32 var_a1;
    s8 *temp_v0;
    s8 *temp_v1_2;

    var_a1 = 0;
    temp_v1 = (arg0 & 0xFF) * 0x12;
    __repair_rows: {
        temp_v1_2 = temp_v1 + &D_8014B6D8_program_800B82B0_1 + var_a1;
        temp_v0 = temp_v1 + &D_8014B720_program_800B82B0_1 + var_a1;
        var_a1 += 1;
        *temp_v0 = 0;
        *temp_v1_2 = 0;
    }
if (var_a1 < 0x12) goto __repair_rows;
}
