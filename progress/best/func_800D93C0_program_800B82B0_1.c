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

extern s32 D_8014AFD0_program_800B82B0_1;

s32 func_800D93C0_program_800B82B0_1(void *arg0, s32 *arg1, s16 arg2, s32 arg3) {
    s16 temp_a3;
    s16 temp_v0;
    s16 var_t0;
    s32 *var_t1;
    s32 var_v0;
    void *var_a1;

    temp_a3 = arg3 - 1;
    var_t0 = temp_a3;
    var_t1 = arg1;
    if (temp_a3 != -1) {
        var_a1 = (s8 *) arg1 + 8;
loop_2:
        if ((arg2 == var_t0) || (var_v0 = 0, ((D_8014AFD0_program_800B82B0_1 < (M2C_FIELD(var_a1, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0) * *var_t1) + (M2C_FIELD(arg0, s32 *, 4) * M2C_FIELD(var_a1, s32 *, -4)) + (M2C_FIELD(arg0, s32 *, 8) * M2C_FIELD(var_a1, s32 *, 0)))) == 0))) {
            var_a1 += 0x14;
            temp_v0 = var_t0 - 1;
            var_t0 = temp_v0;
            var_t1 += 5;
            if (temp_v0 == -1) {
                goto block_5;
            }
            goto loop_2;
        }
    } else {
block_5:
        var_v0 = 1;
    }
    return var_v0;
}
