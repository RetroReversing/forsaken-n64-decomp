/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_800C4480_program_800B82B0_1;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80107B6C_program_800B82B0_1_arg0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80107B6C_program_800B82B0_1_arg1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80107B6C_program_800B82B0_1_arg2;

void func_80107B6C_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs4;
    f32 temp_ft0;
    f32 temp_ft4;
    f32 temp_ft5;

    temp_ft0 = (f32) (((Rec_func_80107B6C_program_800B82B0_1_arg0 *) arg0)->mC);
    temp_fs4 = (f32) (((Rec_func_80107B6C_program_800B82B0_1_arg1 *) arg1)->mC);
    temp_ft5 = (f32) (((Rec_func_80107B6C_program_800B82B0_1_arg0 *) arg0)->m0);
    temp_fs2 = (f32) (((Rec_func_80107B6C_program_800B82B0_1_arg1 *) arg1)->m0);
    temp_ft4 = (f32) (((Rec_func_80107B6C_program_800B82B0_1_arg0 *) arg0)->m4);
    temp_fs1 = (f32) (((Rec_func_80107B6C_program_800B82B0_1_arg1 *) arg1)->m4);
    temp_fa0 = (f32) (((Rec_func_80107B6C_program_800B82B0_1_arg0 *) arg0)->m8);
    temp_fa1 = (f32) (((Rec_func_80107B6C_program_800B82B0_1_arg1 *) arg1)->m8);
    (((Rec_func_80107B6C_program_800B82B0_1_arg2 *) arg2)->mC) = (s32) (((temp_ft0 * temp_fs4) - ((temp_ft5 * temp_fs2) + (temp_ft4 * temp_fs1) + (temp_fa0 * temp_fa1))) * D_800C4480_program_800B82B0_1);
    (((Rec_func_80107B6C_program_800B82B0_1_arg2 *) arg2)->m0) = (s32) ((((temp_ft0 * temp_fs2) + (temp_ft5 * temp_fs4) + (temp_ft4 * temp_fa1)) - (temp_fa0 * temp_fs1)) * D_800C4480_program_800B82B0_1);
    (((Rec_func_80107B6C_program_800B82B0_1_arg2 *) arg2)->m4) = (s32) ((((temp_ft0 * temp_fs1) + (temp_ft4 * temp_fs4) + (temp_fa0 * temp_fs2)) - (temp_ft5 * temp_fa1)) * D_800C4480_program_800B82B0_1);
    (((Rec_func_80107B6C_program_800B82B0_1_arg2 *) arg2)->m8) = (s32) ((((temp_ft0 * temp_fa1) + (temp_fa0 * temp_fs4) + (temp_ft5 * temp_fs1)) - (temp_ft4 * temp_fs2)) * D_800C4480_program_800B82B0_1);
}
