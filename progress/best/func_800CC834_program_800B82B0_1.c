/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
s32 func_800CC798_program_800B82B0_1(s32);          /* extern */
extern void *D_8014AE88_program_800B82B0_1;

typedef struct {
    s16 m0;
    char pad2[0x2];
    s16 m4;
    char pad6[0x2A];
    s32 m30;
} Rec_func_800CC834_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800CC834_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    s32 m0;
    char pad4[0x8];
    s32 mC;
    void *m10;
} Rec_func_800CC834_program_800B82B0_1_var_s0;
typedef struct {
    char pad0[0x6];
    u16 m6;
} Rec_func_800CC834_program_800B82B0_1_temp_v1;

void func_800CC834_program_800B82B0_1(void) {
    s32 var_s1;
    s32 var_s1_2;
    void **var_s2;
    void *temp_v1;
    void *var_s0;

    var_s1 = 0;
    if (D_8014B970_program_800B82B0_1.m4 > 0) {
        var_s2 = &D_8014AE88_program_800B82B0_1;
        do {
            var_s0 = *var_s2;
            if (var_s0 != NULL) {
                do {
                    (((Rec_func_800CC834_program_800B82B0_1_var_s0 *) var_s0)->mC) = func_800CC798_program_800B82B0_1((((Rec_func_800CC834_program_800B82B0_1_var_s0 *) var_s0)->m0));
                    var_s0 = (((Rec_func_800CC834_program_800B82B0_1_var_s0 *) var_s0)->m10);
                } while (var_s0 != NULL);
            }
            var_s1 += 1;
            var_s2 += 4;
        } while (var_s1 < D_8014B970_program_800B82B0_1.m4);
    }
    var_s1_2 = 0;
    if (D_8014B970_program_800B82B0_1.m0 > 0) {
        do {
            temp_v1 = (var_s1_2 * 8) + D_8014B970_program_800B82B0_1.m30;
            (((Rec_func_800CC834_program_800B82B0_1_temp_v1 *) temp_v1)->m6) = (u16) ((((Rec_func_800CC834_program_800B82B0_1_temp_v1 *) temp_v1)->m6) & 0x7FFF);
            var_s1_2 += 1;
        } while (var_s1_2 < D_8014B970_program_800B82B0_1.m0);
    }
}
