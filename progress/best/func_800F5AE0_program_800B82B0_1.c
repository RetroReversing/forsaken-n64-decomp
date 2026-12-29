/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
extern f32 D_800B98B0_program_800B82B0_1;

typedef struct {
    char pad0[0xD8];
    u16 mD8;
    u16 mDA;
    u16 mDC;
    char padDE[0x16];
    u16 mF4;
    char padF6[0x52];
    s32 m148;
    f32 m14C;
} Rec_func_800F5AE0_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x144];
    s8 m144;
} Rec_func_800F5AE0_program_800B82B0_1_var_v0;

void func_800F5AE0_program_800B82B0_1(s8 *arg0) {
    s32 temp_v0;
    s32 var_v1;
    s32 var_v1_2;
    s8 *var_a1;
    void *var_v0;

    var_a1 = arg0;
    var_v1 = 0x17B;
    do {
        *var_a1 = 0;
        var_a1 += 1;
        temp_v0 = var_v1;
        var_v1 -= 1;
    } while (temp_v0 != 0);
    var_v1_2 = 3;
    var_v0 = arg0 + 3;
    (((Rec_func_800F5AE0_program_800B82B0_1_arg0 *) arg0)->mD8) = (u16) (((Rec_func_800F5AE0_program_800B82B0_1_arg0 *) arg0)->mD8);
    (((Rec_func_800F5AE0_program_800B82B0_1_arg0 *) arg0)->mDA) = (u16) (((Rec_func_800F5AE0_program_800B82B0_1_arg0 *) arg0)->mDA);
    (((Rec_func_800F5AE0_program_800B82B0_1_arg0 *) arg0)->mDC) = (u16) (((Rec_func_800F5AE0_program_800B82B0_1_arg0 *) arg0)->mDC);
    (((Rec_func_800F5AE0_program_800B82B0_1_arg0 *) arg0)->mF4) = (u16) (((Rec_func_800F5AE0_program_800B82B0_1_arg0 *) arg0)->mF4);
    do {
        (((Rec_func_800F5AE0_program_800B82B0_1_var_v0 *) var_v0)->m144) = 0;
        var_v1_2 -= 1;
        var_v0 -= 1;
    } while (var_v1_2 >= 0);
    (((Rec_func_800F5AE0_program_800B82B0_1_arg0 *) arg0)->m148) = 0;
    (((Rec_func_800F5AE0_program_800B82B0_1_arg0 *) arg0)->m14C) = (f32) D_800B98B0_program_800B82B0_1;
}
