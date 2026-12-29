/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern u8 **D_8014B088_program_800B82B0_1;

typedef struct {
    char pad0[0x28];
    s16 m28;
    char pad2A[0x4A];
    void *m74;
} Rec_func_800DD558_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800DD558_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_800DD558_program_800B82B0_1_var_t3;

s32 func_800DD558_program_800B82B0_1(u8 *arg0) {
    u8 __repair_frame[256];
    s32 var_a1;
    s32 var_a2;
    s32 var_t0;
    s32 var_t1;
    u8 **var_t2;
    u8 *temp_a3;
    u8 *var_v0;
    void *var_t3;

    var_t0 = 0;
    if (*arg0 != 0) {
        do {
            var_t0 += 1;
        } while (*(arg0 + var_t0) != 0);
    }
    if (D_8014B088_program_800B82B0_1 != NULL) {
        var_t3 = D_8014B970_program_800B82B0_1.m74;
        var_t1 = 0;
        if (D_8014B970_program_800B82B0_1.m28 > 0) {
            var_t2 = D_8014B088_program_800B82B0_1;
loop_5:
            var_a1 = 0;
            var_a2 = 0;
            if (var_t0 > 0) {
                temp_a3 = *var_t2;
                var_v0 = temp_a3;
loop_7:
                var_a1 += 1;
                if (*var_v0 == *(arg0 + var_a1)) {
                    var_v0 = &temp_a3[var_a1];
                    if (var_a1 < var_t0) {
                        goto loop_7;
                    }
                } else {
                    var_a2 = 1;
                }
            }
            var_t2 += 4;
            if (var_a2 == 0) {
                return (((Rec_func_800DD558_program_800B82B0_1_var_t3 *) var_t3)->m8);
            }
            var_t1 += 1;
            var_t3 += 0x10;
            if (var_t1 >= D_8014B970_program_800B82B0_1.m28) {
                goto block_13;
            }
            goto loop_5;
        }
    }
block_13:
    return 0;
}
