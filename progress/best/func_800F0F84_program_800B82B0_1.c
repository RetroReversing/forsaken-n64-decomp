/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
void func_800F0AF0_program_800B82B0_1(void *); /* matched callee */
void func_800F0B94_program_800B82B0_1(void *); /* matched callee */
void func_800F0C40_program_800B82B0_1(void *); /* matched callee */
s32 func_800F0D90_program_800B82B0_1(s32);          /* extern */
extern s32 D_8014E4D0_program_800B82B0_1;
extern s32 D_8014E4D4_program_800B82B0_1;
extern s32 D_8014E4D8_program_800B82B0_1;
extern s16 *D_8014E4DC_program_800B82B0_1;
extern s32 D_8014E4E0_program_800B82B0_1;
extern s32 D_8014E4E4_program_800B82B0_1;
extern s32 D_8014E4E8_program_800B82B0_1;
extern s32 D_8014E4EC_program_800B82B0_1;
extern s32 D_8014E4F4_program_800B82B0_1;
extern void *D_8014E4F8_program_800B82B0_1;
extern void *D_8014E4FC_program_800B82B0_1;
extern s32 D_8014E500_program_800B82B0_1;
extern s32 gPhaseFlags;

typedef struct {
    char pad0[0x49];
    s8 m49;
} Rec_func_800F0F84_program_800B82B0_1_var_s1;
typedef struct {
    char pad0[0x18];
    s16 m18;
    char pad1A[0x3E];
    void *m58;
} Rec_func_800F0F84_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800F0F84_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_800F0F84_program_800B82B0_1_var_s1_4;

void func_800F0F84_program_800B82B0_1(void) {
    s16 *var_s1_2;
    s16 var_s0_3;
    s32 *var_v0;
    s32 var_s0_2;
    s32 var_s0_4;
    s32 var_s0_5;
    s8 var_s0;
    void *var_s1;
    void *var_s1_3;
    void *var_s1_4;

    var_s0 = 0;
    var_s1 = D_8014E4FC_program_800B82B0_1;
    D_8014E4D4_program_800B82B0_1 = 0;
    D_8014E500_program_800B82B0_1 = 0;
    do {
        (((Rec_func_800F0F84_program_800B82B0_1_var_s1 *) var_s1)->m49) = var_s0;
        func_800F0C40_program_800B82B0_1(var_s1);
        var_s0 += 1;
        var_s1 += 0x6C;
    } while (var_s0 < 0x40);
    var_s0_2 = 0x3F;
    var_v0 = D_8014E4E4_program_800B82B0_1 + 0xFC;
    do {
        *var_v0 = 0;
        var_s0_2 -= 1;
        var_v0 -= 4;
    } while (var_s0_2 >= 0);
    var_s0_3 = 0;
    var_s1_2 = D_8014E4DC_program_800B82B0_1;
    D_8014E4EC_program_800B82B0_1 = 0;
    D_8014E4F4_program_800B82B0_1 = 0;
    D_8014E4E8_program_800B82B0_1 = 0;
    do {
        *var_s1_2 = var_s0_3;
        func_800F0B94_program_800B82B0_1(var_s1_2);
        var_s0_3 += 1;
        var_s1_2 += 0x14;
    } while (var_s0_3 < 0x40);
    var_s0_4 = 0;
    var_s1_3 = D_8014E4F8_program_800B82B0_1;
    D_8014E4D0_program_800B82B0_1 = 0;
    D_8014E4E0_program_800B82B0_1 = 0;
    D_8014E4D8_program_800B82B0_1 = 0;
    do {
        func_800F0AF0_program_800B82B0_1(var_s1_3);
        var_s0_4 += 1;
        var_s1_3 += 0x10;
    } while (var_s0_4 < 0x40);
    if ((D_8014B970_program_800B82B0_1.m18 != 0) && (var_s1_4 = D_8014B970_program_800B82B0_1.m58, var_s0_5 = 0, (D_8014B970_program_800B82B0_1.m18 > 0))) {
loop_11:
        if (((((Rec_func_800F0F84_program_800B82B0_1_var_s1_4 *) var_s1_4)->m1) != 2) && (((((Rec_func_800F0F84_program_800B82B0_1_var_s1_4 *) var_s1_4)->m0) != 0x1F) || (gPhaseFlags & 0x2000))) {
            if (func_800F0D90_program_800B82B0_1(var_s0_5) != 0) {
                goto block_17;
            }
            return;
        }
block_17:
        var_s0_5 += 1;
        var_s1_4 += 0x10;
        if (var_s0_5 >= D_8014B970_program_800B82B0_1.m18) {

        } else {
            goto loop_11;
        }
    }
}
