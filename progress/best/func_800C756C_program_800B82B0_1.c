/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern char D_8008EB98[];

void func_800C756C_program_800B82B0_1(s32 arg0, u8 arg1) {
    u8 *var_a0;
    u8 temp_v1;
    u8 temp_v1_2;

    if (arg1 != 2) {
        if (arg1 != 3) {
            return;
        }
        var_a0 = arg0 + D_8008EB98;
        temp_v1 = *var_a0;
        if (temp_v1 != 1) {
            if ((s32) temp_v1 >= 2) {
                if (temp_v1 == 2) {
                    *var_a0 = 0;
                }
            }
        } else {
            goto block_17;
        }
    } else {
        var_a0 = arg0 + D_8008EB98;
        temp_v1_2 = *var_a0;
        if ((s32) temp_v1_2 >= 3) {
            if (temp_v1_2 == 3) {
                *var_a0 = 1;
            }
        } else if (temp_v1_2 == 0) {
            if (temp_v1_2 != 0) {
                return;
            }
block_17:
            *var_a0 = arg1;
        }
    }
}
