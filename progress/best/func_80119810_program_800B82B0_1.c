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

M2C_UNK func_8011B6E0_program_800B82B0_1(M2C_UNK *); /* extern */
extern M2C_UNK D_80137544_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern s16 gPhase;

s32 func_80119810_program_800B82B0_1(void) {
    M2C_UNK *var_s2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    void *var_a0;
    void *var_s0;

    var_s2 = &D_8014E520_program_800B82B0_1;
    var_s1 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        var_s0 = &D_8014E520_program_800B82B0_1 + 0xE0;
        do {
            if (!(M2C_FIELD(var_s0, s32 *, -4) & 0xC0000) && ((&D_80137544_program_800B82B0_1)[M2C_FIELD(var_s0, s16 *, 0x14)] == 0) && ((M2C_FIELD(var_s0, s32 *, -4) = (s16) ((u16) M2C_FIELD(var_s0, s32 *, -4) | 4), M2C_FIELD(var_s0, s32 *, 0x88) = (s32) (M2C_FIELD(var_s0, s32 *, 0x88) & 0xFFFDFFFF), (gPhase != 1)) || (M2C_FIELD(var_s0, u8 *, 0) == 0))) {
                func_8011B6E0_program_800B82B0_1(var_s2);
            }
            var_s1 += 1;
            var_s0 += 0x17C;
            var_s2 += 95;
        } while (var_s1 < D_8014EB18_program_800B82B0_1);
    }
    var_s1_2 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        var_a0 = &D_8014E520_program_800B82B0_1 + 0xDC;
loop_10:
        var_s1_2 += 1;
        if ((&D_80137544_program_800B82B0_1)[M2C_FIELD(var_a0, s16 *, 0x18)] == 0) {
            var_v0 = var_s1_2 < D_8014EB18_program_800B82B0_1;
            if (!(M2C_FIELD(var_a0, u16 *, 0) & 8)) {
                return 0;
            }
            goto block_14;
        }
        var_v0 = var_s1_2 < D_8014EB18_program_800B82B0_1;
block_14:
        var_a0 += 0x17C;
        if (var_v0 == 0) {
            goto block_15;
        }
        goto loop_10;
    }
block_15:
    return 1;
}
