/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
s32 func_80108100_program_800B82B0_1(void *, s16);  /* extern */

typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x14];
    s16 m1A;
    char pad1C[0x44];
    s32 m60;
} Rec_func_801081C4_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_801081C4_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    u32 m0;
    s32 m4;
} Rec_func_801081C4_program_800B82B0_1_temp_s4;
typedef struct {
    char pad0[0x12];
    s16 m12;
} Rec_func_801081C4_program_800B82B0_1_temp_s1;

void func_801081C4_program_800B82B0_1(void) {
    s16 var_s0;
    s16 var_v0;
    s32 var_s2;
    s32 var_s5;
    u32 var_s3;
    void *temp_s1;
    void *temp_s4;
    void *var_a0;

    if (D_8014B970_program_800B82B0_1.m1A != 0) {
        var_s5 = 0;
        if (D_8014B970_program_800B82B0_1.m1A > 0) {
            do {
                temp_s4 = D_8014B970_program_800B82B0_1.m60 + (var_s5 * 8);
                var_s3 = 0;
                if ((((Rec_func_801081C4_program_800B82B0_1_temp_s4 *) temp_s4)->m0) != 0) {
                    do {
                        temp_s1 = *(s32 *)((var_s3 * 4) + (((Rec_func_801081C4_program_800B82B0_1_temp_s4 *) temp_s4)->m4));
                        if (func_80108100_program_800B82B0_1(temp_s1 + 0xC, (((Rec_func_801081C4_program_800B82B0_1_temp_s1 *) temp_s1)->m12)) != 1) {
                            var_s0 = 0;
                            var_s2 = 0;
                            if (D_8014B970_program_800B82B0_1.m4 > 0) {
                                var_a0 = temp_s1 + 0xC;
                                do {
                                    var_v0 = var_s0 + 1;
                                    if ((func_80108100_program_800B82B0_1(var_a0, var_s0) == 1) && (var_s2 == 0)) {
                                        var_s2 = 1;
                                        (((Rec_func_801081C4_program_800B82B0_1_temp_s1 *) temp_s1)->m12) = var_s0;
                                        var_v0 = var_s0 + 1;
                                    }
                                    var_s0 = var_v0;
                                    var_a0 = temp_s1 + 0xC;
                                } while (var_v0 < D_8014B970_program_800B82B0_1.m4);
                            }
                        }
                        var_s3 += 1;
                    } while (var_s3 < (u32) (((Rec_func_801081C4_program_800B82B0_1_temp_s4 *) temp_s4)->m0));
                }
                var_s5 += 1;
            } while (var_s5 < D_8014B970_program_800B82B0_1.m1A);
        }
    }
}
