/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_800C4774_program_800B82B0_1;
extern f32 D_800C4778_program_800B82B0_1;
extern f32 D_800C477C_program_800B82B0_1;
extern f32 D_800C4780_program_800B82B0_1;
extern f32 D_800C4784_program_800B82B0_1;
extern f32 D_800C4788_program_800B82B0_1;
extern f32 D_800C478C_program_800B82B0_1;
extern char D_8012C520_program_800B82B0_1[];

f32 func_8010D1CC_program_800B82B0_1(f32 arg0) {
    f32 var_fa0;
    f32 var_fa0_2;
    s16 var_v0;

    var_fa0 = arg0;
    if (var_fa0 < 0.0f) {
        var_fa0_2 = -var_fa0;
        if (D_800C4774_program_800B82B0_1 < var_fa0_2) {
            var_fa0_2 = D_800C4774_program_800B82B0_1;
        }
        var_v0 = 0x800 - *(((s32) ((var_fa0_2 * D_800C4778_program_800B82B0_1) + D_800C477C_program_800B82B0_1) * 2) + D_8012C520_program_800B82B0_1);
    } else {
        if (D_800C4780_program_800B82B0_1 < var_fa0) {
            var_fa0 = D_800C4780_program_800B82B0_1;
        }
        var_v0 = *(((s32) ((var_fa0 * D_800C4784_program_800B82B0_1) + D_800C4788_program_800B82B0_1) * 2) + D_8012C520_program_800B82B0_1);
    }
    return (f32) var_v0 * D_800C478C_program_800B82B0_1;
}
