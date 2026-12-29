/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_800BA0D0_program_800B82B0_1;
extern f32 D_800BA0D4_program_800B82B0_1;

typedef struct {
    char pad0[0xC];
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
} Rec_func_800FDED4_program_800B82B0_1_arg0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_800FDED4_program_800B82B0_1_arg1;

void func_800FDED4_program_800B82B0_1(void *arg0, void *arg1) {
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft2;
    f32 var_ft3;
    f32 var_ft4;

    temp_ft0 = (((Rec_func_800FDED4_program_800B82B0_1_arg0 *) arg0)->m10);
    temp_fv0 = (((Rec_func_800FDED4_program_800B82B0_1_arg0 *) arg0)->m14);
    temp_fa0 = (((Rec_func_800FDED4_program_800B82B0_1_arg0 *) arg0)->m1C) - temp_ft0;
    temp_ft2 = (((Rec_func_800FDED4_program_800B82B0_1_arg0 *) arg0)->m2C) - temp_fv0;
    temp_ft1 = (((Rec_func_800FDED4_program_800B82B0_1_arg0 *) arg0)->m20) - temp_fv0;
    temp_fv1 = (((Rec_func_800FDED4_program_800B82B0_1_arg0 *) arg0)->m28) - temp_ft0;
    temp_ft3 = (((Rec_func_800FDED4_program_800B82B0_1_arg0 *) arg0)->mC);
    temp_ft0_2 = (((Rec_func_800FDED4_program_800B82B0_1_arg0 *) arg0)->m24) - temp_ft3;
    temp_fv0_2 = (((Rec_func_800FDED4_program_800B82B0_1_arg0 *) arg0)->m18) - temp_ft3;
    var_ft4 = (temp_fa0 * temp_ft2) - (temp_fv1 * temp_ft1);
    var_ft3 = (temp_ft1 * temp_ft0_2) - (temp_ft2 * temp_fv0_2);
    var_ft2 = (temp_fv0_2 * temp_fv1) - (temp_ft0_2 * temp_fa0);
    temp_fv1_2 = sqrtf((var_ft4 * var_ft4) + (var_ft3 * var_ft3) + (var_ft2 * var_ft2));
    if (temp_fv1_2 != 0.0f) {
        temp_fv0_3 = D_800BA0D0_program_800B82B0_1 / temp_fv1_2;
        var_ft4 *= temp_fv0_3;
        var_ft3 *= temp_fv0_3;
        var_ft2 *= temp_fv0_3;
    }
    (((Rec_func_800FDED4_program_800B82B0_1_arg1 *) arg1)->m0) = (s16) (s32) (var_ft4 * D_800BA0D4_program_800B82B0_1);
    (((Rec_func_800FDED4_program_800B82B0_1_arg1 *) arg1)->m2) = (s16) (s32) (var_ft3 * D_800BA0D4_program_800B82B0_1);
    (((Rec_func_800FDED4_program_800B82B0_1_arg1 *) arg1)->m4) = (s16) (s32) (var_ft2 * D_800BA0D4_program_800B82B0_1);
}
