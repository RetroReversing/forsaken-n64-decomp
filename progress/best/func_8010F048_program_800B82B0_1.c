/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
s32 func_800E5A04_program_800B82B0_1(s32);          /* extern */
f32 func_8010D35C_program_800B82B0_1(void *, void *, void *); /* extern */
extern s32 D_801ECCD0_program_800B82B0_1;
extern s32 D_801ECDD8_program_800B82B0_1;

typedef struct {
    char pad0[0x6];
    s16 m6;
    char pad8[0x30];
    s32 m38;
} Rec_func_8010F048_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_8010F048_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0xC];
    f32 mC;
    f32 m10;
    f32 m14;
} Rec_func_8010F048_program_800B82B0_1_var_v1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_8010F048_program_800B82B0_1_temp_a2;

void func_8010F048_program_800B82B0_1(void) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fs0;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_fv1;
    s16 *temp_s0;
    s16 *var_v1;
    s16 temp_v0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s1;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    void *temp_a2;

    if (D_8014B970_program_800B82B0_1.m6 != 0) {
        var_s4 = 0;
        D_801ECDD8_program_800B82B0_1 = func_800E5A04_program_800B82B0_1(D_8014B970_program_800B82B0_1.m6 * 0xC);
        D_801ECCD0_program_800B82B0_1 = func_800E5A04_program_800B82B0_1(D_8014B970_program_800B82B0_1.m6 * 4);
        if (D_8014B970_program_800B82B0_1.m6 > 0) {
            var_s3 = 0;
            var_s5 = 0;
            do {
                var_a1 = 0;
                var_ft0 = 0.0f;
                var_ft1 = 0.0f;
                temp_s0 = D_8014B970_program_800B82B0_1.m38 + var_s5;
                temp_v0 = *temp_s0;
                var_fv1 = 0.0f;
                if (temp_v0 > 0) {
                    var_v1 = temp_s0;
                    do {
                        var_a1 += 1;
                        var_fv1 += (((Rec_func_8010F048_program_800B82B0_1_var_v1 *) var_v1)->mC);
                        var_ft1 += (((Rec_func_8010F048_program_800B82B0_1_var_v1 *) var_v1)->m10);
                        temp_fv0 = (((Rec_func_8010F048_program_800B82B0_1_var_v1 *) var_v1)->m14);
                        var_v1 += 0xC;
                        var_ft0 += temp_fv0;
                    } while (var_a1 < temp_v0);
                }
                temp_a2 = var_s3 + D_801ECDD8_program_800B82B0_1;
                (((Rec_func_8010F048_program_800B82B0_1_temp_a2 *) temp_a2)->m0) = (f32) (var_fv1 / (f32) *temp_s0);
                (((Rec_func_8010F048_program_800B82B0_1_temp_a2 *) temp_a2)->m4) = (f32) (var_ft1 / (f32) *temp_s0);
                (((Rec_func_8010F048_program_800B82B0_1_temp_a2 *) temp_a2)->m8) = (f32) (var_ft0 / (f32) *temp_s0);
                var_fs0 = func_8010D35C_program_800B82B0_1(temp_s0 + 0xC, temp_s0 + 0x18, temp_a2);
                var_a1_2 = 0;
                if (*temp_s0 > 0) {
                    var_s1 = 1;
                    do {
                        temp_fv0_2 = func_8010D35C_program_800B82B0_1(temp_s0 + ((var_a1_2 * 0xC) + 0xC), temp_s0 + (((var_s1 % (s16) (u16) *temp_s0) * 0xC) + 0xC), D_801ECDD8_program_800B82B0_1 + var_s3);
                        if (temp_fv0_2 < var_fs0) {
                            var_fs0 = temp_fv0_2;
                        }
                        var_a1_2 = var_s1;
                        var_s1 = var_a1_2 + 1;
                    } while (var_a1_2 < *temp_s0);
                }
                var_s3 += 0xC;
                *(s32 *)((var_s4 * 4) + D_801ECCD0_program_800B82B0_1) = var_fs0;
                var_s4 += 1;
                var_s5 += 0x310;
            } while (var_s4 < D_8014B970_program_800B82B0_1.m6);
        }
    }
}
