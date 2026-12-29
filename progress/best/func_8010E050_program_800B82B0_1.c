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

s32 func_8010DE9C_program_800B82B0_1();
extern char D_801E75F0_program_800B82B0_1[];

s32 func_8010E050_program_800B82B0_1(void *arg0, void *arg1) {
    s32 temp_s3;
    s32 var_s1;
    s32 var_v0;
    void *temp_s0;

    temp_s0 = (M2C_FIELD(arg0, s16 *, 0xF4) * 0x210) + D_801E75F0_program_800B82B0_1;
    var_s1 = 0;
    if ((M2C_FIELD(temp_s0, s32 *, 0xA0) == 1) && (M2C_FIELD(temp_s0, f32 *, 0x90) == M2C_FIELD(arg1, f32 *, 0)) && (M2C_FIELD(temp_s0, f32 *, 0x94) == M2C_FIELD(arg1, f32 *, 4)) && (M2C_FIELD(temp_s0, f32 *, 0x98) == M2C_FIELD(arg1, f32 *, 8))) {
        var_s1 = (func_8010DE9C_program_800B82B0_1(arg0, M2C_FIELD(temp_s0, u8 *, 6), temp_s0 + 0x90) == 1) * 2;
    }
    temp_s3 = M2C_FIELD(temp_s0, s32 *, 0x88);
    var_v0 = var_s1;
    if ((temp_s3 == 1) && (M2C_FIELD(temp_s0, f32 *, 0x78) == M2C_FIELD(arg1, f32 *, 0)) && (M2C_FIELD(temp_s0, f32 *, 0x7C) == M2C_FIELD(arg1, f32 *, 4)) && (M2C_FIELD(temp_s0, f32 *, 0x80) == M2C_FIELD(arg1, f32 *, 8))) {
        if (func_8010DE9C_program_800B82B0_1((u8) arg0, (void *) M2C_FIELD(temp_s0, u8 *, 4), temp_s0 + 0x78) == temp_s3) {
            var_s1 += 1;
        }
        var_v0 = var_s1;
    }
    return var_v0;
}
