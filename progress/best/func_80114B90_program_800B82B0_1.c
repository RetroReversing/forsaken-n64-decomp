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

s32 func_80114B90_program_800B82B0_1(f32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    u8 sp[256];
    f32 sp0[5];
    s32 sp18;
    s32 sp1C[4];
    f32 temp_fv0;
    f32 temp_fv1;
    s32 *var_a1;
    s32 temp_v1;
    s32 var_a2;
    s32 var_a3;
    s32 var_v0;
    void *var_a0;

    sp18 = 1;
    sp1C[0] = 2;
    sp1C[1] = 3;
    sp1C[2] = 4;
    sp0[0] = arg0;
    sp0[1] = arg1;
    sp0[2] = arg2;
    sp0[3] = arg3;
    sp1C[3] = 5;
    sp0[4] = arg4;
    do {
        var_a3 = 0;
        var_a2 = 0;
        var_a1 = sp1C;
        var_a0 = sp;
loop_2:
        temp_fv1 = M2C_FIELD(var_a0, f32 *, 0);
        temp_fv0 = M2C_FIELD(var_a0, f32 *, 4);
        if (temp_fv1 < temp_fv0) {
            temp_v1 = M2C_FIELD(var_a0, s32 *, 0x18);
            M2C_FIELD(var_a0, f32 *, 0) = temp_fv0;
            M2C_FIELD(var_a0, f32 *, 4) = temp_fv1;
            var_a3 += 1;
            M2C_FIELD(var_a0, s32 *, 0x18) = (s32) *var_a1;
            *var_a1 = temp_v1;
        }
        var_a1 += 4;
        var_a2 += 1;
        var_a0 += 4;
        if (var_a2 < 4) {
            goto loop_2;
        }
    } while (var_a3 != 0);
    var_v0 = 0;
    if (!(sp0[0] <= 0.0f)) {
        var_v0 = sp18;
    }
    return var_v0;
}
