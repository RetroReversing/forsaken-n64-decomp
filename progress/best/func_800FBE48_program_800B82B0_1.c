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

extern f32 D_800BA074_program_800B82B0_1;
extern f32 D_800BA078_program_800B82B0_1;
extern f32 D_800BA07C_program_800B82B0_1;
extern f32 D_800BA080_program_800B82B0_1;
extern f32 D_800BA084_program_800B82B0_1;
extern s32 D_8011D720_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;

void func_800FBE48_program_800B82B0_1(void *arg0) {
    f32 *var_t3;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fa0;
    s16 temp_a0;
    s16 temp_v1_4;
    s16 var_a0;
    s32 temp_a1;
    s32 temp_fv0_3;
    s32 temp_lo;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t4;
    s32 var_t6;
    s8 var_v0;
    s8 var_v0_2;
    s8 var_v1;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *var_t2;

    if (!(D_8014E308_program_800B82B0_1 & 0x2040)) {
        temp_lo = D_80129FFC_program_800B82B0_1 * D_80129FFC_program_800B82B0_1;
        var_t1 = 1;
        var_fa0 = D_800BA074_program_800B82B0_1;
        temp_fv0 = var_fa0;
        if (temp_lo > 1) {
            do {
                var_t1 += 1;
                var_fa0 *= temp_fv0;
            } while (var_t1 < temp_lo);
        }
        var_t6 = 1;
        temp_a0 = M2C_FIELD(arg0, s16 *, 8);
        var_t3 = M2C_FIELD(arg0, s32 *, 0x20) + ((temp_a0 * 4) + 4);
        var_t4 = M2C_FIELD(((D_8011D720_program_800B82B0_1 * 4) + arg0), s32 *, 0x14) + ((temp_a0 * 0x10) + 0x10);
        if ((M2C_FIELD(arg0, s16 *, 0xA) - 1) > 1) {
            __repair_rows: {
                var_t1_2 = 1;
                if ((M2C_FIELD(arg0, s16 *, 8) - 1) > 1) {
                    temp_ft3 = D_800BA080_program_800B82B0_1 / sqrtf(D_800BA07C_program_800B82B0_1);
                    var_t2 = var_t4 + 0xE;
                    temp_fa1 = D_800BA080_program_800B82B0_1 / ((temp_ft3 * D_800BA084_program_800B82B0_1) + D_800BA084_program_800B82B0_1);
                    do {
                        temp_a1 = (s16) (u16) M2C_FIELD(arg0, s16 *, 8) * 0x10;
                        temp_v1 = M2C_FIELD(((((D_8011D720_program_800B82B0_1 + 2) % 3) * 4) + arg0), s32 *, 0x14) + ((((var_t6 - 1) * (s16) (u16) M2C_FIELD(arg0, s16 *, 8)) - 1 + var_t1_2) * 0x10);
                        temp_v1_2 = temp_v1 + temp_a1;
                        temp_v1_3 = temp_v1_2 + temp_a1;
                        temp_ft0 = (f32) M2C_FIELD(temp_v1_2, s16 *, 0x12);
                        temp_fv0_2 = (*var_t3 + ((f32) D_80129FFC_program_800B82B0_1 * D_800BA078_program_800B82B0_1 * (((((f32) M2C_FIELD(temp_v1, s16 *, 2) * temp_ft3) + (f32) M2C_FIELD(temp_v1, s16 *, 0x12) + ((f32) M2C_FIELD(temp_v1, s16 *, 0x22) * temp_ft3) + (f32) M2C_FIELD(temp_v1_2, s16 *, 2) + (f32) M2C_FIELD(temp_v1_2, s16 *, 0x22) + ((f32) M2C_FIELD(temp_v1_3, s16 *, 2) * temp_ft3) + (f32) M2C_FIELD(temp_v1_3, s16 *, 0x12) + ((f32) M2C_FIELD(temp_v1_3, s16 *, 0x22) * temp_ft3)) * temp_fa1) - temp_ft0))) * var_fa0;
                        *var_t3 = temp_fv0_2;
                        temp_fv0_3 = (s32) (temp_ft0 + (f32) (s16) (s32) (temp_fv0_2 * (f32) D_80129FFC_program_800B82B0_1));
                        var_a0 = temp_fv0_3 * 2;
                        M2C_FIELD(var_t2, s16 *, -0xC) = (s16) temp_fv0_3;
                        temp_v1_4 = temp_fv0_3 * 2;
                        if (temp_v1_4 >= 0x41) {
                            var_a0 = 0x40;
                        } else if (temp_v1_4 < -0x40) {
                            var_a0 = -0x40;
                        }
                        var_v1 = M2C_FIELD(arg0, u8 *, 0x10) - var_a0;
                        if (var_v1 < 0) {
                            var_v1 = 0;
                        }
                        M2C_FIELD(var_t2, s8 *, -2) = var_v1;
                        var_v0 = M2C_FIELD(arg0, u8 *, 0x11) - var_a0;
                        if (var_v0 < 0) {
                            var_v0 = 0;
                        }
                        M2C_FIELD(var_t2, s8 *, -1) = var_v0;
                        var_v0_2 = M2C_FIELD(arg0, u8 *, 0x12) - var_a0;
                        if (var_v0_2 < 0) {
                            var_v0_2 = 0;
                        }
                        var_t3 += 4;
                        M2C_FIELD(var_t2, s8 *, 0) = var_v0_2;
                        var_t2 += 0x10;
                        var_t1_2 += 1;
                        var_t4 += 0x10;
                    } while (var_t1_2 < (M2C_FIELD(arg0, s16 *, 8) - 1));
                }
                var_t3 += 8;
                var_t6 += 1;
                var_t4 += 0x20;
            }
if (var_t6 < (M2C_FIELD(arg0, s16 *, 0xA) - 1)) goto __repair_rows;
        }
    }
}
