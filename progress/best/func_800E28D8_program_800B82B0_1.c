/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
void func_800E28D8_program_800B82B0_1(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s16 temp_a2;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v1;
    s16 var_a3;
    s16 var_t0;
    s32 *temp_t1;
    char *var_a0;
    char *var_a0_2;
    char *var_a1;

    var_a1 = arg1;
    temp_a2 = arg2 - 1;
    var_t0 = temp_a2;
    temp_t1 = var_a1;
    if (temp_a2 != -1) {
        var_a0 = arg0 + 0x30C;
        do {
            temp_v1 = var_t0 - 1;
            var_t0 = temp_v1;
            *(s32 *)var_a0 = temp_t1 + (*(s32 *)var_a0 * 0xC);
            var_a0 += 0x310;
        } while (temp_v1 != -1);
    }
    temp_v0 = arg3 - 1;
    var_a3 = temp_v0;
    if (temp_v0 != -1) {
        var_a0_2 = var_a1 + 8;
        do {
            temp_v0_2 = var_a3 - 1;
            var_a3 = temp_v0_2;
            *(s32 *)var_a1 = arg0 + (*(s32 *)var_a1 * 0x310);
            var_a1 += 0xC;
            *(s32 *)var_a0_2 = (s32) (temp_t1 + (*(s32 *)var_a0_2 * 0xC));
            var_a0_2 += 0xC;
        } while (temp_v0_2 != -1);
    }
}
