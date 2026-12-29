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

s32 func_8010EEA0_program_800B82B0_1();
s8 func_8010EF0C_program_800B82B0_1();
extern char D_801E7E40_program_800B82B0_1[];
extern char D_801E7FD0_program_800B82B0_1[];

s32 *func_8010EF64_program_800B82B0_1(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_ret;
    s32 var_a0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s8 *temp_v1_2;
    s8 temp_v0;
    u32 var_a1;
    void *temp_v1;

    var_s0 = arg2;
    var_s1 = arg3;
    var_s2 = 0;
    temp_ret = func_8010EEA0_program_800B82B0_1();
    var_a0 = temp_ret;
    var_a1 = (u32) (u64) temp_ret;
    if (var_s0 == 0) {
        if (var_s1 == 0) {
            *arg4 = 0;
            return NULL;
        }
        goto block_4;
    }
block_4:
    do {
loop_5:
        temp_a0 = var_s0 & var_a0;
        temp_a1 = var_s1 & var_a1;
        var_s0 &= ~temp_a0;
        var_s1 &= ~temp_a1;
        temp_v0 = func_8010EF0C_program_800B82B0_1(temp_a0, temp_a1);
        temp_v1 = (temp_v0 * 0x10) + D_801E7FD0_program_800B82B0_1;
        var_a0 = M2C_FIELD(temp_v1, s32 *, 8);
        var_a1 = M2C_FIELD(temp_v1, u32 *, 0xC);
        temp_v1_2 = var_s2 + D_801E7E40_program_800B82B0_1;
        var_s2 += 1;
        *temp_v1_2 = temp_v0;
        if (var_s0 != 0) {
            goto loop_5;
        }
    } while (var_s1 != 0);
    *arg4 = var_s2;
    return D_801E7E40_program_800B82B0_1;
}
