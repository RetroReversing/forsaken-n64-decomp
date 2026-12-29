/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
s32 func_800DE504_program_800B82B0_1();
extern char D_8014B6D8_program_800B82B0_1[];
extern char D_8014B720_program_800B82B0_1[];

void func_800DEDBC_program_800B82B0_1(s32 arg0, s32 arg1, s32 arg2, u16 *arg3) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s3;
    s32 var_s4;
    char *var_s2;
    char *var_t0;
    u16 temp_a0;
    u16 temp_a0_2;

    var_s2 = arg3;
    var_s4 = arg1;
    var_s3 = arg2;
    temp_s1 = arg0 & 0xFF;
    func_800DE504_program_800B82B0_1(temp_s1);
    var_t0 = var_s2;
    if (arg1 & 0x100) {
        var_a2 = 0;
        temp_v1 = temp_s1 * 0x12;
        do {
            temp_a0 = *(u16 *)var_s2;
            temp_v0 = temp_a0 & var_s4;
            var_s2 += 2;
            if ((temp_v0 == temp_a0) && (temp_a0 & 0x100)) {
                var_s4 = (var_s4 & ~temp_a0) | 0x100;
                *(s32 *)(temp_v1 + D_8014B6D8_program_800B82B0_1 + (var_a2 & 0xFF)) = 1;
            }
            temp_a1 = var_s3 | 0x100;
            var_s3 = temp_a1;
            if (((temp_a0 & temp_a1) == temp_a0) && (temp_a0 & 0x100)) {
                var_s3 = (temp_a1 & ~temp_a0) | 0x100;
                *(s32 *)(temp_v1 + D_8014B720_program_800B82B0_1 + (var_a2 & 0xFF)) = 1;
            }
            var_a2 += 1;
        } while ((u32) (var_a2 & 0xFF) < 0x12U);
    }
    var_a2_2 = 0;
    temp_v1_2 = (arg0 & 0xFF) * 0x12;
    do {
        temp_a0_2 = *(u16 *)var_t0;
        temp_a1_2 = temp_a0_2 & 0xFFFF;
        var_t0 += 2;
        if ((temp_a0_2 & var_s4) == temp_a1_2) {
            *(s32 *)(temp_v1_2 + D_8014B6D8_program_800B82B0_1 + (var_a2_2 & 0xFF)) = 1;
        }
        if ((temp_a0_2 & var_s3) == temp_a1_2) {
            *(s32 *)(temp_v1_2 + D_8014B720_program_800B82B0_1 + (var_a2_2 & 0xFF)) = 1;
        }
        var_a2_2 += 1;
    } while ((u32) (var_a2_2 & 0xFF) < 0x12U);
}
