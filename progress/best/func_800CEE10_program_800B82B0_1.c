/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
s32 debugPrintf();
extern char D_800B8800_program_800B82B0_1[];
extern char D_80127A40_program_800B82B0_1[];
extern s32 D_80127B90_program_800B82B0_1;
extern s8 gOptionsRowSavedValues;

void func_800CEE10_program_800B82B0_1(void) {
    char *var_a2;
    char *var_s2;
    s32 temp_v0;
    s32 var_a1;
    s32 var_s1;
    char *var_s0;

    var_s1 = 0;
    var_s0 = &gOptionsRowSavedValues;
    var_s2 = &D_80127B90_program_800B82B0_1;
    do {
        debugPrintf(D_800B8800_program_800B82B0_1, var_s1, *(s8 *)var_s0);
        var_a1 = 0;
        var_a2 = var_s2;
loop_2:
        temp_v0 = *(s32 *)((var_a1 * 4) + ((*(s8 *)var_s0 * 0x54) + D_80127A40_program_800B82B0_1));
        var_a1 += 1;
        *(s32 *)var_a2 = temp_v0;
        var_a2 += 4;
        if (var_a1 < 0x15) {
            goto loop_2;
        }
        var_s0 += 1;
        var_s1 += 1;
        var_s2 += 0x54;
    } while (var_s1 < 4);
}
