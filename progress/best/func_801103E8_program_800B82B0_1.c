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

s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_8014B970_program_800B82B0_1;

void *func_801103E8_program_800B82B0_1(void *arg0, s32 arg1, s32 arg2) {
    s16 sp28;
    s16 sp2A;
    s16 sp2C;
    M2C_UNK sp30;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv1;
    f32 var_fs0;
    s32 var_s1;
    void *temp_s2;
    void *temp_v1;
    void *var_s0;
    void *var_s3;
    void *var_v0;

    var_s3 = NULL;
    var_s1 = 0;
    var_s0 = NULL;
    temp_s2 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x60) + ((s32) (arg1 << 0x10) >> 0xD);
    var_fs0 = 0.0f;
    if (M2C_FIELD(temp_s2, s16 *, 2) > 0) {
        __repair_rows: {
            temp_v1 = *(s32 *)((var_s1 * 4) + M2C_FIELD(temp_s2, s32 *, 4));
            if ((M2C_FIELD(temp_v1, s32 *, 0) & arg2) && ((temp_ft3 = M2C_FIELD(arg0, f32 *, 0) - (f32) M2C_FIELD(temp_v1, s16 *, 0xC), temp_ft2 = M2C_FIELD(arg0, f32 *, 4) - (f32) M2C_FIELD(temp_v1, s16 *, 0xE), temp_fv1 = M2C_FIELD(arg0, f32 *, 8) - (f32) M2C_FIELD(temp_v1, s16 *, 0x10), temp_ft0 = sqrtf((temp_ft3 * temp_ft3) + (temp_ft2 * temp_ft2) + (temp_fv1 * temp_fv1)), (temp_ft0 < var_fs0)) || (var_s0 == NULL))) {
                var_s0 = temp_v1;
                sp28 = (s16) (s32) temp_ft3;
                sp2A = (s16) (s32) temp_ft2;
                var_fs0 = temp_ft0;
                sp2C = (s16) (s32) temp_fv1;
                if (func_80105BCC_program_800B82B0_1(M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + (M2C_FIELD(var_s0, s16 *, 0x12) << 6), var_s0 + 0xC, &sp28, &sp30, 0) == 1) {
                    var_s3 = var_s0;
                }
            }
            var_s1 += 1;
        }
if (var_s1 < M2C_FIELD(temp_s2, s16 *, 2)) goto __repair_rows;
    }
    var_v0 = var_s3;
    if (var_s3 == NULL) {
        var_v0 = var_s0;
    }
    return var_v0;
}
