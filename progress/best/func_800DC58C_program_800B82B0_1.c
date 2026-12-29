/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
s32 func_800DC320_program_800B82B0_1(void *, void *, s32, s16); /* extern */
extern s32 D_8014B08C_program_800B82B0_1;
extern s32 D_8014B298_program_800B82B0_1;
extern s32 D_8014B29C_program_800B82B0_1;

typedef struct {
    char pad0[0x28];
    s16 m28;
    char pad2A[0x2];
    s16 m2C;
} Rec_func_800DC58C_program_800B82B0_1_arg0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800DC58C_program_800B82B0_1_arg1;
typedef struct {
    char pad0[0x2];
    s16 m2;
    s16 m4;
    char pad6[0x2];
    s16 m8;
} Rec_func_800DC58C_program_800B82B0_1_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800DC58C_program_800B82B0_1_arg2;
typedef struct {
    char pad0[0x8];
    s16 m8;
    char padA[0x2];
    s32 mC;
} Rec_func_800DC58C_program_800B82B0_1_temp_s0;

void func_800DC58C_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    s16 temp_a0_2;
    s16 temp_a2;
    s16 temp_a2_2;
    s16 temp_a2_3;
    s16 temp_a3;
    s16 temp_a3_2;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s16 temp_v1_5;
    s16 temp_v1_6;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a2_4;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_a2;
    s32 var_s2;
    void *temp_a0;
    void *temp_s0;

    D_8014B08C_program_800B82B0_1 = 0;
    D_8014B29C_program_800B82B0_1 = 0;
    D_8014B298_program_800B82B0_1 = 0;
    if ((((Rec_func_800DC58C_program_800B82B0_1_arg0 *) arg0)->m28) == 0) {
        temp_a0 = arg0 + 0x2C;
        temp_a2 = (((Rec_func_800DC58C_program_800B82B0_1_arg0 *) arg0)->m2C);
        temp_a1 = (((Rec_func_800DC58C_program_800B82B0_1_arg1 *) arg1)->m0);
        temp_v1 = (((Rec_func_800DC58C_program_800B82B0_1_temp_a0 *) temp_a0)->m8);
        temp_v0 = temp_a2 - temp_a1;
        var_s2 = 0;
        if (temp_v0 >= 0) {
            var_a2 = 0;
            if (temp_v0 >= temp_v1) {

            } else {
                goto block_5;
            }
        } else {
            var_a2 = 0;
            if ((temp_a1 - temp_a2) < temp_v1) {
block_5:
                temp_a2_2 = (((Rec_func_800DC58C_program_800B82B0_1_temp_a0 *) temp_a0)->m2);
                temp_a1_2 = (((Rec_func_800DC58C_program_800B82B0_1_arg1 *) arg1)->m4);
                temp_v1_2 = (((Rec_func_800DC58C_program_800B82B0_1_temp_a0 *) temp_a0)->m8);
                temp_v0_2 = temp_a2_2 - temp_a1_2;
                if (temp_v0_2 >= 0) {
                    var_a2 = 0;
                    if (temp_v0_2 >= temp_v1_2) {

                    } else {
                        goto block_9;
                    }
                } else {
                    var_a2 = 0;
                    if ((temp_a1_2 - temp_a2_2) < temp_v1_2) {
block_9:
                        temp_a2_3 = (((Rec_func_800DC58C_program_800B82B0_1_temp_a0 *) temp_a0)->m4);
                        temp_a1_3 = (((Rec_func_800DC58C_program_800B82B0_1_arg1 *) arg1)->m8);
                        temp_v1_3 = (((Rec_func_800DC58C_program_800B82B0_1_temp_a0 *) temp_a0)->m8);
                        temp_v0_3 = temp_a2_3 - temp_a1_3;
                        if (temp_v0_3 >= 0) {
                            if (temp_v0_3 >= temp_v1_3) {
                                var_a2 = 0;
                            } else {
                                goto block_13;
                            }
                        } else {
                            var_a2 = 0;
                            if ((temp_a1_3 - temp_a2_3) < temp_v1_3) {
block_13:
                                var_s2 = 1;
                                var_a2 = 0;
                            }
                        }
                    }
                }
            }
        }
        temp_a3 = (((Rec_func_800DC58C_program_800B82B0_1_arg0 *) arg0)->m2C);
        temp_a1_4 = (((Rec_func_800DC58C_program_800B82B0_1_arg2 *) arg2)->m0);
        temp_v1_4 = (((Rec_func_800DC58C_program_800B82B0_1_temp_a0 *) temp_a0)->m8);
        temp_v0_4 = temp_a3 - temp_a1_4;
        if (temp_v0_4 >= 0) {
            if (temp_v0_4 < temp_v1_4) {
                goto block_18;
            }
        } else if ((temp_a1_4 - temp_a3) < temp_v1_4) {
block_18:
            temp_a3_2 = (((Rec_func_800DC58C_program_800B82B0_1_temp_a0 *) temp_a0)->m2);
            temp_a1_5 = (((Rec_func_800DC58C_program_800B82B0_1_arg2 *) arg2)->m4);
            temp_v1_5 = (((Rec_func_800DC58C_program_800B82B0_1_temp_a0 *) temp_a0)->m8);
            temp_v0_5 = temp_a3_2 - temp_a1_5;
            if (temp_v0_5 >= 0) {
                if (temp_v0_5 < temp_v1_5) {
                    goto block_22;
                }
            } else if ((temp_a1_5 - temp_a3_2) < temp_v1_5) {
block_22:
                temp_v1_6 = (((Rec_func_800DC58C_program_800B82B0_1_temp_a0 *) temp_a0)->m4);
                temp_a1_6 = (((Rec_func_800DC58C_program_800B82B0_1_arg2 *) arg2)->m8);
                temp_a0_2 = (((Rec_func_800DC58C_program_800B82B0_1_temp_a0 *) temp_a0)->m8);
                temp_v0_6 = temp_v1_6 - temp_a1_6;
                if (temp_v0_6 >= 0) {
                    if (temp_v0_6 >= temp_a0_2) {

                    } else {
                        goto block_26;
                    }
                } else if ((temp_a1_6 - temp_v1_6) < temp_a0_2) {
block_26:
                    var_a2 = 1;
                }
            }
        }
        if (var_s2 == 0) {
            if (var_a2 != 0) {
                D_8014B08C_program_800B82B0_1 = 1;
            }
        } else if (var_a2 == 0) {
            D_8014B29C_program_800B82B0_1 = 1;
            if (var_a2 != 0) {
                goto block_33;
            }
        } else {
block_33:
            D_8014B298_program_800B82B0_1 = 1;
        }
    } else {
        temp_s0 = arg0 + 0x2C;
        temp_s2 = func_800DC320_program_800B82B0_1(arg1, arg1, (((Rec_func_800DC58C_program_800B82B0_1_temp_s0 *) temp_s0)->mC), (((Rec_func_800DC58C_program_800B82B0_1_temp_s0 *) temp_s0)->m8));
        temp_a2_4 = func_800DC320_program_800B82B0_1(arg1, arg2, (((Rec_func_800DC58C_program_800B82B0_1_temp_s0 *) temp_s0)->mC), (((Rec_func_800DC58C_program_800B82B0_1_temp_s0 *) temp_s0)->m8));
        if (temp_s2 == 0) {
            if (temp_a2_4 != 0) {
                D_8014B08C_program_800B82B0_1 = 1;
            }
        } else if (temp_a2_4 == 0) {
            D_8014B29C_program_800B82B0_1 = 1;
            if (temp_a2_4 != 0) {
                goto block_40;
            }
        } else {
block_40:
            D_8014B298_program_800B82B0_1 = 1;
        }
    }
}
