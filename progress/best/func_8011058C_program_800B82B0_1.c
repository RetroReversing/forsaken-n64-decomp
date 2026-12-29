/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 D_801E7FC0_program_800B82B0_1;
extern s32 D_801E7FC4_program_800B82B0_1;
extern s32 D_801E7FC8_program_800B82B0_1;
extern void *D_801EC3D0_program_800B82B0_1;
extern void *D_801EC7D0_program_800B82B0_1;

typedef struct {
    s32 m0;
    f32 m4;
} Rec_func_8011058C_program_800B82B0_1_D_801ECDE0_program_800B82B0_1;
extern Rec_func_8011058C_program_800B82B0_1_D_801ECDE0_program_800B82B0_1 D_801ECDE0_program_800B82B0_1;
typedef struct {
    char pad0[0x6];
    s16 m6;
    s16 m8;
    char padA[0x2];
    s16 mC;
    s16 mE;
    s16 m10;
} Rec_func_8011058C_program_800B82B0_1_arg0;
typedef struct {
    s32 m0;
    char pad4[0x2];
    s16 m6;
    s16 m8;
    char padA[0x2];
    s16 mC;
    s16 mE;
    s16 m10;
    s16 m12;
} Rec_func_8011058C_program_800B82B0_1_temp_a0;
typedef struct {
    char pad0[0x8];
    s16 m8;
} Rec_func_8011058C_program_800B82B0_1_temp_v0_3;

void func_8011058C_program_800B82B0_1(void *arg0, s32 arg1, f32 arg2) {
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_fv1;
    f32 var_fs0;
    s16 temp_v0_2;
    s32 temp_s2;
    s32 var_a2;
    s32 var_s1;
    s32 var_v1;
    s32 var_v1_2;
    void **var_a0;
    void **var_a1;
    void **var_a1_2;
    void **var_s3;
    void *temp_a0;
    void *temp_v0;
    void *temp_v0_3;

    var_fs0 = arg2;
    (&D_801EC3D0_program_800B82B0_1)[arg1] = arg0;
    if (arg0 == D_801E7FC8_program_800B82B0_1) {
        if ((var_fs0 < D_801ECDE0_program_800B82B0_1.m4) || (var_s3 = arg0 + 0x14, (D_801ECDE0_program_800B82B0_1.m4 == 0.0f))) {
            temp_s2 = arg1 + 1;
            var_v1 = 0;
            D_801ECDE0_program_800B82B0_1.m0 = temp_s2;
            D_801ECDE0_program_800B82B0_1.m4 = var_fs0;
            if (temp_s2 > 0) {
                var_a1 = &D_801EC7D0_program_800B82B0_1;
                var_a0 = &D_801EC3D0_program_800B82B0_1;
                do {
                    temp_v0 = *var_a0;
                    var_a0 += 4;
                    var_v1 += 1;
                    *var_a1 = temp_v0;
                    var_a1 += 4;
                } while (var_v1 < temp_s2);
            }
        } else {
            goto block_8;
        }
    } else {
        var_s3 = arg0 + 0x14;
block_8:
        var_s1 = 0;
        (((Rec_func_8011058C_program_800B82B0_1_arg0 *) arg0)->m8) = 1;
        if ((((Rec_func_8011058C_program_800B82B0_1_arg0 *) arg0)->m6) > 0) {
            do {
                temp_a0 = *var_s3;
                var_s3 += 4;
                if (((((Rec_func_8011058C_program_800B82B0_1_temp_a0 *) temp_a0)->m8) != 1) && ((((Rec_func_8011058C_program_800B82B0_1_temp_a0 *) temp_a0)->m0) & D_801E7FC0_program_800B82B0_1)) {
                    var_v1_2 = 0;
                    if ((((Rec_func_8011058C_program_800B82B0_1_temp_a0 *) temp_a0)->m12) == D_801E7FC4_program_800B82B0_1) {
                        var_a1_2 = temp_a0 + 0x14;
                        temp_v0_2 = (((Rec_func_8011058C_program_800B82B0_1_temp_a0 *) temp_a0)->m6);
                        var_a2 = 0;
                        if (temp_v0_2 > 0) {
loop_15:
                            temp_v0_3 = *var_a1_2;
                            var_a1_2 += 4;
                            if ((temp_v0_3 != arg0) && ((((Rec_func_8011058C_program_800B82B0_1_temp_v0_3 *) temp_v0_3)->m8) == 1)) {
                                var_a2 = 1;
                            } else {
                                var_v1_2 += 1;
                                if (var_v1_2 < temp_v0_2) {
                                    goto loop_15;
                                }
                            }
                        }
                        if ((var_a2 != 1) && ((temp_ft0 = (f32) (((Rec_func_8011058C_program_800B82B0_1_arg0 *) arg0)->mC) - (f32) (((Rec_func_8011058C_program_800B82B0_1_temp_a0 *) temp_a0)->mC), temp_fv1 = (f32) (((Rec_func_8011058C_program_800B82B0_1_arg0 *) arg0)->mE) - (f32) (((Rec_func_8011058C_program_800B82B0_1_temp_a0 *) temp_a0)->mE), temp_ft1 = (f32) (((Rec_func_8011058C_program_800B82B0_1_arg0 *) arg0)->m10) - (f32) (((Rec_func_8011058C_program_800B82B0_1_temp_a0 *) temp_a0)->m10), var_fs0 += sqrtf((temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1) + (temp_ft1 * temp_ft1)), (var_fs0 < D_801ECDE0_program_800B82B0_1.m4)) || (D_801ECDE0_program_800B82B0_1.m4 == 0.0f))) {
                            func_8011058C_program_800B82B0_1(temp_a0, arg1 + 1, var_fs0);
                        }
                    }
                }
                var_s1 += 1;
            } while (var_s1 < (((Rec_func_8011058C_program_800B82B0_1_arg0 *) arg0)->m6));
        }
        (((Rec_func_8011058C_program_800B82B0_1_arg0 *) arg0)->m8) = 0;
    }
}
