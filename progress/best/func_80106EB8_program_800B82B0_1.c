/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_80106E60_program_800B82B0_1_arg0;
extern s32 D_8014B290_program_800B82B0_1;
s32 * func_80106464_program_800B82B0_1();
void func_80106E60_program_800B82B0_1();
u32 guRandom(void);
void * memFill(void *dest, s32 value, u32 size);
s32 func_8010649C_program_800B82B0_1();
s32 func_80106DD8_program_800B82B0_1();
extern f32 D_800C446C_program_800B82B0_1;
extern f32 D_800C4470_program_800B82B0_1;
extern char D_8014B550_program_800B82B0_1[];
extern char D_8014B6D8_program_800B82B0_1[];
extern char D_801CF510_program_800B82B0_1[];

typedef struct {
    char pad0[0xDC];
    u16 mDC;
    char padDE[0x16];
    s16 mF4;
} Rec_func_80106EB8_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x10];
    f32 m10;
    f32 m14;
    f32 m18;
} Rec_func_80106EB8_program_800B82B0_1_temp_v0;
typedef struct {
    u8 m0;
    u8 m1;
} Rec_func_80106EB8_program_800B82B0_1_temp_v1;
typedef struct {
    u32 m0;
    s32 m4;
    char pad8[0x4];
    s32 mC;
    u32 m10;
    s32 m14;
    char pad18[0x4];
    s32 m1C;
} Rec_func_80106EB8_program_800B82B0_1_D_801CF510_program_800B82B0_1;
typedef struct {
    char pad0[0xE];
    u8 mE;
    u8 mF;
} Rec_func_80106EB8_program_800B82B0_1_temp_v1_2;

void func_80106EB8_program_800B82B0_1(void *arg0) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 var_fv1;
    s32 *temp_v0;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s1_2;
    s32 temp_s2;
    u32 temp_s1;
    void *temp_s2_2;
    void *temp_s4;
    void *temp_v1;
    void *temp_v1_2;

    memFill(&sp10, 0, 0xCU);
    temp_v0 = func_80106464_program_800B82B0_1(arg0);
    temp_v1 = ((((Rec_func_80106EB8_program_800B82B0_1_arg0 *) arg0)->mF4) * 4) + (s8 *)&D_8014B550_program_800B82B0_1;
    temp_ft1 = (((Rec_func_80106EB8_program_800B82B0_1_temp_v0 *) temp_v0)->m14) * D_800C446C_program_800B82B0_1;
    temp_a1 = (((Rec_func_80106EB8_program_800B82B0_1_temp_v1 *) temp_v1)->m0) - 0x80;
    temp_ft0 = (f32) temp_a1 * temp_ft1;
    temp_s2 = (((Rec_func_80106EB8_program_800B82B0_1_temp_v1 *) temp_v1)->m1) - 0x80;
    sp10 = temp_ft0;
    sp14 = (f32) temp_s2 * temp_ft1;
    if ((temp_ft0 != 0.0f) && ((((Rec_func_80106EB8_program_800B82B0_1_D_801CF510_program_800B82B0_1 *) D_801CF510_program_800B82B0_1)->m4) == temp_a1) && ((u32) (((Rec_func_80106EB8_program_800B82B0_1_D_801CF510_program_800B82B0_1 *) D_801CF510_program_800B82B0_1)->m0) >= 6U) && ((u32) (((Rec_func_80106EB8_program_800B82B0_1_D_801CF510_program_800B82B0_1 *) D_801CF510_program_800B82B0_1)->m0) < 0xFU)) {
        (((Rec_func_80106EB8_program_800B82B0_1_D_801CF510_program_800B82B0_1 *) D_801CF510_program_800B82B0_1)->mC) = 1;
    }
    if ((sp14 != 0.0f) && ((((Rec_func_80106EB8_program_800B82B0_1_D_801CF510_program_800B82B0_1 *) D_801CF510_program_800B82B0_1)->m14) == temp_s2) && ((u32) (((Rec_func_80106EB8_program_800B82B0_1_D_801CF510_program_800B82B0_1 *) D_801CF510_program_800B82B0_1)->m10) >= 6U)) {
        if ((u32) (((Rec_func_80106EB8_program_800B82B0_1_D_801CF510_program_800B82B0_1 *) D_801CF510_program_800B82B0_1)->m10) < 0xFU) {
            (((Rec_func_80106EB8_program_800B82B0_1_D_801CF510_program_800B82B0_1 *) D_801CF510_program_800B82B0_1)->m1C) = 1;
        }
    }
    func_80106E60_program_800B82B0_1(D_801CF510_program_800B82B0_1, temp_a1);
    func_80106E60_program_800B82B0_1((s8 *)D_801CF510_program_800B82B0_1 + 0x10, temp_s2);
    if ((((Rec_func_80106EB8_program_800B82B0_1_D_801CF510_program_800B82B0_1 *) D_801CF510_program_800B82B0_1)->mC) == 1) {
        sp10 *= (((Rec_func_80106EB8_program_800B82B0_1_temp_v0 *) temp_v0)->m18);
    }
    if ((((Rec_func_80106EB8_program_800B82B0_1_D_801CF510_program_800B82B0_1 *) D_801CF510_program_800B82B0_1)->m1C) == 1) {
        sp14 *= (((Rec_func_80106EB8_program_800B82B0_1_temp_v0 *) temp_v0)->m18);
    }
    temp_v1_2 = ((((Rec_func_80106EB8_program_800B82B0_1_arg0 *) arg0)->mF4) * 0x12) + (s8 *)&D_8014B6D8_program_800B82B0_1;
    if ((((Rec_func_80106EB8_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->mE) != 0) {
        var_fv1 = (((Rec_func_80106EB8_program_800B82B0_1_temp_v0 *) temp_v0)->m10);
        sp18 = var_fv1;
        goto block_19;
    }
    if ((((Rec_func_80106EB8_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->mF) != 0) {
        var_fv1 = -((((Rec_func_80106EB8_program_800B82B0_1_temp_v0 *) temp_v0)->m10) * D_800C4470_program_800B82B0_1);
        sp18 = var_fv1;
block_19:
        if ((((Rec_func_80106EB8_program_800B82B0_1_arg0 *) arg0)->mDC) & 0x40) {
            sp18 = var_fv1 * (((Rec_func_80106EB8_program_800B82B0_1_temp_v0 *) temp_v0)->m18);
            func_80106DD8_program_800B82B0_1(arg0);
        }
    }
    temp_s4 = arg0 + 0x6C;
    temp_s2_2 = arg0 + 0x8C;
    func_8010649C_program_800B82B0_1(arg0, &sp10, temp_s4, temp_s2_2);
    if (D_8014B290_program_800B82B0_1 != 0) {
        temp_s0 = (s32) (((Rec_func_80106EB8_program_800B82B0_1_temp_v0 *) temp_v0)->m10);
        temp_s1 = (u32) temp_s0 >> 0x1F;
        temp_s1_2 = (s32) (temp_s0 + temp_s1) >> 1;
        sp10 = (f32) ((guRandom() % temp_s0) - temp_s1_2);
        sp14 = (f32) ((guRandom() % temp_s0) - temp_s1_2);
        sp18 = (f32) ((guRandom() % temp_s0) - temp_s1_2);
        func_8010649C_program_800B82B0_1(arg0, &sp10, temp_s4, temp_s2_2);
        D_8014B290_program_800B82B0_1 = 0;
    }
}
