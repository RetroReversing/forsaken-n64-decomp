/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern char D_8014AB88_program_800B82B0_1[];

void func_800CF450_program_800B82B0_1(void) {
    char *var_v0;
    s32 var_v1;

    var_v1 = 7;
    var_v0 = D_8014AB88_program_800B82B0_1 + 0xFC;
    do {
        *(s32 *)var_v0 = 0;
        var_v1 -= 1;
        var_v0 -= 0x24;
    } while (var_v1 >= 0);
}
