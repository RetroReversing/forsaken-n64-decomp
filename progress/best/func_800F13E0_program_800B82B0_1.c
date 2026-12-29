/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
void func_800F0B58_program_800B82B0_1(void *); /* matched callee */
void *func_800F1118_program_800B82B0_1();           /* extern */
s32 func_800F12DC_program_800B82B0_1(void *, void *); /* extern */
extern void *D_8014E4E8_program_800B82B0_1;
extern void *D_8014E4F4_program_800B82B0_1;

typedef struct {
    char pad0[0x2];
    s16 m2;
    void *m4;
    char pad8[0x4];
    void *mC;
} Rec_func_800F13E0_program_800B82B0_1_var_s1;
typedef struct {
    char pad0[0x58];
    s32 m58;
} Rec_func_800F13E0_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800F13E0_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    u8 m0;
    u8 m1;
    s16 m2;
    u16 m4;
    u16 m6;
} Rec_func_800F13E0_program_800B82B0_1_temp_s0;
typedef struct {
    char pad0[0x4];
    u8 m4;
    u8 m5;
} Rec_func_800F13E0_program_800B82B0_1_temp_s2;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800F13E0_program_800B82B0_1_D_80129FFC_program_800B82B0_1;
extern Rec_func_800F13E0_program_800B82B0_1_D_80129FFC_program_800B82B0_1 D_80129FFC_program_800B82B0_1;
typedef struct {
    char pad0[0x2];
    s16 m2;
    void *m4;
    char pad8[0x4];
    void *mC;
} Rec_func_800F13E0_program_800B82B0_1_var_s1_2;
typedef struct {
    char pad0[0x1];
    u8 m1;
} Rec_func_800F13E0_program_800B82B0_1_temp_v0_2;
typedef struct {
    char pad0[0x4];
    u8 m4;
} Rec_func_800F13E0_program_800B82B0_1_temp_s2_2;
typedef struct {
    u8 m0;
    u8 m1;
    s16 m2;
} Rec_func_800F13E0_program_800B82B0_1_temp_s0_2;
typedef struct {
    char pad0[0x5];
    u8 m5;
} Rec_func_800F13E0_program_800B82B0_1_temp_s2_3;

void func_800F13E0_program_800B82B0_1(void) {
    s16 temp_v0;
    s16 temp_v0_3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_v0_2;
    void *var_s1;
    void *var_s1_2;

    var_s1 = D_8014E4E8_program_800B82B0_1;
    if (var_s1 != NULL) {
        do {
            temp_s0 = (((Rec_func_800F13E0_program_800B82B0_1_var_s1 *) var_s1)->m4);
            temp_s2 = D_8014B970_program_800B82B0_1.m58 + ((((Rec_func_800F13E0_program_800B82B0_1_temp_s0 *) temp_s0)->m1) * 0x10);
            if ((((Rec_func_800F13E0_program_800B82B0_1_temp_s0 *) temp_s0)->m0) == 0) {
                if ((((Rec_func_800F13E0_program_800B82B0_1_var_s1 *) var_s1)->m2) == -1) {
                    if ((((Rec_func_800F13E0_program_800B82B0_1_temp_s0 *) temp_s0)->m4) == (((Rec_func_800F13E0_program_800B82B0_1_temp_s0 *) temp_s0)->m6)) {
                        (((Rec_func_800F13E0_program_800B82B0_1_var_s1 *) var_s1)->m2) = (s16) ((((Rec_func_800F13E0_program_800B82B0_1_temp_s2 *) temp_s2)->m4) * 0x3C);
                        goto block_6;
                    }
                } else {
block_6:
                    if ((((Rec_func_800F13E0_program_800B82B0_1_var_s1 *) var_s1)->m2) != 0) {
                        temp_v0 = (u16) (((Rec_func_800F13E0_program_800B82B0_1_var_s1 *) var_s1)->m2) - D_80129FFC_program_800B82B0_1.m2;
                        (((Rec_func_800F13E0_program_800B82B0_1_var_s1 *) var_s1)->m2) = temp_v0;
                        if (temp_v0 & 0x8000) {
                            (((Rec_func_800F13E0_program_800B82B0_1_var_s1 *) var_s1)->m2) = 0;
                        }
                    } else if (func_800F12DC_program_800B82B0_1(var_s1, temp_s0) != 0) {
                        (((Rec_func_800F13E0_program_800B82B0_1_temp_s0 *) temp_s0)->m0) = 1U;
                        (((Rec_func_800F13E0_program_800B82B0_1_temp_s0 *) temp_s0)->m2) = (s16) ((((Rec_func_800F13E0_program_800B82B0_1_temp_s2 *) temp_s2)->m5) * 0x3C);
                    }
                }
            }
            var_s1 = (((Rec_func_800F13E0_program_800B82B0_1_var_s1 *) var_s1)->mC);
        } while (var_s1 != NULL);
    }
    var_s1_2 = D_8014E4F4_program_800B82B0_1;
    if (var_s1_2 != NULL) {
        do {
            temp_s0_2 = (((Rec_func_800F13E0_program_800B82B0_1_var_s1_2 *) var_s1_2)->m4);
            if (temp_s0_2 == NULL) {
                temp_v0_2 = func_800F1118_program_800B82B0_1();
                if (temp_v0_2 != NULL) {
                    temp_s2_2 = D_8014B970_program_800B82B0_1.m58 + ((((Rec_func_800F13E0_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m1) * 0x10);
                    func_800F0B58_program_800B82B0_1(temp_v0_2);
                    (((Rec_func_800F13E0_program_800B82B0_1_var_s1_2 *) var_s1_2)->m4) = temp_v0_2;
                    (((Rec_func_800F13E0_program_800B82B0_1_var_s1_2 *) var_s1_2)->m2) = (s16) ((((Rec_func_800F13E0_program_800B82B0_1_temp_s2_2 *) temp_s2_2)->m4) * 0x3C);
                }
            } else if ((((Rec_func_800F13E0_program_800B82B0_1_temp_s0_2 *) temp_s0_2)->m0) == 0) {
                if ((((Rec_func_800F13E0_program_800B82B0_1_var_s1_2 *) var_s1_2)->m2) != 0) {
                    temp_v0_3 = (u16) (((Rec_func_800F13E0_program_800B82B0_1_var_s1_2 *) var_s1_2)->m2) - D_80129FFC_program_800B82B0_1.m2;
                    (((Rec_func_800F13E0_program_800B82B0_1_var_s1_2 *) var_s1_2)->m2) = temp_v0_3;
                    if (temp_v0_3 & 0x8000) {
                        (((Rec_func_800F13E0_program_800B82B0_1_var_s1_2 *) var_s1_2)->m2) = 0;
                    }
                } else {
                    temp_s2_3 = D_8014B970_program_800B82B0_1.m58 + ((((Rec_func_800F13E0_program_800B82B0_1_temp_s0_2 *) temp_s0_2)->m1) * 0x10);
                    if (func_800F12DC_program_800B82B0_1(var_s1_2, temp_s0_2) != 0) {
                        (((Rec_func_800F13E0_program_800B82B0_1_temp_s0_2 *) temp_s0_2)->m0) = 1U;
                        (((Rec_func_800F13E0_program_800B82B0_1_temp_s0_2 *) temp_s0_2)->m2) = (s16) ((((Rec_func_800F13E0_program_800B82B0_1_temp_s2_3 *) temp_s2_3)->m5) * 0x3C);
                    }
                }
            }
            var_s1_2 = (((Rec_func_800F13E0_program_800B82B0_1_var_s1_2 *) var_s1_2)->mC);
        } while (var_s1_2 != NULL);
    }
}
