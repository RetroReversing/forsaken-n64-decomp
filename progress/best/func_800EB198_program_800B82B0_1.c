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

extern f32 D_800B947C_program_800B82B0_1;
extern M2C_UNK D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;

void func_800EB198_program_800B82B0_1(void) {
    M2C_UNK *var_t0;
    s16 temp_v1;
    s32 var_a2;
    s32 var_t1;
    u8 temp_v0;
    u8 temp_v1_2;
    void *temp_a0;
    void *var_a1;
    void *var_a3;

    var_t0 = &D_8014E520_program_800B82B0_1;
    var_t1 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        var_a3 = &D_8014E520_program_800B82B0_1 + 0x14C;
        do {
            temp_v0 = M2C_FIELD(var_a3, u8 *, -0x6C);
            var_a2 = 0;
            if (temp_v0 != 0) {
                if (temp_v0 == 2) {
                    var_a2 = 0;
                    goto block_5;
                }
            } else {
block_5:
                M2C_FIELD(var_a3, s32 *, -4) = 0;
                M2C_FIELD(var_a3, f32 *, 0) = (f32) D_800B947C_program_800B82B0_1;
                if (D_8014EB18_program_800B82B0_1 > 0) {
                    var_a1 = &D_8014E520_program_800B82B0_1 + 0xDC;
                    do {
                        temp_v1 = M2C_FIELD(var_a1, s16 *, 0x18);
                        if (M2C_FIELD(var_a1, s32 *, 0) & 0xC0000) {
                            M2C_FIELD((var_t0 + temp_v1), s8 *, 0x144) = 0;
                        } else {
                            temp_a0 = var_t0 + temp_v1;
                            temp_v1_2 = M2C_FIELD(temp_a0, u8 *, 0x144);
                            if (M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0) >= (s32) temp_v1_2) {
                                M2C_FIELD(temp_a0, u8 *, 0x144) = 0U;
                            } else {
                                M2C_FIELD(temp_a0, u8 *, 0x144) = (u8) (temp_v1_2 - M2C_FIELD(&D_80129FFC_program_800B82B0_1, u8 *, 3));
                            }
                        }
                        var_a2 += 1;
                        var_a1 += 0x17C;
                    } while (var_a2 < D_8014EB18_program_800B82B0_1);
                }
            }
            var_t1 += 1;
            var_a3 += 0x17C;
            var_t0 += 95;
        } while (var_t1 < D_8014EB18_program_800B82B0_1);
    }
}
