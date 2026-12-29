/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_800C4758_program_800B82B0_1;
extern f32 D_800C475C_program_800B82B0_1;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    f32 m1C;
    f32 m20;
    f32 m24;
    f32 m28;
    f32 m2C;
    char pad30[0x4];
    s32 m34;
    f32 m38;
    f32 m3C;
    f32 m40;
} Rec_func_8010CD6C_program_800B82B0_1_arg0;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_8010CD6C_program_800B82B0_1_arg3;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_8010CD6C_program_800B82B0_1_arg1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_8010CD6C_program_800B82B0_1_arg2;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_8010CD6C_program_800B82B0_1_arg4;

void func_8010CD6C_program_800B82B0_1(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m38) = (f32) (((Rec_func_8010CD6C_program_800B82B0_1_arg3 *) arg3)->m0);
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m3C) = (f32) (((Rec_func_8010CD6C_program_800B82B0_1_arg3 *) arg3)->m4);
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m40) = (f32) (((Rec_func_8010CD6C_program_800B82B0_1_arg3 *) arg3)->m8);
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m0) = (f32) (((Rec_func_8010CD6C_program_800B82B0_1_arg1 *) arg1)->m0);
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->mC) = (f32) (((((Rec_func_8010CD6C_program_800B82B0_1_arg2 *) arg2)->m0) * D_800C4758_program_800B82B0_1) - ((((Rec_func_8010CD6C_program_800B82B0_1_arg1 *) arg1)->m0) * D_800C4758_program_800B82B0_1));
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m18) = (f32) ((((((Rec_func_8010CD6C_program_800B82B0_1_arg1 *) arg1)->m0) * D_800C4758_program_800B82B0_1) - ((((Rec_func_8010CD6C_program_800B82B0_1_arg2 *) arg2)->m0) * D_800C475C_program_800B82B0_1)) + ((((Rec_func_8010CD6C_program_800B82B0_1_arg3 *) arg3)->m0) * D_800C4758_program_800B82B0_1));
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m24) = (f32) (((((((Rec_func_8010CD6C_program_800B82B0_1_arg2 *) arg2)->m0) * D_800C4758_program_800B82B0_1) - (((Rec_func_8010CD6C_program_800B82B0_1_arg1 *) arg1)->m0)) - ((((Rec_func_8010CD6C_program_800B82B0_1_arg3 *) arg3)->m0) * D_800C4758_program_800B82B0_1)) + (((Rec_func_8010CD6C_program_800B82B0_1_arg4 *) arg4)->m0));
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m4) = (f32) (((Rec_func_8010CD6C_program_800B82B0_1_arg1 *) arg1)->m4);
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m10) = (f32) (((((Rec_func_8010CD6C_program_800B82B0_1_arg2 *) arg2)->m4) * D_800C4758_program_800B82B0_1) - ((((Rec_func_8010CD6C_program_800B82B0_1_arg1 *) arg1)->m4) * D_800C4758_program_800B82B0_1));
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m1C) = (f32) ((((((Rec_func_8010CD6C_program_800B82B0_1_arg1 *) arg1)->m4) * D_800C4758_program_800B82B0_1) - ((((Rec_func_8010CD6C_program_800B82B0_1_arg2 *) arg2)->m4) * D_800C475C_program_800B82B0_1)) + ((((Rec_func_8010CD6C_program_800B82B0_1_arg3 *) arg3)->m4) * D_800C4758_program_800B82B0_1));
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m28) = (f32) (((((((Rec_func_8010CD6C_program_800B82B0_1_arg2 *) arg2)->m4) * D_800C4758_program_800B82B0_1) - (((Rec_func_8010CD6C_program_800B82B0_1_arg1 *) arg1)->m4)) - ((((Rec_func_8010CD6C_program_800B82B0_1_arg3 *) arg3)->m4) * D_800C4758_program_800B82B0_1)) + (((Rec_func_8010CD6C_program_800B82B0_1_arg4 *) arg4)->m4));
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m8) = (f32) (((Rec_func_8010CD6C_program_800B82B0_1_arg1 *) arg1)->m8);
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m14) = (f32) (((((Rec_func_8010CD6C_program_800B82B0_1_arg2 *) arg2)->m8) * D_800C4758_program_800B82B0_1) - ((((Rec_func_8010CD6C_program_800B82B0_1_arg1 *) arg1)->m8) * D_800C4758_program_800B82B0_1));
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m20) = (f32) ((((((Rec_func_8010CD6C_program_800B82B0_1_arg1 *) arg1)->m8) * D_800C4758_program_800B82B0_1) - ((((Rec_func_8010CD6C_program_800B82B0_1_arg2 *) arg2)->m8) * D_800C475C_program_800B82B0_1)) + ((((Rec_func_8010CD6C_program_800B82B0_1_arg3 *) arg3)->m8) * D_800C4758_program_800B82B0_1));
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m34) = 0;
    (((Rec_func_8010CD6C_program_800B82B0_1_arg0 *) arg0)->m2C) = (f32) (((((((Rec_func_8010CD6C_program_800B82B0_1_arg2 *) arg2)->m8) * D_800C4758_program_800B82B0_1) - (((Rec_func_8010CD6C_program_800B82B0_1_arg1 *) arg1)->m8)) - ((((Rec_func_8010CD6C_program_800B82B0_1_arg3 *) arg3)->m8) * D_800C4758_program_800B82B0_1)) + (((Rec_func_8010CD6C_program_800B82B0_1_arg4 *) arg4)->m8));
}
