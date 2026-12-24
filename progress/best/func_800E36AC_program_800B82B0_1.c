/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */

typedef struct {
    char pad0[0x284];
    void *m284;
    s32 m288;
} Rec_func_800E36AC_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800E36AC_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800E36AC_program_800B82B0_1_temp_a0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800E36AC_program_800B82B0_1_arg0;

void *func_800E36AC_program_800B82B0_1(void *arg0) {
    void *temp_a0;

    temp_a0 = arg0 + 4;
    D_8014B970_program_800B82B0_1.m284 = (void *) (temp_a0 + 8);
    D_8014B970_program_800B82B0_1.m288 = (s32) (((Rec_func_800E36AC_program_800B82B0_1_temp_a0 *) temp_a0)->m4);
    return temp_a0 + (((Rec_func_800E36AC_program_800B82B0_1_arg0 *) arg0)->m4);
}
