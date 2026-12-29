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

s32 func_8010BD58_program_800B82B0_1(void *arg0, f32 *arg1, s32 arg2) {
    char *var_t2;
    f32 temp_fa0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    s32 var_a3;
    void *temp_a0;
    void *temp_t0;
    void *temp_t1;
    void *temp_v1;
    void *var_a1;

    var_t2 = arg1;
    temp_v1 = M2C_FIELD(arg0, s32 **, 0);
    temp_t1 = M2C_FIELD(arg0, s32 **, 4);
    temp_t0 = M2C_FIELD(arg0, s32 **, 8);
    temp_a0 = M2C_FIELD(arg0, s32 **, 0xC);
    var_a3 = 0;
    if (arg2 > 0) {
        var_a1 = arg1 + 0xC;
loop_2:
        temp_ft1 = *(f32 *)var_t2;
        temp_ft2 = M2C_FIELD(var_a1, f32 *, -8);
        temp_fa0 = M2C_FIELD(var_a1, f32 *, -4);
        temp_ft3 = M2C_FIELD(var_a1, f32 *, 0);
        if (temp_ft3 <= (((f32) M2C_FIELD(temp_v1, s16 *, 0) * temp_ft1) + ((f32) M2C_FIELD(temp_v1, s16 *, 2) * temp_ft2) + ((f32) M2C_FIELD(temp_v1, s16 *, 4) * temp_fa0))) {
            var_a3 += 1;
            goto block_15;
        }
        if (temp_ft3 <= (((f32) M2C_FIELD(temp_t1, s16 *, 0) * temp_ft1) + ((f32) M2C_FIELD(temp_t1, s16 *, 2) * temp_ft2) + ((f32) M2C_FIELD(temp_t1, s16 *, 4) * temp_fa0))) {
            var_a3 += 1;
            goto block_15;
        }
        if (temp_ft3 <= (((f32) M2C_FIELD(temp_t0, s16 *, 0) * temp_ft1) + ((f32) M2C_FIELD(temp_t0, s16 *, 2) * temp_ft2) + ((f32) M2C_FIELD(temp_t0, s16 *, 4) * temp_fa0))) {
            var_a3 += 1;
            goto block_15;
        }
        if (!((((f32) M2C_FIELD(temp_a0, s16 *, 0) * temp_ft1) + ((f32) M2C_FIELD(temp_a0, s16 *, 2) * temp_ft2) + ((f32) M2C_FIELD(temp_a0, s16 *, 4) * temp_fa0)) < temp_ft3)) {
            var_a3 += 1;
block_15:
            var_a1 += 0x10;
            var_t2 += 0x10;
            if (var_a3 >= arg2) {
                goto block_16;
            }
            goto loop_2;
        }
        return 0;
    }
block_16:
    return 1;
}
