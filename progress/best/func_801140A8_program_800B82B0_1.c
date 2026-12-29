/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s16 D_801ECEA8_program_800B82B0_1;
extern char D_801ECEB0_program_800B82B0_1[];
extern char D_801ED610_program_800B82B0_1[];

void func_801140A8_program_800B82B0_1(void) {
    s32 *var_a3;
    char *var_a2;
    char *var_v1;
    s32 var_a0;
    s32 var_a1;

    var_a1 = 0;
    var_a3 = D_801ECEB0_program_800B82B0_1;
    var_a2 = &D_801ECEA8_program_800B82B0_1;
    do {
        var_a0 = 0x3F;
        var_v1 = var_a3 + 0x7E;
        *(s32 *)(var_a1 + D_801ED610_program_800B82B0_1) = 0;
        *(s16 *)var_a2 = 0;
loop_2:
        *(s16 *)var_v1 = 0;
        var_a0 -= 1;
        var_v1 -= 2;
        if (var_a0 >= 0) {
            goto loop_2;
        }
        var_a3 += 0x80;
        var_a1 += 1;
        var_a2 += 2;
    } while (var_a1 < 4);
}
