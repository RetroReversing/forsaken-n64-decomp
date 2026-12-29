/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_800B89D0_program_800B82B0_1;

typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
} Rec_func_800D08BC_program_800B82B0_1_arg3;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0x1A];
    s16 m20;
    s16 m22;
    s16 m24;
} Rec_func_800D08BC_program_800B82B0_1_arg2;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_800D08BC_program_800B82B0_1_arg1;

void func_800D08BC_program_800B82B0_1(f32 arg0, void *arg1, void *arg2, void *arg3, s32 arg4) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_fv0_2;

    (((Rec_func_800D08BC_program_800B82B0_1_arg3 *) arg3)->m0) = (u16) (((Rec_func_800D08BC_program_800B82B0_1_arg2 *) arg2)->m0);
    (((Rec_func_800D08BC_program_800B82B0_1_arg3 *) arg3)->m2) = (u16) (((Rec_func_800D08BC_program_800B82B0_1_arg2 *) arg2)->m2);
    (((Rec_func_800D08BC_program_800B82B0_1_arg3 *) arg3)->m4) = (u16) (((Rec_func_800D08BC_program_800B82B0_1_arg2 *) arg2)->m4);
    if (!(arg0 <= D_800B89D0_program_800B82B0_1)) {
        temp_fv1 = (f32) ((s16) (((Rec_func_800D08BC_program_800B82B0_1_arg2 *) arg2)->m0) - (((Rec_func_800D08BC_program_800B82B0_1_arg1 *) arg1)->m0));
        temp_ft0 = (f32) ((s16) (((Rec_func_800D08BC_program_800B82B0_1_arg2 *) arg2)->m2) - (((Rec_func_800D08BC_program_800B82B0_1_arg1 *) arg1)->m2));
        temp_fv0 = (f32) ((s16) (((Rec_func_800D08BC_program_800B82B0_1_arg2 *) arg2)->m4) - (((Rec_func_800D08BC_program_800B82B0_1_arg1 *) arg1)->m4));
        temp_fv0_2 = (s32) ((sqrtf((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0)) / (f32) arg4) * arg0);
        (((Rec_func_800D08BC_program_800B82B0_1_arg3 *) arg3)->m0) = (u16) ((((Rec_func_800D08BC_program_800B82B0_1_arg3 *) arg3)->m0) + ((((Rec_func_800D08BC_program_800B82B0_1_arg2 *) arg2)->m20) * temp_fv0_2));
        (((Rec_func_800D08BC_program_800B82B0_1_arg3 *) arg3)->m2) = (u16) ((((Rec_func_800D08BC_program_800B82B0_1_arg3 *) arg3)->m2) + ((((Rec_func_800D08BC_program_800B82B0_1_arg2 *) arg2)->m22) * temp_fv0_2));
        (((Rec_func_800D08BC_program_800B82B0_1_arg3 *) arg3)->m4) = (u16) ((((Rec_func_800D08BC_program_800B82B0_1_arg3 *) arg3)->m4) + ((((Rec_func_800D08BC_program_800B82B0_1_arg2 *) arg2)->m24) * temp_fv0_2));
    }
}
