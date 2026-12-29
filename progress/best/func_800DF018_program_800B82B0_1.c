/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
void func_800DEFF0_program_800B82B0_1(void *); /* matched callee */
void func_800DF004_program_800B82B0_1(void *); /* matched callee */
extern void *D_8014B784_program_800B82B0_1;
extern void *D_8014B788_program_800B82B0_1;
extern s32 D_8014B78C_program_800B82B0_1;
extern s32 D_8014B7A0_program_800B82B0_1;
extern s32 D_8014B7A4_program_800B82B0_1;
extern s32 D_8014B7A8_program_800B82B0_1;

typedef struct {
    char pad0[0x1C];
    s16 m1C;
    char pad1E[0x3E];
    void *m5C;
} Rec_func_800DF018_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800DF018_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    s16 m0;
    char pad2[0x62];
    s32 m64;
} Rec_func_800DF018_program_800B82B0_1_var_s0;
typedef struct {
    char pad0[0x3];
    u8 m3;
} Rec_func_800DF018_program_800B82B0_1_var_s0_2;

void func_800DF018_program_800B82B0_1(void) {
    s16 temp_v0;
    s16 var_s1;
    s16 var_v0;
    void *temp_a0;
    void *var_s0;
    void *var_s0_2;
    void *var_s2;

    var_s1 = 0;
    var_s0 = D_8014B788_program_800B82B0_1;
    D_8014B7A4_program_800B82B0_1 = 0;
    D_8014B7A8_program_800B82B0_1 = 0;
    if (D_8014B970_program_800B82B0_1.m1C > 0) {
        do {
            (((Rec_func_800DF018_program_800B82B0_1_var_s0 *) var_s0)->m0) = var_s1;
            (((Rec_func_800DF018_program_800B82B0_1_var_s0 *) var_s0)->m64) = 0;
            func_800DEFF0_program_800B82B0_1(var_s0);
            temp_v0 = var_s1 + 1;
            var_s1 = temp_v0;
            var_s0 += 0x84;
        } while (temp_v0 < D_8014B970_program_800B82B0_1.m1C);
        var_s1 = 0;
    }
    var_s2 = D_8014B784_program_800B82B0_1;
    var_s0_2 = D_8014B970_program_800B82B0_1.m5C;
    D_8014B78C_program_800B82B0_1 = 0;
    D_8014B7A0_program_800B82B0_1 = 0;
    if (D_8014B970_program_800B82B0_1.m1C > 0) {
        do {
            var_v0 = var_s1 + 1;
            if ((((Rec_func_800DF018_program_800B82B0_1_var_s0_2 *) var_s0_2)->m3) != 0) {
                temp_a0 = var_s2;
                var_s2 += 0x10;
                func_800DF004_program_800B82B0_1(temp_a0);
                var_v0 = var_s1 + 1;
            }
            var_s1 = var_v0;
            var_s0_2 += 0x20;
        } while (var_v0 < D_8014B970_program_800B82B0_1.m1C);
    }
}
