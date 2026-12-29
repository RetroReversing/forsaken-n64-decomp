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

extern void *D_8014B9D0_program_800B82B0_1;

void *func_8011A82C_program_800B82B0_1(void *arg0) {
    s16 temp_v0;
    s32 var_a1;
    void **var_a2;
    void *temp_v1;

    temp_v0 = M2C_FIELD(D_8014B9D0_program_800B82B0_1, s16 *, 2);
    var_a1 = 0;
    if (temp_v0 > 0) {
        var_a2 = M2C_FIELD(D_8014B9D0_program_800B82B0_1, void ***, 4);
loop_2:
        temp_v1 = *var_a2;
        if (M2C_FIELD(temp_v1, s16 *, 0x12) != M2C_FIELD(arg0, s16 *, 0xE)) {
            var_a1 += 1;
            var_a2 += 1;
            if (var_a1 >= temp_v0) {
                goto block_7;
            }
            goto loop_2;
        }
        return temp_v1;
    }
block_7:
    return NULL;
}
