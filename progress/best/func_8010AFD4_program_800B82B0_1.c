/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_80136420_program_800B82B0_1;

void func_8010AFD4_program_800B82B0_1(s16 *arg0) {
    char *var_a1;
    char *var_a3;
    char *var_a0;
    char *var_v1;
    s16 temp_v0;
    s32 var_a2;
    s32 var_t0;

    var_a0 = arg0;
    var_t0 = 0;
    var_a3 = &D_80136420_program_800B82B0_1;
    do {
        var_a2 = 0;
        var_a1 = var_a3;
        var_v1 = var_a0;
loop_2:
        temp_v0 = *(s16 *)var_v1;
        var_v1 += 2;
        var_a2 += 1;
        *(f32 *)var_a1 = (f32) temp_v0;
        var_a1 += 4;
        if (var_a2 < 3) {
            goto loop_2;
        }
        var_a0 += 6;
        var_t0 += 1;
        var_a3 += 0xC;
    } while (var_t0 < 3);
}
