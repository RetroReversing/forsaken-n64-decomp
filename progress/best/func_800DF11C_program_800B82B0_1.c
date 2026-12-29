/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
s32 func_800E5A04_program_800B82B0_1(); /* extern */
extern s32 D_8014B784_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;

typedef struct {
    char pad0[0x1C];
    s16 m1C;
    char pad1E[0x3E];
    void *m5C;
} Rec_func_800DF11C_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800DF11C_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x3];
    u8 m3;
} Rec_func_800DF11C_program_800B82B0_1_var_a1;

void func_800DF11C_program_800B82B0_1(void) {
    s32 temp_a0;
    s32 var_a0;
    u32 var_a2;
    void *var_a1;

    if (D_8014B970_program_800B82B0_1.m1C != 0) {
        var_a2 = 0;
        var_a0 = 0;
        var_a1 = D_8014B970_program_800B82B0_1.m5C;
        D_8014B788_program_800B82B0_1 = func_800E5A04_program_800B82B0_1(D_8014B970_program_800B82B0_1.m1C * 0x84);
        if (D_8014B970_program_800B82B0_1.m1C != 0) {
            do {
                if ((((Rec_func_800DF11C_program_800B82B0_1_var_a1 *) var_a1)->m3) != 0) {
                    var_a0 += 1;
                }
                var_a2 += 1;
                var_a1 += 0x20;
            } while (var_a2 < (u32) D_8014B970_program_800B82B0_1.m1C);
        }
        temp_a0 = var_a0 * 0x10;
        if (temp_a0 != 0) {
            D_8014B784_program_800B82B0_1 = func_800E5A04_program_800B82B0_1(temp_a0, var_a1, var_a2, D_8014B970_program_800B82B0_1.m1C);
        }
    }
}
