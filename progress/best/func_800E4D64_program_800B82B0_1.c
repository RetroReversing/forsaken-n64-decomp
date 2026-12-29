/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_800B913C_program_800B82B0_1;
extern f32 D_800B9140_program_800B82B0_1;
extern f32 D_800B9144_program_800B82B0_1;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800E4D64_program_800B82B0_1_arg0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    s16 m6;
    s16 m8;
    s16 mA;
    s16 mC;
    s16 mE;
    s16 m10;
} Rec_func_800E4D64_program_800B82B0_1_arg1;

void func_800E4D64_program_800B82B0_1(void *arg0, void *arg1) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;

    temp_fv0 = (f32) (((Rec_func_800E4D64_program_800B82B0_1_arg0 *) arg0)->m0) * D_800B913C_program_800B82B0_1;
    temp_ft0 = (f32) (((Rec_func_800E4D64_program_800B82B0_1_arg0 *) arg0)->m8) * D_800B913C_program_800B82B0_1;
    temp_fv1 = (f32) (((Rec_func_800E4D64_program_800B82B0_1_arg0 *) arg0)->mC) * D_800B913C_program_800B82B0_1;
    temp_ft2 = (f32) (((Rec_func_800E4D64_program_800B82B0_1_arg0 *) arg0)->m4) * D_800B913C_program_800B82B0_1;
    temp_ft1 = 2.0f * (temp_fv1 * temp_ft0);
    temp_ft4 = 2.0f * (temp_fv0 * temp_ft2);
    temp_fa0 = 2.0f * (temp_fv1 * temp_ft2);
    temp_fa1 = 2.0f * (temp_fv0 * temp_ft0);
    temp_fv1_2 = 2.0f * (temp_fv1 * temp_fv0);
    temp_ft1_2 = 2.0f * (temp_ft2 * temp_ft0);
    temp_ft2_2 = 2.0f * (temp_ft2 * temp_ft2);
    temp_ft0_2 = 2.0f * (temp_ft0 * temp_ft0);
    temp_fv0_2 = 2.0f * (temp_fv0 * temp_fv0);
    (((Rec_func_800E4D64_program_800B82B0_1_arg1 *) arg1)->m2) = (s16) (s32) ((temp_ft4 - temp_ft1) * D_800B9140_program_800B82B0_1);
    (((Rec_func_800E4D64_program_800B82B0_1_arg1 *) arg1)->m4) = (s16) (s32) ((temp_fa1 + temp_fa0) * D_800B9140_program_800B82B0_1);
    (((Rec_func_800E4D64_program_800B82B0_1_arg1 *) arg1)->m6) = (s16) (s32) ((temp_ft4 + temp_ft1) * D_800B9140_program_800B82B0_1);
    (((Rec_func_800E4D64_program_800B82B0_1_arg1 *) arg1)->mA) = (s16) (s32) ((temp_ft1_2 - temp_fv1_2) * D_800B9140_program_800B82B0_1);
    (((Rec_func_800E4D64_program_800B82B0_1_arg1 *) arg1)->mC) = (s16) (s32) ((temp_fa1 - temp_fa0) * D_800B9140_program_800B82B0_1);
    (((Rec_func_800E4D64_program_800B82B0_1_arg1 *) arg1)->mE) = (s16) (s32) ((temp_ft1_2 + temp_fv1_2) * D_800B9140_program_800B82B0_1);
    (((Rec_func_800E4D64_program_800B82B0_1_arg1 *) arg1)->m0) = (s16) (s32) ((D_800B9144_program_800B82B0_1 - (temp_ft2_2 + temp_ft0_2)) * D_800B9140_program_800B82B0_1);
    (((Rec_func_800E4D64_program_800B82B0_1_arg1 *) arg1)->m8) = (s16) (s32) ((D_800B9144_program_800B82B0_1 - (temp_fv0_2 + temp_ft0_2)) * D_800B9140_program_800B82B0_1);
    (((Rec_func_800E4D64_program_800B82B0_1_arg1 *) arg1)->m10) = (s16) (s32) ((D_800B9144_program_800B82B0_1 - (temp_fv0_2 + temp_ft2_2)) * D_800B9140_program_800B82B0_1);
}
