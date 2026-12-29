/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern char gCrashFontTable;
void fontDrawTextCentered(s32 font, u8 *text, s16 y);
void func_800C875C_program_800B82B0_1();
s32 sprintf(s32 buf, s32 fmt, ...);
extern s32 D_8014B088_program_800B82B0_1;
extern char D_8014B970_program_800B82B0_1[];

typedef struct {
    char pad0[0x28];
    s16 m28;
    char pad2A[0x4A];
    s32 m74;
} Rec_func_8010442C_program_800B82B0_1_D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x100];
    s32 m100;
} Rec_func_8010442C_program_800B82B0_1_var_v1;
typedef struct {
    char pad0[0x100];
    void *m100;
} Rec_func_8010442C_program_800B82B0_1_var_s4;
typedef struct {
    char pad0[0x100];
    s32 m100;
} Rec_func_8010442C_program_800B82B0_1_var_v1_2;
typedef struct {
    char pad0[0x100];
    void *m100;
} Rec_func_8010442C_program_800B82B0_1_var_s4_2;

void func_8010442C_program_800B82B0_1(void) {
    s32 sp18[16];
    u8 sp1A;
    s16 var_s6;
    s16 var_s6_2;
    s32 **var_s0;
    s32 **var_s0_2;
    s32 *var_s4;
    s32 *var_s4_2;
    s32 *var_v1;
    s32 *var_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s5;
    s32 var_s5_2;

    func_800C875C_program_800B82B0_1(-1, -1, -1, -1);
    var_s2 = 0;
    if (D_8014B088_program_800B82B0_1 != 0) {
        var_s6 = 0xC8;
        var_s5 = (((Rec_func_8010442C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m74);
        var_s1 = 0;
        if ((((Rec_func_8010442C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m28) > 0) {
            do {
                var_s3 = 0;
                var_s0 = var_s5 + 8;
                var_s4 = &(&sp18[0])[var_s2];
                sp1A = 0;
                sp18[0] = 0;
loop_4:
                var_a0 = 0;
                var_a1 = 0;
                if (var_s2 > 0) {
                    var_v1 = &sp18[0];
                    do {
                        if ((((Rec_func_8010442C_program_800B82B0_1_var_v1 *) var_v1)->m100) == *var_s0) {
                            var_a1 = 1;
                        }
                        var_a0 += 1;
                        var_v1 += 1;
                    } while (var_a0 < var_s2);
                }
                if (var_s1 < (((Rec_func_8010442C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m28)) {
                    if (var_a1 == 0) {
                        var_s2 += 1;
                        sprintf((s32) &sp18[0], (s32) "%s - %s=%d", &sp18[0], *(s32 *)((var_s1 * 4) + D_8014B088_program_800B82B0_1), *(s32 *)*var_s0);
                        var_s3 += 1;
                        (((Rec_func_8010442C_program_800B82B0_1_var_s4 *) var_s4)->m100) = (s32 *) *var_s0;
                        var_s4 += 1;
                    }
                    var_s1 += 1;
                    var_s0 += 4;
                    var_s5 += 0x10;
                    if (var_s3 < 4) {
                        goto loop_4;
                    }
                }
                fontDrawTextCentered((s32) &gCrashFontTable, &sp1A, var_s6);
                var_s6 -= 0xE;
            } while (var_s1 < (((Rec_func_8010442C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m28));
        }
    } else {
        var_s6_2 = 0xC8;
        var_s5_2 = (((Rec_func_8010442C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m74);
        var_s1_2 = 0;
        if ((((Rec_func_8010442C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m28) > 0) {
            do {
                var_s3_2 = 0;
                var_s0_2 = var_s5_2 + 8;
                var_s4_2 = &(&sp18[0])[var_s2];
                sp1A = 0;
                sp18[0] = 0;
loop_18:
                var_a0_2 = 0;
                var_a1_2 = 0;
                if (var_s2 > 0) {
                    var_v1_2 = &sp18[0];
                    do {
                        if ((((Rec_func_8010442C_program_800B82B0_1_var_v1_2 *) var_v1_2)->m100) == *var_s0_2) {
                            var_a1_2 = 1;
                        }
                        var_a0_2 += 1;
                        var_v1_2 += 1;
                    } while (var_a0_2 < var_s2);
                }
                if (var_s1_2 < (((Rec_func_8010442C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m28)) {
                    if (var_a1_2 == 0) {
                        var_s2 += 1;
                        sprintf((s32) &sp18[0], (s32) "%s - Var%d=%d", &sp18[0], var_s1_2, *(s32 *)*var_s0_2);
                        var_s3_2 += 1;
                        (((Rec_func_8010442C_program_800B82B0_1_var_s4_2 *) var_s4_2)->m100) = (s32 *) *var_s0_2;
                        var_s4_2 += 1;
                    }
                    var_s1_2 += 1;
                    var_s0_2 += 4;
                    var_s5_2 += 0x10;
                    if (var_s3_2 < 4) {
                        goto loop_18;
                    }
                }
                fontDrawTextCentered((s32) &gCrashFontTable, &sp1A, var_s6_2);
                var_s6_2 -= 0xE;
            } while (var_s1_2 < (((Rec_func_8010442C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m28));
        }
    }
}
