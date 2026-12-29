/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_800C4624_program_800B82B0_1;

typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_8010B144_program_800B82B0_1_arg1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8010B144_program_800B82B0_1_arg2;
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
} Rec_func_8010B144_program_800B82B0_1_arg0;

void func_8010B144_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft3;

    temp_ft0 = (f32) (((Rec_func_8010B144_program_800B82B0_1_arg1 *) arg1)->m0);
    temp_fa0 = (f32) (((Rec_func_8010B144_program_800B82B0_1_arg1 *) arg1)->m2);
    temp_ft3 = (f32) (((Rec_func_8010B144_program_800B82B0_1_arg1 *) arg1)->m4);
    (((Rec_func_8010B144_program_800B82B0_1_arg2 *) arg2)->m0) = (s32) (((temp_ft0 * (f32) (((Rec_func_8010B144_program_800B82B0_1_arg0 *) arg0)->m0)) + (temp_fa0 * (f32) (((Rec_func_8010B144_program_800B82B0_1_arg0 *) arg0)->m2)) + (temp_ft3 * (f32) (((Rec_func_8010B144_program_800B82B0_1_arg0 *) arg0)->m4))) * D_800C4624_program_800B82B0_1);
    (((Rec_func_8010B144_program_800B82B0_1_arg2 *) arg2)->m4) = (s32) (((temp_ft0 * (f32) (((Rec_func_8010B144_program_800B82B0_1_arg0 *) arg0)->m6)) + (temp_fa0 * (f32) (((Rec_func_8010B144_program_800B82B0_1_arg0 *) arg0)->m8)) + (temp_ft3 * (f32) (((Rec_func_8010B144_program_800B82B0_1_arg0 *) arg0)->mA))) * D_800C4624_program_800B82B0_1);
    (((Rec_func_8010B144_program_800B82B0_1_arg2 *) arg2)->m8) = (s32) (((temp_ft0 * (f32) (((Rec_func_8010B144_program_800B82B0_1_arg0 *) arg0)->mC)) + (temp_fa0 * (f32) (((Rec_func_8010B144_program_800B82B0_1_arg0 *) arg0)->mE)) + (temp_ft3 * (f32) (((Rec_func_8010B144_program_800B82B0_1_arg0 *) arg0)->m10))) * D_800C4624_program_800B82B0_1);
}
