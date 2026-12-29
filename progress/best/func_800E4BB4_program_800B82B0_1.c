/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_800B9128_program_800B82B0_1;
extern f32 D_800B912C_program_800B82B0_1;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800E4BB4_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
} Rec_func_800E4BB4_program_800B82B0_1_arg1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800E4BB4_program_800B82B0_1_arg2;

void func_800E4BB4_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_ft2 = (f32) (((Rec_func_800E4BB4_program_800B82B0_1_arg0 *) arg0)->mC) * D_800B9128_program_800B82B0_1;
    temp_fa1 = (f32) (((Rec_func_800E4BB4_program_800B82B0_1_arg0 *) arg0)->m0) * D_800B9128_program_800B82B0_1;
    temp_ft0 = (f32) (((Rec_func_800E4BB4_program_800B82B0_1_arg0 *) arg0)->m4) * D_800B9128_program_800B82B0_1;
    temp_fa0 = (f32) (((Rec_func_800E4BB4_program_800B82B0_1_arg0 *) arg0)->m8) * D_800B9128_program_800B82B0_1;
    temp_fv1 = (f32) (((Rec_func_800E4BB4_program_800B82B0_1_arg1 *) arg1)->mC) * D_800B9128_program_800B82B0_1;
    temp_fv0 = (f32) (((Rec_func_800E4BB4_program_800B82B0_1_arg1 *) arg1)->m8) * D_800B9128_program_800B82B0_1;
    (((Rec_func_800E4BB4_program_800B82B0_1_arg2 *) arg2)->mC) = (s32) (((temp_ft2 * temp_fv1) - (temp_fa0 * temp_fv0)) * D_800B912C_program_800B82B0_1);
    (((Rec_func_800E4BB4_program_800B82B0_1_arg2 *) arg2)->m0) = (s32) (((temp_fa1 * temp_fv1) + (temp_ft0 * temp_fv0)) * D_800B912C_program_800B82B0_1);
    (((Rec_func_800E4BB4_program_800B82B0_1_arg2 *) arg2)->m4) = (s32) (((temp_ft0 * temp_fv1) - (temp_fa1 * temp_fv0)) * D_800B912C_program_800B82B0_1);
    (((Rec_func_800E4BB4_program_800B82B0_1_arg2 *) arg2)->m8) = (s32) (((temp_ft2 * temp_fv0) + (temp_fa0 * temp_fv1)) * D_800B912C_program_800B82B0_1);
}
