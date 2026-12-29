/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CAD18_program_800B82B0_1_D_80145930_program_800B82B0_1;
extern Rec_func_800CAD18_program_800B82B0_1_D_80145930_program_800B82B0_1 D_80145930_program_800B82B0_1;
typedef struct {
    void *m0;
    void *m4;
} Rec_func_800CAD18_program_800B82B0_1_D_80145920_program_800B82B0_1;
extern Rec_func_800CAD18_program_800B82B0_1_D_80145920_program_800B82B0_1 D_80145920_program_800B82B0_1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CAD18_program_800B82B0_1_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CAD18_program_800B82B0_1_temp_a0_2;

void func_800CAD18_program_800B82B0_1(s32 arg0, s16 arg1) {
    void *temp_a0;
    void *temp_a0_2;

    if (arg1 == 0xFF) {
        if (D_80145930_program_800B82B0_1.m0 >= 8) {
            temp_a0 = D_80145920_program_800B82B0_1.m0;
            D_80145920_program_800B82B0_1.m0 = (void *) (D_80145920_program_800B82B0_1.m0 + 8);
            (((Rec_func_800CAD18_program_800B82B0_1_temp_a0 *) temp_a0)->m0) = 0x06000000;
            (((Rec_func_800CAD18_program_800B82B0_1_temp_a0 *) temp_a0)->m4) = arg0;
            D_80145930_program_800B82B0_1.m0 = (s32) (D_80145930_program_800B82B0_1.m0 - 1);
        }
    } else if (D_80145930_program_800B82B0_1.m4 >= 8) {
        temp_a0_2 = D_80145920_program_800B82B0_1.m4;
        D_80145920_program_800B82B0_1.m4 = (void *) (D_80145920_program_800B82B0_1.m4 + 8);
        (((Rec_func_800CAD18_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m0) = 0x06000000;
        (((Rec_func_800CAD18_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m4) = arg0;
        D_80145930_program_800B82B0_1.m4 = (s32) (D_80145930_program_800B82B0_1.m4 - 1);
    }
}
