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

M2C_UNK func_800DBF98_program_800B82B0_1(s16 *, s16); /* extern */

void func_800DBED0_program_800B82B0_1(void *arg0) {
    s16 **var_s0;
    s16 *temp_a0;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_a1;
    s16 var_s1;
    s16 var_v0;
    void **var_v1;

    var_s0 = arg0 + 0xC;
    var_s1 = 0;
    if (M2C_FIELD(arg0, s16 *, 2) > 0) {
        do {
            temp_a0 = *var_s0;
            var_s0 += 1;
            var_a1 = 0;
            temp_v0 = *temp_a0;
            var_v1 = (s8 *) temp_a0 + 4;
            if (temp_v0 > 0) {
loop_3:
                var_v1 += 1;
                if (M2C_FIELD(*var_v1, s32 *, 4) != 0) {
                    temp_v0_2 = var_a1 + 1;
                    var_a1 = temp_v0_2;
                    if (temp_v0_2 < temp_v0) {
                        goto loop_3;
                    }
                }
            }
            var_v0 = var_s1 + 1;
            if (var_a1 == *temp_a0) {
                func_800DBF98_program_800B82B0_1(temp_a0, var_a1);
                var_v0 = var_s1 + 1;
            }
            var_s1 = var_v0;
        } while (var_v0 < M2C_FIELD(arg0, s16 *, 2));
    }
}
