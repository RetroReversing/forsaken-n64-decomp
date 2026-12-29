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

extern s32 D_8014B9C4_program_800B82B0_1;

s32 func_80108100_program_800B82B0_1(void *arg0, s32 arg1) {
    s16 var_a0;
    s16 var_a1;
    s16 var_a3;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_a1;
    u16 temp_a1_2;
    u16 temp_v0;
    u16 temp_v1;
    u16 temp_v1_2;
    void *temp_a2;

    temp_a2 = D_8014B9C4_program_800B82B0_1 + (arg1 << 6);
    temp_a1 = (u16) M2C_FIELD(arg0, s16 *, 0);
    temp_v0 = (u16) M2C_FIELD(temp_a2, s16 *, 0x24);
    var_a3 = temp_a1 - temp_v0;
    if ((M2C_FIELD(arg0, s16 *, 0) - M2C_FIELD(temp_a2, s16 *, 0x24)) < 0) {
        var_a3 = temp_v0 - temp_a1;
    }
    temp_a1_2 = (u16) M2C_FIELD(arg0, s16 *, 2);
    temp_v1 = (u16) M2C_FIELD(temp_a2, s16 *, 0x26);
    if ((M2C_FIELD(arg0, s16 *, 2) - M2C_FIELD(temp_a2, s16 *, 0x26)) < 0) {
        var_a1 = temp_v1 - temp_a1_2;
    } else {
        var_a1 = temp_a1_2 - temp_v1;
    }
    temp_a0 = (u16) M2C_FIELD(arg0, s16 *, 4);
    temp_v1_2 = (u16) M2C_FIELD(temp_a2, s16 *, 0x28);
    if ((M2C_FIELD(arg0, s16 *, 4) - M2C_FIELD(temp_a2, s16 *, 0x28)) < 0) {
        var_a0 = temp_v1_2 - temp_a0;
    } else {
        var_a0 = temp_a0 - temp_v1_2;
    }
    var_v0 = 0;
    if (M2C_FIELD(temp_a2, s16 *, 0x2C) >= var_a3) {
        var_v0 = 0;
        if (M2C_FIELD(temp_a2, s16 *, 0x2E) >= var_a1) {
            var_v0 = 0;
            if (M2C_FIELD(temp_a2, s16 *, 0x30) >= var_a0) {
                var_v0 = 1;
            }
        }
    }
    return var_v0;
}
