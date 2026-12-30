#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 D_8014A9E4_program_800B82B0_1;
extern s32 D_8014A9E8_program_800B82B0_1;

typedef struct {
    char pad0[0x50];
    void *m50;
    void *m54;
} Rec_func_800CDBAC_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x50];
    void *m50;
} Rec_func_800CDBAC_program_800B82B0_1_temp_v1;
typedef struct {
    char pad0[0x54];
    void *m54;
} Rec_func_800CDBAC_program_800B82B0_1_temp_v1_2;

void func_800CDBAC_program_800B82B0_1(void *arg0, s32 arg1) {
    u16 *temp_v1_3;
    void *temp_v1;
    void *temp_v1_2;

    temp_v1 = (((Rec_func_800CDBAC_program_800B82B0_1_arg0 *) arg0)->m54);
    if (temp_v1 != NULL) {
        (((Rec_func_800CDBAC_program_800B82B0_1_temp_v1 *) temp_v1)->m50) = (void *) (((Rec_func_800CDBAC_program_800B82B0_1_arg0 *) arg0)->m50);
    } else {
        *(s32 *)(((arg1 & 0xFFFF) * 4) + D_8014A9E8_program_800B82B0_1) = (((Rec_func_800CDBAC_program_800B82B0_1_arg0 *) arg0)->m50);
    }
    temp_v1_2 = (((Rec_func_800CDBAC_program_800B82B0_1_arg0 *) arg0)->m50);
    if (temp_v1_2 != NULL) {
        (((Rec_func_800CDBAC_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m54) = (void *) (((Rec_func_800CDBAC_program_800B82B0_1_arg0 *) arg0)->m54);
    }
    (((Rec_func_800CDBAC_program_800B82B0_1_arg0 *) arg0)->m54) = NULL;
    (((Rec_func_800CDBAC_program_800B82B0_1_arg0 *) arg0)->m50) = NULL;
    temp_v1_3 = ((arg1 & 0xFFFF) * 2) + D_8014A9E4_program_800B82B0_1;
    *temp_v1_3 -= 1;
}

