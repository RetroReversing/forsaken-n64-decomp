/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O1 -mgas -meb -mhard-float, tried by autopilot */
extern char gSceneStepTable[];
extern s16 gPlayerSelectIndex;

s16 func_800CB414(s32 arg0) {
    s16 temp_a0;
    s16 temp_v0;
    s16 temp_v0_2;
    int var_a0 ;
    s16 var_a1;
    s32 var_v0;
    s32 var_v0_2;

    temp_a0 = arg0 + 1;
    if (temp_a0 >= 8) var_a1 = temp_a0 = 0; else var_a1 = temp_a0;
    do {
        var_a0 = 0;
        if (gPlayerSelectIndex != 0) {
            var_v0_2 = 0 << 0x10;
loop_5:
            temp_v0 = var_a0 + 1;
            if (var_a1 == *(s16 *)((var_v0_2 >> 0xF) + gSceneStepTable)) {
                temp_v0_2 = var_a1 + 1;
                var_a1 = temp_v0_2;
                if (temp_v0_2 >= 8) {
                    var_a1 = 0;
                    goto block_11;
                }
                var_v0 = var_a0 << 0x10;
            } else {
                var_a0 = temp_v0;
                var_v0_2 = var_a0 << 0x10;
                if (temp_v0 >= gPlayerSelectIndex) {
                    goto block_11;
                }
                goto loop_5;
            }
        } else {
block_11:
            var_v0 = var_a0 << 0x10;
        }
    } while ((var_v0 >> 0x10) != gPlayerSelectIndex);
    return var_a1;
}
