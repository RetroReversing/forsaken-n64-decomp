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

void func_800DDC60_program_800B82B0_1(void *); /* matched callee */
extern M2C_UNK D_801ED7F0_program_800B82B0_1;

void func_8011AD6C_program_800B82B0_1(void) {
    M2C_UNK *var_s0;
    s32 var_s1;
    void *temp_a0;

    var_s1 = 0;
    var_s0 = &D_801ED7F0_program_800B82B0_1;
    __repair_rows: {
        temp_a0 = M2C_FIELD(var_s0, M2C_UNK **, 0xC0);
        var_s1 += 1;
        if (temp_a0 != NULL) {
            func_800DDC60_program_800B82B0_1(temp_a0);
            M2C_FIELD(var_s0, M2C_UNK **, 0xC0) = NULL;
        }
        var_s0 += 0xC4;
    }
if (var_s1 < 4) goto __repair_rows;
}
