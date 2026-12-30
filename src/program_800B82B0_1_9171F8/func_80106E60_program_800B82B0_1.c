#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 D_80129FFC_program_800B82B0_1;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80106E60_program_800B82B0_1_arg0;

void func_80106E60_program_800B82B0_1(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        (((Rec_func_80106E60_program_800B82B0_1_arg0 *) arg0)->m0) = 0;
        if ((((Rec_func_80106E60_program_800B82B0_1_arg0 *) arg0)->m4) == arg1) {
            (((Rec_func_80106E60_program_800B82B0_1_arg0 *) arg0)->m8) = (s32) ((((Rec_func_80106E60_program_800B82B0_1_arg0 *) arg0)->m8) + D_80129FFC_program_800B82B0_1);
        } else {
            (((Rec_func_80106E60_program_800B82B0_1_arg0 *) arg0)->m8) = 0;
        }
        (((Rec_func_80106E60_program_800B82B0_1_arg0 *) arg0)->m4) = arg1;
        return;
    }
    (((Rec_func_80106E60_program_800B82B0_1_arg0 *) arg0)->m8) = 0;
    (((Rec_func_80106E60_program_800B82B0_1_arg0 *) arg0)->mC) = 0;
    (((Rec_func_80106E60_program_800B82B0_1_arg0 *) arg0)->m0) = (s32) ((((Rec_func_80106E60_program_800B82B0_1_arg0 *) arg0)->m0) + D_80129FFC_program_800B82B0_1);
}

