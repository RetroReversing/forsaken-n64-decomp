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

s32 func_801100C0_program_800B82B0_1();
extern char D_801368E0_program_800B82B0_1[];
extern char D_801E7FD0_program_800B82B0_1[];

s32 func_80114C60_program_800B82B0_1(void *arg0, void *arg1, s32 *arg2) {
    s16 temp_a2;
    s16 temp_t0;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    u32 var_a2;
    u32 var_a3;
    void *temp_v0;

    temp_t0 = M2C_FIELD(arg0, s16 *, 0xF4);
    temp_a2 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xB0), s16 *, 0xE);
    var_a0 = 0;
    if (*(s32 *)((temp_t0 << 6) + D_801368E0_program_800B82B0_1 + temp_a2) == 0) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0x20C) = 1;
    temp_v0 = (temp_a2 * 0x10) + D_801E7FD0_program_800B82B0_1;
    var_a2 = M2C_FIELD(temp_v0, u32 *, 8);
    var_a3 = M2C_FIELD(temp_v0, u32 *, 0xC);
    var_a1 = 0;
    if ((var_a2 != 0) || (var_a3 != 0)) {
loop_4:
        var_v0 = var_a3 & 1;
loop_5:
        if (var_v0 != 0) {
            if (*(s32 *)((temp_t0 << 6) + D_801368E0_program_800B82B0_1 + var_a0) == 0) {
                var_a1 = 1;
            } else {
                goto block_9;
            }
        } else {
block_9:
            var_a3 = (var_a3 >> 1) | (var_a2 << 0x1F);
            var_a2 = var_a2 >> 1;
            var_a0 += 1;
            if (var_a2 == 0) {
                var_v0 = var_a3 & 1;
                if (var_a3 != 0) {
                    goto loop_5;
                }
            } else {
                goto loop_4;
            }
        }
    }
    if (var_a1 == 0) {
        *arg2 = 0;
    } else {
        *arg2 = func_801100C0_program_800B82B0_1(var_a0, var_a1, var_a2, var_a3);
    }
    return 1;
}
