/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 D_8014B9C4_program_800B82B0_1;
extern char D_8014BC28_program_800B82B0_1[];
void * func_8010B02C_program_800B82B0_1();
s32 func_800E4D64_program_800B82B0_1();
s32 func_800E54D8_program_800B82B0_1();
s32 func_800E9BDC_program_800B82B0_1();
extern char D_8014A9F0_program_800B82B0_1[];

typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
} Rec_func_800CEA40_program_800B82B0_1_arg0;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
} Rec_func_800CEA40_program_800B82B0_1_arg1;
typedef struct {
    char pad0[0xB0];
    s32 mB0;
} Rec_func_800CEA40_program_800B82B0_1_D_8014A9F0_program_800B82B0_1;

void func_800CEA40_program_800B82B0_1(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    u16 sp10;
    u16 sp12;
    u16 sp14;
    s32 sp18;
    s32 temp_a3;

    sp10 = (((Rec_func_800CEA40_program_800B82B0_1_arg0 *) arg0)->m0);
    sp12 = (((Rec_func_800CEA40_program_800B82B0_1_arg0 *) arg0)->m2);
    sp14 = (((Rec_func_800CEA40_program_800B82B0_1_arg0 *) arg0)->m4);
    sp10 = (((Rec_func_800CEA40_program_800B82B0_1_arg0 *) arg0)->m0) + (((Rec_func_800CEA40_program_800B82B0_1_arg1 *) arg1)->m0);
    temp_a3 = (arg3 & 0xFFFF) << 6;
    sp12 = (((Rec_func_800CEA40_program_800B82B0_1_arg0 *) arg0)->m2) + (((Rec_func_800CEA40_program_800B82B0_1_arg1 *) arg1)->m2);
    (((Rec_func_800CEA40_program_800B82B0_1_D_8014A9F0_program_800B82B0_1 *) D_8014A9F0_program_800B82B0_1)->mB0) = (s32) (D_8014B9C4_program_800B82B0_1 + temp_a3);
    sp14 = (((Rec_func_800CEA40_program_800B82B0_1_arg0 *) arg0)->m4) + (((Rec_func_800CEA40_program_800B82B0_1_arg1 *) arg1)->m4);
    func_800E54D8_program_800B82B0_1(arg0, &sp10, &sp18, temp_a3);
    func_800E4D64_program_800B82B0_1(&sp18, D_8014BC28_program_800B82B0_1);
    func_8010B02C_program_800B82B0_1(D_8014BC28_program_800B82B0_1, (s8 *)D_8014A9F0_program_800B82B0_1 + 0x8C);
    func_800E9BDC_program_800B82B0_1(D_8014A9F0_program_800B82B0_1, arg0, arg1, 1);
}
