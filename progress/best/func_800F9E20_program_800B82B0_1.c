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

void *func_800E5A04_program_800B82B0_1();
extern void *D_8014EB40_program_800B82B0_1;
extern s32 *D_8014EB44_program_800B82B0_1;

void func_800F9E20_program_800B82B0_1(s32 arg0, s32 *arg1) {
    char *var_a1;
    char *var_v1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a0;
    void *temp_v0;
    void *var_a2;

    D_8014EB44_program_800B82B0_1 = arg1;
    temp_v0 = func_800E5A04_program_800B82B0_1(arg0 * 8);
    var_a0 = 0;
    D_8014EB40_program_800B82B0_1 = temp_v0;
    if (arg0 > 0) {
        var_a2 = temp_v0;
        var_v1 = D_8014EB44_program_800B82B0_1;
        var_a1 = arg1;
        do {
            temp_v0_2 = *(s32 *)var_a1;
            var_a1 += 4;
            var_a0 += 1;
            temp_v0_3 = arg1 + (arg0 * 4) + temp_v0_2;
            *(s32 *)var_v1 = temp_v0_3;
            M2C_FIELD(var_a2, s32 *, 4) = temp_v0_3;
            var_a2 += 8;
            var_v1 += 4;
        } while (var_a0 < arg0);
    }
}
