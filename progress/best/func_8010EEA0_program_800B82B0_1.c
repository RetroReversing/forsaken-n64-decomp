/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern char D_80136CE0_program_800B82B0_1[];

s32 func_8010EEA0_program_800B82B0_1(s32 arg0) {
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    u32 temp_a3;
    u32 var_a3;

    var_a0 = arg0;
    var_a1 = 0;
    if (var_a0 >= 0x20) {
        do {
            var_a0 -= 0x20;
            var_a1 += 1;
        } while (var_a0 >= 0x20);
    }
    var_a3 = *(s32 *)((var_a0 * 4) + D_80136CE0_program_800B82B0_1);
    var_a2 = 0;
    if (var_a1 != 0) {
        do {
            temp_a3 = var_a3 << 0x10;
            var_a1 -= 1;
            var_a2 = (((var_a2 << 0x10) | (var_a3 >> 0x10)) << 0x10) | (temp_a3 >> 0x10);
            var_a3 = temp_a3 << 0x10;
        } while (var_a1 != 0);
    }
    return var_a2;
}
