#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_800B9120_program_800B82B0_1;
extern f32 D_800B9124_program_800B82B0_1;

typedef struct {
    s32 m0;
    char pad4[0x8];
    s32 mC;
} Rec_func_800E4B10_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x4];
    s32 mC;
} Rec_func_800E4B10_program_800B82B0_1_arg1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800E4B10_program_800B82B0_1_arg2;

void func_800E4B10_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;

    temp_ft1 = (f32) (((Rec_func_800E4B10_program_800B82B0_1_arg0 *) arg0)->m0) * D_800B9120_program_800B82B0_1;
    temp_ft0 = (f32) (((Rec_func_800E4B10_program_800B82B0_1_arg0 *) arg0)->mC) * D_800B9120_program_800B82B0_1;
    temp_fv0 = (f32) (((Rec_func_800E4B10_program_800B82B0_1_arg1 *) arg1)->mC) * D_800B9120_program_800B82B0_1;
    temp_ft2 = (f32) (((Rec_func_800E4B10_program_800B82B0_1_arg1 *) arg1)->m4) * D_800B9120_program_800B82B0_1;
    (((Rec_func_800E4B10_program_800B82B0_1_arg2 *) arg2)->mC) = (s32) (temp_ft0 * temp_fv0 * D_800B9124_program_800B82B0_1);
    (((Rec_func_800E4B10_program_800B82B0_1_arg2 *) arg2)->m0) = (s32) (temp_ft1 * temp_fv0 * D_800B9124_program_800B82B0_1);
    (((Rec_func_800E4B10_program_800B82B0_1_arg2 *) arg2)->m4) = (s32) (temp_ft0 * temp_ft2 * D_800B9124_program_800B82B0_1);
    (((Rec_func_800E4B10_program_800B82B0_1_arg2 *) arg2)->m8) = (s32) (temp_ft1 * temp_ft2 * D_800B9124_program_800B82B0_1);
}

