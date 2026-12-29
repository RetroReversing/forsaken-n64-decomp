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

s32 func_800DEF4C_program_800B82B0_1();
extern s16 D_8014B6B8_program_800B82B0_1;

void func_800DE490_program_800B82B0_1(void) {
    char *var_s0;
    char *var_s2;
    s32 var_s1;

    var_s2 = &D_8014B6B8_program_800B82B0_1;
    var_s1 = 0;
    var_s0 = D_8014B6B8_program_800B82B0_1 + 2;
    do {
        M2C_FIELD(var_s0, s16 *, 2) = 0xFFFF;
        M2C_FIELD(var_s0, s16 *, 0) = 0xFFFF;
        *(s16 *)var_s2 = 0xFFFF;
        func_800DEF4C_program_800B82B0_1(var_s1 & 0xFF);
        var_s1 += 1;
        var_s0 += 8;
        var_s2 += 8;
    } while (var_s1 < 4);
}
