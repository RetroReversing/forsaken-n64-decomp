/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
s32 func_8010F4D4_program_800B82B0_1();
s32 func_8010F544_program_800B82B0_1();
s32 func_801101D4_program_800B82B0_1();
s32 func_801119C8_program_800B82B0_1();
s32 func_801140A8_program_800B82B0_1();
extern s32 D_80136460_program_800B82B0_1;
extern s16 D_8014B98A_program_800B82B0_1;
extern s32 D_801E75E0_program_800B82B0_1;
extern s16 D_801ED720_program_800B82B0_1;
extern char D_801ED728_program_800B82B0_1[];
extern char D_801ED72C_program_800B82B0_1[];
extern char D_801ED730_program_800B82B0_1[];
extern char D_801ED734_program_800B82B0_1[];

void func_8010C330_program_800B82B0_1(void) {
    char *var_a0;
    char *var_a1;
    s32 var_v1;

    var_v1 = 0;
    var_a1 = &D_801E75E0_program_800B82B0_1;
    var_a0 = &D_801ED720_program_800B82B0_1;
    do {
        *(s32 *)(var_v1 + D_801ED728_program_800B82B0_1) = 0x80;
        *(s32 *)(var_v1 + D_801ED72C_program_800B82B0_1) = 0x80;
        *(s32 *)(var_v1 + D_801ED730_program_800B82B0_1) = 0x80;
        *(s32 *)(var_v1 + D_801ED734_program_800B82B0_1) = 0x80;
        *(s16 *)var_a0 = 0xFFFF;
        *(s32 *)var_a1 = 0;
        var_a1 += 4;
        var_v1 += 1;
        var_a0 += 2;
    } while (var_v1 < 4);
    if (D_8014B98A_program_800B82B0_1 != 0) {
        D_80136460_program_800B82B0_1 = 0xFF;
        func_801101D4_program_800B82B0_1(var_a0, var_a1, 0x80, 0xFFFF);
        func_8010F4D4_program_800B82B0_1();
        func_8010F544_program_800B82B0_1();
        func_801119C8_program_800B82B0_1();
        func_801140A8_program_800B82B0_1();
    }
}
