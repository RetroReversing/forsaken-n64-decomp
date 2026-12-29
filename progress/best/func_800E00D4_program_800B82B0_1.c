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

extern M2C_UNK D_801280BC_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern u16 D_8014EB1A_program_800B82B0_1;

s32 func_800E00D4_program_800B82B0_1(void) {
    s32 unset_t1;
    s32 var_a1;
    void *var_v1;

    if (D_8014EB18_program_800B82B0_1 < 4) {
        D_8014EB18_program_800B82B0_1 = (u16) D_8014EB18_program_800B82B0_1 + 1;
        D_8014EB1A_program_800B82B0_1 += 1;
    } else {
        var_a1 = 0;
        if (D_8014EB18_program_800B82B0_1 > 0) {
            var_v1 = &D_8014E520_program_800B82B0_1 + 0xDC;
loop_4:
            if ((M2C_FIELD(var_v1, u8 *, 4) == 2) && (M2C_FIELD(var_v1, u16 *, 0) & 8)) {
                if ((&D_801280BC_program_800B82B0_1)[M2C_FIELD(var_v1, s16 *, 0x18)] != 0) {

                } else {
                    goto block_9;
                }
            } else {
block_9:
                var_a1 += 1;
                var_v1 += 0x17C;
                if (var_a1 < D_8014EB18_program_800B82B0_1) {
                    goto loop_4;
                }
            }
        }
    }
    return unset_t1;
}
