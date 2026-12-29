/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
void fontDrawTextCentered(s32, u8 *, s16); /* matched callee */
extern s8 D_800220AA;
extern f32 D_800BBFB0_program_800B82B0_1;
extern u8 D_801234F8_program_800B82B0_1;
extern u8 D_80126E50_program_800B82B0_1;
extern f32 D_801CF3E8_program_800B82B0_1;
extern s32 D_801CF3EC_program_800B82B0_1;

void func_80104B1C_program_800B82B0_1(void) {
    s32 var_s1;
    s32 var_s2;
    u8 *var_s0;
    u8 temp_v1;

    var_s2 = (s32) D_801CF3E8_program_800B82B0_1;
    if (var_s2 < 0xF0) {
        var_s1 = 0;
loop_2:
        temp_v1 = *(s32 *)*(s32 *)(var_s1 + D_801CF3EC_program_800B82B0_1);
        var_s0 = &D_801234F8_program_800B82B0_1;
        if (temp_v1 < 0x61U) {
            var_s0 = &D_80126E50_program_800B82B0_1;
            if (temp_v1 == 0x20) {
                var_s0 = &D_801234F8_program_800B82B0_1;
            }
        }
        if (-(s32) *var_s0 < var_s2) {
            fontDrawTextCentered((s32) var_s0, *(s32 *)(var_s1 + D_801CF3EC_program_800B82B0_1), (s16) var_s2);
        }
        var_s1 += 4;
        var_s2 = var_s2 + 2 + *var_s0;
        if (*(s32 *)(var_s1 + D_801CF3EC_program_800B82B0_1) == 0) {
            D_800220AA = 0;
            return;
        }
        if (var_s2 >= 0xF0) {
            goto block_10;
        }
        goto loop_2;
    }
block_10:
    D_801CF3E8_program_800B82B0_1 -= D_800BBFB0_program_800B82B0_1;
}
