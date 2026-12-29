/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
void func_800E5CA4_program_800B82B0_1();
extern s32 D_8014E3F0_program_800B82B0_1;
extern char D_8014E3F8_program_800B82B0_1[];
extern void *D_8014E4C4_program_800B82B0_1;

void func_800E5CB8_program_800B82B0_1(void) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_s0;
    s16 var_s0_2;
    s32 var_v0;
    void *var_s1;

    var_s0 = 0;
    var_v0 = 0 << 0x10;
    do {
        *(s32 *)((var_v0 >> 0xE) + D_8014E3F8_program_800B82B0_1) = 0;
        temp_v0 = var_s0 + 1;
        var_s0 = temp_v0;
        var_v0 = var_s0 << 0x10;
    } while (temp_v0 < 0x32);
    var_s0_2 = 0;
    var_s1 = D_8014E4C4_program_800B82B0_1;
    D_8014E3F0_program_800B82B0_1 = 0;
    do {
        func_800E5CA4_program_800B82B0_1(var_s1);
        temp_v0_2 = var_s0_2 + 1;
        var_s0_2 = temp_v0_2;
        var_s1 += 0x98;
    } while (temp_v0_2 < 0x100);
}
