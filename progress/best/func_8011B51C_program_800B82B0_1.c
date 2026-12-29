/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern s16 gPhase;
s32 func_800E54D8_program_800B82B0_1();
s32 func_8011A73C_program_800B82B0_1();
s32 func_8011AA0C_program_800B82B0_1();
extern char D_8014C5A0_program_800B82B0_1[];
extern char D_801ED7F0_program_800B82B0_1[];

typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0x22];
    void *m28;
} Rec_func_8011B51C_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x24];
    s16 m24;
    s16 m26;
    s16 m28;
    char pad2A[0x2];
    s16 m2C;
    s16 m2E;
    s16 m30;
} Rec_func_8011B51C_program_800B82B0_1_temp_a1;
typedef struct {
    s32 m0;
    char pad4[0x10];
    s32 m14;
    char pad18[0x72C];
    s32 m744;
    void *m748;
    void *m74C;
} Rec_func_8011B51C_program_800B82B0_1_D_8014C5A0_program_800B82B0_1;
typedef struct {
    char pad0[0x34];
    s16 m34;
} Rec_func_8011B51C_program_800B82B0_1_D_801ED7F0_program_800B82B0_1;

void func_8011B51C_program_800B82B0_1(void *arg0) {
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s16 var_a0;
    s16 var_v0;
    s16 var_v0_2;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_a0_3;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    void *temp_a1;
    void *var_a1;
    void *var_a2;

    if ((gPhase == 2) || (gPhase == 8) || (gPhase == 7)) {
        temp_a1 = (((Rec_func_8011B51C_program_800B82B0_1_arg0 *) arg0)->m28);
        if (temp_a1 != NULL) {
            temp_a0 = (u16) (((Rec_func_8011B51C_program_800B82B0_1_arg0 *) arg0)->m0);
            temp_v1 = (u16) (((Rec_func_8011B51C_program_800B82B0_1_temp_a1 *) temp_a1)->m24);
            var_v0 = temp_a0 - temp_v1;
            if (((((Rec_func_8011B51C_program_800B82B0_1_arg0 *) arg0)->m0) - (((Rec_func_8011B51C_program_800B82B0_1_temp_a1 *) temp_a1)->m24)) < 0) {
                var_v0 = temp_v1 - temp_a0;
            }
            sp18 = var_v0;
            temp_a0_2 = (u16) (((Rec_func_8011B51C_program_800B82B0_1_arg0 *) arg0)->m2);
            temp_v1_2 = (u16) (((Rec_func_8011B51C_program_800B82B0_1_temp_a1 *) temp_a1)->m26);
            var_v0_2 = temp_a0_2 - temp_v1_2;
            if (((((Rec_func_8011B51C_program_800B82B0_1_arg0 *) arg0)->m2) - (((Rec_func_8011B51C_program_800B82B0_1_temp_a1 *) temp_a1)->m26)) < 0) {
                var_v0_2 = temp_v1_2 - temp_a0_2;
            }
            sp1A = var_v0_2;
            temp_a0_3 = (u16) (((Rec_func_8011B51C_program_800B82B0_1_arg0 *) arg0)->m4);
            temp_v1_3 = (u16) (((Rec_func_8011B51C_program_800B82B0_1_temp_a1 *) temp_a1)->m28);
            if (((((Rec_func_8011B51C_program_800B82B0_1_arg0 *) arg0)->m4) - (((Rec_func_8011B51C_program_800B82B0_1_temp_a1 *) temp_a1)->m28)) < 0) {
                var_a0 = temp_v1_3 - temp_a0_3;
            } else {
                var_a0 = temp_a0_3 - temp_v1_3;
            }
            sp1C = var_a0;
            if ((((((Rec_func_8011B51C_program_800B82B0_1_temp_a1 *) temp_a1)->m2C) + 0x200) >= sp18) && (((((Rec_func_8011B51C_program_800B82B0_1_temp_a1 *) temp_a1)->m2E) + 0x200) >= sp1A) && (((((Rec_func_8011B51C_program_800B82B0_1_temp_a1 *) temp_a1)->m30) + 0x200) >= var_a0)) {
                var_a2 = (s8 *)D_801ED7F0_program_800B82B0_1 + 0x38;
                if (func_8011A73C_program_800B82B0_1(D_8014C5A0_program_800B82B0_1, D_801ED7F0_program_800B82B0_1, arg0, (((Rec_func_8011B51C_program_800B82B0_1_arg0 *) arg0)->m28)) & 0xFF) {
                    var_a1 = (((Rec_func_8011B51C_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m74C);
                    (((Rec_func_8011B51C_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m744) = 5;
                    (((Rec_func_8011B51C_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m748) = arg0;
                    (((Rec_func_8011B51C_program_800B82B0_1_D_801ED7F0_program_800B82B0_1 *) D_801ED7F0_program_800B82B0_1)->m34) = 0x7530;
                    (((Rec_func_8011B51C_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m14) = 0;
                    goto block_19;
                }
                var_a2 = (s8 *)D_801ED7F0_program_800B82B0_1 + 0x38;
                if ((func_8011AA0C_program_800B82B0_1(D_8014C5A0_program_800B82B0_1, D_801ED7F0_program_800B82B0_1, (((Rec_func_8011B51C_program_800B82B0_1_arg0 *) arg0)->m28), arg0, arg0 + 0x10, 0x1F4) & 0xFF) == 1) {
                    (((Rec_func_8011B51C_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m74C) = arg0;
                    var_a1 = arg0;
                    (((Rec_func_8011B51C_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m744) = 5;
                    (((Rec_func_8011B51C_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m14) = 0;
                    (((Rec_func_8011B51C_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m748) = arg0;
                    (((Rec_func_8011B51C_program_800B82B0_1_D_801ED7F0_program_800B82B0_1 *) D_801ED7F0_program_800B82B0_1)->m34) = 0x7530;
block_19:
                    func_800E54D8_program_800B82B0_1((((Rec_func_8011B51C_program_800B82B0_1_D_8014C5A0_program_800B82B0_1 *) D_8014C5A0_program_800B82B0_1)->m0), var_a1, var_a2);
                }
            }
        }
    }
}
