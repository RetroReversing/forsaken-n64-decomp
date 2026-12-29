/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s32 D_8014A9E4_program_800B82B0_1;
extern s32 D_8014A9E8_program_800B82B0_1;

typedef struct {
    char pad0[0x4];
    s16 m4;
} Rec_func_800CDAE8_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800CDAE8_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;

void func_800CDAE8_program_800B82B0_1(void) {
    s16 temp_a0;
    s16 var_a1;
    s32 temp_v1;
    s32 var_v1;

    var_a1 = 0;
    if (D_8014B970_program_800B82B0_1.m4 > 0) {
        var_v1 = 0 << 0x10;
        do {
            temp_a0 = var_a1 + 1;
            var_a1 = temp_a0;
            temp_v1 = var_v1 >> 0x10;
            *(s32 *)((temp_v1 * 4) + D_8014A9E8_program_800B82B0_1) = 0;
            *(s32 *)((temp_v1 * 2) + D_8014A9E4_program_800B82B0_1) = 0;
            var_v1 = var_a1 << 0x10;
        } while (temp_a0 < D_8014B970_program_800B82B0_1.m4);
    }
}
