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

s32 func_8011B1A8_program_800B82B0_1();
extern s16 D_8002209A;
extern s32 D_80137540_program_800B82B0_1;
extern char D_8014C5A0_program_800B82B0_1[];
extern s32 D_8014E308_program_800B82B0_1;
extern char D_8014E520_program_800B82B0_1[];
extern s16 D_8014EB18_program_800B82B0_1;
extern s32 D_801ED7B0_program_800B82B0_1;
extern char D_801ED7F0_program_800B82B0_1[];
extern s32 gPlayerFrags;

void func_801194C8_program_800B82B0_1(void) {
    s16 temp_v1;
    s32 var_a1;
    s32 var_a3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_v0;
    void *temp_a0;
    void *var_a0;
    void *var_s1;
    void *var_v1;

    var_a3 = 1;
    var_s0 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        var_v1 = D_8014E520_program_800B82B0_1 + 0xDA;
loop_2:
        var_s0 += 1;
        if (M2C_FIELD(var_v1, u8 *, 6) == 0) {
            var_v0 = var_s0 < D_8014EB18_program_800B82B0_1;
            if (M2C_FIELD(var_v1, s16 *, 0) < D_8002209A) {
                var_a3 = 0;
            } else {
                goto block_6;
            }
        } else {
            var_v0 = var_s0 < D_8014EB18_program_800B82B0_1;
block_6:
            var_v1 += 0x17C;
            if (var_v0 != 0) {
                goto loop_2;
            }
        }
    }
    var_a1 = 0;
    var_s0_2 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        var_a0 = D_8014E520_program_800B82B0_1 + 0xF4;
        do {
            if (M2C_FIELD(var_a0, s16 *, -0x1A) >= D_8002209A) {
                var_a1 += 1;
                *(M2C_FIELD(var_a0, s16 *, 0) + &gPlayerFrags) = 0;
            } else {
                *(M2C_FIELD(var_a0, s16 *, 0) + &gPlayerFrags) = 1;
            }
            var_s0_2 += 1;
            var_a0 += 0x17C;
        } while (var_s0_2 < D_8014EB18_program_800B82B0_1);
    }
    if ((var_a1 >= (D_8014EB18_program_800B82B0_1 - 1)) || (var_a3 == 1)) {
        var_s0_3 = 0;
        if (D_8014EB18_program_800B82B0_1 > 0) {
            var_s1 = D_8014E520_program_800B82B0_1 + 0xF4;
            do {
                M2C_FIELD(var_s1, s8 *, -0x14) = 2;
                if (M2C_FIELD(var_s1, s16 *, -0x1A) < D_8002209A) {
                    temp_v1 = M2C_FIELD(var_s1, s16 *, 0);
                    temp_a0 = (temp_v1 * 0x750) + D_8014C5A0_program_800B82B0_1;
                    if (M2C_FIELD(temp_a0, s32 *, 0x744) != 0) {
                        func_8011B1A8_program_800B82B0_1(temp_a0, (temp_v1 * 0xC4) + D_801ED7F0_program_800B82B0_1, (temp_v1 * 0x17C) + D_8014E520_program_800B82B0_1);
                    }
                }
                var_s0_3 += 1;
                var_s1 += 0x17C;
            } while (var_s0_3 < D_8014EB18_program_800B82B0_1);
        }
        D_80137540_program_800B82B0_1 = 0;
        D_801ED7B0_program_800B82B0_1 = 0x12C;
        D_8014E308_program_800B82B0_1 |= 0x4000;
    }
}
