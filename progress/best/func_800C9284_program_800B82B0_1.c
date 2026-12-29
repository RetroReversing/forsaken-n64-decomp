/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 D_8014592C_program_800B82B0_1;
extern s32 D_80145934_program_800B82B0_1;
extern s32 *gDisplayListPtr;

typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_800C9284_program_800B82B0_1_D_80145920_program_800B82B0_1;
extern Rec_func_800C9284_program_800B82B0_1_D_80145920_program_800B82B0_1 D_80145920_program_800B82B0_1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C9284_program_800B82B0_1_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C9284_program_800B82B0_1_temp_a0_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C9284_program_800B82B0_1_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C9284_program_800B82B0_1_temp_v1;

void func_800C9284_program_800B82B0_1(void) {
    s32 *temp_v1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1;

    if (D_80145934_program_800B82B0_1 >= 4) {
        temp_a0 = D_80145920_program_800B82B0_1.m4;
        D_80145920_program_800B82B0_1.m4 = (void *) (D_80145920_program_800B82B0_1.m4 + 8);
        (((Rec_func_800C9284_program_800B82B0_1_temp_a0 *) temp_a0)->m0) = 0xBA001301;
        (((Rec_func_800C9284_program_800B82B0_1_temp_a0 *) temp_a0)->m4) = 0x80000;
        temp_a0_2 = D_80145920_program_800B82B0_1.m4;
        D_80145920_program_800B82B0_1.m4 = (void *) (D_80145920_program_800B82B0_1.m4 + 8);
        (((Rec_func_800C9284_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m0) = 0xB9000201;
        (((Rec_func_800C9284_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m4) = 0;
        temp_a1 = D_80145920_program_800B82B0_1.m4;
        D_80145920_program_800B82B0_1.m4 = (void *) (D_80145920_program_800B82B0_1.m4 + 8);
        temp_v1 = gDisplayListPtr;
        (((Rec_func_800C9284_program_800B82B0_1_temp_a1 *) temp_a1)->m0) = 0xB8000000;
        (((Rec_func_800C9284_program_800B82B0_1_temp_a1 *) temp_a1)->m4) = 0;
        (((Rec_func_800C9284_program_800B82B0_1_temp_v1 *) temp_v1)->m0) = 0x06000000;
        gDisplayListPtr += 8;
        (((Rec_func_800C9284_program_800B82B0_1_temp_v1 *) temp_v1)->m4) = (s32) D_8014592C_program_800B82B0_1;
    }
}
