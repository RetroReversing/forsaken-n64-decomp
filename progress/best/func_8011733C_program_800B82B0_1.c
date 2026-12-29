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

extern s32 D_8014E308_program_800B82B0_1;
M2C_UNK func_8010830C_program_800B82B0_1(M2C_UNK *, f32); /* extern */
extern f32 D_800C4E80_program_800B82B0_1;
extern f32 D_800C4E84_program_800B82B0_1;
extern f32 D_800C4E88_program_800B82B0_1;
extern s32 D_80136F90_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern f32 D_801ED778_program_800B82B0_1;
extern M2C_UNK D_801ED788_program_800B82B0_1;

void func_8011733C_program_800B82B0_1(void) {
    M2C_UNK *var_s1;
    M2C_UNK *var_s2;
    f32 *var_s3;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    s32 var_s4;
    void *var_s0;

    if (D_80136F90_program_800B82B0_1 == 1) {
        var_s2 = &D_8014C5A0_program_800B82B0_1;
        var_s4 = 0;
        var_s0 = (s8 *)&D_8014C5A0_program_800B82B0_1 + 0x73C;
        var_s3 = &D_801ED778_program_800B82B0_1;
        temp_fs4 = D_800C4E80_program_800B82B0_1;
        temp_fs2 = D_800C4E84_program_800B82B0_1;
        var_s1 = &D_801ED788_program_800B82B0_1;
        D_80136F90_program_800B82B0_1 = 0;
        do {
            if (D_8014E308_program_800B82B0_1 & 0x10000) {
                var_ft0 = D_800C4E88_program_800B82B0_1;
                var_fv0 = (f32) (M2C_FIELD(var_s1, s16 *, 2) + 0x19);
                var_fv1 = (f32) (M2C_FIELD(var_s1, s16 *, 6) - 0x19);
            } else {
                var_ft0 = *var_s3;
                var_fv0 = (f32) M2C_FIELD(var_s1, s16 *, 2);
                var_fv1 = (f32) M2C_FIELD(var_s1, s16 *, 6);
            }
            temp_fs0 = (f32) M2C_FIELD(var_s0, s16 *, -0x71A);
            temp_fv0 = var_fv0 - temp_fs0;
            temp_fs3 = M2C_FIELD(var_s0, f32 *, 0);
            temp_ft1 = var_ft0 - temp_fs3;
            temp_fs1 = (f32) M2C_FIELD(var_s0, s16 *, -0x716);
            temp_fv1 = var_fv1 - temp_fs1;
            if (temp_fv0 > 0.0f) {
                var_ft0_2 = temp_fv0;
                if (temp_fs4 < var_ft0_2) {
                    var_ft0_2 = temp_fs4;
                }
            } else {
                var_ft0_2 = temp_fv0;
                if (var_ft0_2 < temp_fs2) {
                    var_ft0_2 = temp_fs2;
                }
            }
            var_fv0_2 = temp_fv1;
            if (temp_fv1 > 0.0f) {
                if (temp_fs4 < var_fv0_2) {
                    var_fv0_2 = temp_fs4;
                }
            } else if (var_fv0_2 < temp_fs2) {
                var_fv0_2 = temp_fs2;
            }
            var_ft2 = temp_ft1;
            if (temp_ft1 > 0.0f) {
                if (temp_fs4 < var_ft2) {
                    var_ft2 = temp_fs4;
                }
            } else if (var_ft2 < temp_fs2) {
                var_ft2 = temp_fs2;
            }
            temp_fv0_2 = M2C_FIELD(var_s0, f32 *, 0) + var_ft2;
            M2C_FIELD(var_s0, s16 *, -0x71A) = (s16) (s32) ((f32) M2C_FIELD(var_s0, s16 *, -0x71A) + var_ft0_2);
            M2C_FIELD(var_s0, s16 *, -0x716) = (s16) (s32) ((f32) M2C_FIELD(var_s0, s16 *, -0x716) + var_fv0_2);
            M2C_FIELD(var_s0, f32 *, 0) = temp_fv0_2;
            func_8010830C_program_800B82B0_1(var_s2, temp_fv0_2);
            if (((s16) (s32) temp_fs0 == M2C_FIELD(var_s0, s16 *, -0x71A)) && ((s16) (s32) temp_fs1 == M2C_FIELD(var_s0, s16 *, -0x716))) {
                if (temp_fs3 != M2C_FIELD(var_s0, f32 *, 0)) {
                    goto block_30;
                }
            } else {
block_30:
                D_80136F90_program_800B82B0_1 = 1;
            }
            var_s3 += 1;
            var_s1 += 2;
            var_s4 += 1;
            var_s0 += 0x750;
            var_s2 += 468;
        } while (var_s4 < 4);
    }
}
