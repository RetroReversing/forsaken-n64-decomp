/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s16 gPhase;
extern s32 D_80136460_program_800B82B0_1;
extern s32 D_80136828_program_800B82B0_1;
extern char D_801368E0_program_800B82B0_1[];
extern char D_8014B970_program_800B82B0_1[];
extern s32 D_801ECBD0_program_800B82B0_1;

typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x16];
    s16 m1C;
    char pad1E[0x3E];
    void *m5C;
} Rec_func_8010C3FC_program_800B82B0_1_D_8014B970_program_800B82B0_1;
typedef struct {
    u8 m0;
    char pad1[0x1B];
    s32 m1C;
} Rec_func_8010C3FC_program_800B82B0_1_var_a0;

void func_8010C3FC_program_800B82B0_1(void) {
    s32 *var_v0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v0_2;
    s32 var_v1;
    u8 temp_v0;
    void *var_a0;

    var_a1 = 0xF;
    var_v0 = (s8 *)D_80136828_program_800B82B0_1 + 0x3C;
    do {
        *var_v0 = D_80136460_program_800B82B0_1;
        var_a1 -= 1;
        var_v0 -= 1;
    } while (var_a1 >= 0);
    var_a1_2 = 0;
    if (gPhase == 1) {
        var_a0 = (((Rec_func_8010C3FC_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m5C);
        if ((((Rec_func_8010C3FC_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m1C) > 0) {
            do {
                temp_v0 = (((Rec_func_8010C3FC_program_800B82B0_1_var_a0 *) var_a0)->m0);
                switch (temp_v0) {
                case 36:
                    var_v0_2 = 8;
                    break;
                case 37:
                    var_v0_2 = 9;
                    break;
                case 38:
                    var_v0_2 = 0xA;
                    break;
                case 39:
                    var_v0_2 = 0xB;
                    break;
                case 40:
                    var_v0_2 = 0xC;
                    break;
                case 41:
                    var_v0_2 = 0xD;
                    break;
                case 42:
                    var_v0_2 = 0xE;
                    break;
                case 43:
                    var_v0_2 = 0xF;
                    break;
                default:
                    var_v0_2 = -1;
                    break;
                }
                var_a1_2 += 1;
                if (var_v0_2 >= 0) {
                    (&D_80136828_program_800B82B0_1)[var_v0_2] = (((Rec_func_8010C3FC_program_800B82B0_1_var_a0 *) var_a0)->m1C);
                }
                var_a0 += 0x20;
            } while (var_a1_2 < (((Rec_func_8010C3FC_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m1C));
            var_a1_2 = 0;
        }
    }
    do {
        var_v1 = 0;
        if ((((Rec_func_8010C3FC_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4) > 0) {
            do {
                if (!(*(&D_801ECBD0_program_800B82B0_1 + var_v1) & *(&D_80136828_program_800B82B0_1 + var_a1_2))) {
                    *(s32 *)((s8 *)((s32 *)((u8 *)D_801368E0_program_800B82B0_1 + var_a1_2 * 64)) + var_v1) = 2;
                }
                var_v1 += 1;
            } while (var_v1 < (((Rec_func_8010C3FC_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4));
        }
        var_a1_2 += 1;
    } while (var_a1_2 < 0x10);
}
