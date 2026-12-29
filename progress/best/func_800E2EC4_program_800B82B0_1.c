/* machine draft (m2c) for sn-n64-272-0004 -G0 -mips3 -O2 -mgas -meb -mhard-float, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_800D8560_program_800B82B0_1(s32);      /* extern */
M2C_UNK func_800DB230_program_800B82B0_1();         /* extern */
M2C_UNK func_800E27EC_program_800B82B0_1(void *, s16, s16, s16); /* extern */
M2C_UNK func_800E282C_program_800B82B0_1(void *, void *, s16); /* extern */
M2C_UNK func_800E28D8_program_800B82B0_1(void *, void *, s16, s16); /* extern */
M2C_UNK func_800E29B0_program_800B82B0_1();         /* extern */
s32 func_800E2AA0_program_800B82B0_1(M2C_UNK, M2C_UNK); /* extern */
s32 func_800E2CB8_program_800B82B0_1(s32);          /* extern */
M2C_UNK func_800E3560_program_800B82B0_1();         /* extern */
M2C_UNK func_800E3AC4_program_800B82B0_1(s32);      /* extern */
s32 func_800E3F40_program_800B82B0_1(s32, u16, u16); /* extern */
s32 func_800E5A04_program_800B82B0_1(s32);          /* extern */
M2C_UNK func_800FE490_program_800B82B0_1();         /* extern */
void *func_8011A5D0_program_800B82B0_1(s16, M2C_UNK *); /* extern */
extern M2C_UNK D_80040180;
extern M2C_UNK D_8012A208_program_800B82B0_1;
extern void *D_8012D990_program_800B82B0_1;
extern s32 D_80136464_program_800B82B0_1;
extern s32 D_8014B4B4_program_800B82B0_1;
extern u8 D_8015719A_program_800B82B0_1;

typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    u16 m6;
    u16 m8;
    u16 mA;
    u16 mC;
    u16 mE;
    u16 m10;
    u16 m12;
    u16 m14;
    u16 m16;
    u16 m18;
    u16 m1A;
    u16 m1C;
    u16 m1E;
    u16 m20;
    u16 m22;
    u16 m24;
    u16 m26;
    u16 m28;
    u16 m2A;
    u16 m2C;
    u16 m2E;
    void *m30;
    void *m34;
    void *m38;
    void *m3C;
    void *m40;
    void *m44;
    void *m48;
    void *m4C;
    void *m50;
    void *m54;
    void *m58;
    void *m5C;
    void *m60;
    void *m64;
    void *m68;
    void *m6C;
    void *m70;
    void *m74;
    void *m78;
    void *m7C;
    void *m80;
} Rec_func_800E2EC4_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800E2EC4_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;
typedef struct {
    u16 m0;
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_v0;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_2;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_3;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_4;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_5;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_6;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_7;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_8;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_9;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_10;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_11;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_12;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_13;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_14;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_15;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_16;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_17;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_18;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_19;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_20;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_21;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800E2EC4_program_800B82B0_1_temp_fp_22;
typedef struct {
    char pad0[0x14];
    s16 m14;
} Rec_func_800E2EC4_program_800B82B0_1_var_a0;
typedef struct {
    char pad0[0x14];
    s16 m14;
} Rec_func_800E2EC4_program_800B82B0_1_D_8012D990_program_800B82B0_1;

void func_800E2EC4_program_800B82B0_1(void) {
    M2C_UNK *sp10;
    s32 sp1C;
    u16 sp1E;
    s32 temp_fp_24;
    s32 temp_fp_25;
    s32 temp_t7_2;
    s32 temp_t7_3;
    s32 temp_v0_2;
    s32 var_a1;
    u16 temp_a1;
    u16 temp_a2;
    u16 temp_a3;
    u16 temp_s0;
    u16 temp_s1;
    u16 temp_s2;
    u16 temp_s3;
    u16 temp_s4;
    u16 temp_s5;
    u16 temp_s6;
    u16 temp_s7;
    u16 temp_t0;
    u16 temp_t1;
    u16 temp_t2;
    u16 temp_t3;
    u16 temp_t4;
    u16 temp_t5;
    u16 temp_t6;
    u16 temp_t7;
    u16 temp_t8;
    void *temp_fp;
    void *temp_fp_10;
    void *temp_fp_11;
    void *temp_fp_12;
    void *temp_fp_13;
    void *temp_fp_14;
    void *temp_fp_15;
    void *temp_fp_16;
    void *temp_fp_17;
    void *temp_fp_18;
    void *temp_fp_19;
    void *temp_fp_20;
    void *temp_fp_21;
    void *temp_fp_22;
    void *temp_fp_23;
    void *temp_fp_2;
    void *temp_fp_3;
    void *temp_fp_4;
    void *temp_fp_5;
    void *temp_fp_6;
    void *temp_fp_7;
    void *temp_fp_8;
    void *temp_fp_9;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_12;
    void *temp_v1_13;
    void *temp_v1_14;
    void *temp_v1_15;
    void *temp_v1_16;
    void *temp_v1_17;
    void *temp_v1_18;
    void *temp_v1_19;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_a0;

    D_8014B970_program_800B82B0_1.m18 = 0U;
    D_8014B970_program_800B82B0_1.m58 = NULL;
    D_8014B970_program_800B82B0_1.m1C = 0U;
    D_8014B970_program_800B82B0_1.m5C = NULL;
    sp10 = &D_8014B970_program_800B82B0_1;
    temp_v0 = func_8011A5D0_program_800B82B0_1(*(s32 *)((D_8015719A_program_800B82B0_1 * 2) + &D_8012A208_program_800B82B0_1), &D_80040180);
    temp_a1 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_v0 *) temp_v0)->m0);
    temp_fp = temp_v0 + 2;
    D_8014B970_program_800B82B0_1.m0 = temp_a1;
    temp_a3 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_v0 *) temp_v0)->m2);
    temp_fp_2 = temp_fp + 2;
    D_8014B970_program_800B82B0_1.m2 = temp_a3;
    temp_t8 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp *) temp_fp)->m2);
    temp_fp_3 = temp_fp_2 + 2;
    D_8014B970_program_800B82B0_1.m4 = temp_t8;
    temp_a2 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_2 *) temp_fp_2)->m2);
    temp_fp_4 = temp_fp_3 + 2;
    D_8014B970_program_800B82B0_1.m6 = temp_a2;
    temp_t0 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_3 *) temp_fp_3)->m2);
    temp_fp_5 = temp_fp_4 + 2;
    D_8014B970_program_800B82B0_1.m8 = temp_t0;
    temp_t1 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_4 *) temp_fp_4)->m2);
    temp_fp_6 = temp_fp_5 + 2;
    D_8014B970_program_800B82B0_1.mA = temp_t1;
    temp_t7 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_5 *) temp_fp_5)->m2);
    temp_fp_7 = temp_fp_6 + 2;
    sp1E = temp_t7;
    D_8014B970_program_800B82B0_1.mC = temp_t7;
    temp_s0 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_6 *) temp_fp_6)->m2);
    temp_fp_8 = temp_fp_7 + 2;
    D_8014B970_program_800B82B0_1.mE = temp_s0;
    temp_t2 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_7 *) temp_fp_7)->m2);
    temp_fp_9 = temp_fp_8 + 2;
    D_8014B970_program_800B82B0_1.m10 = temp_t2;
    temp_t3 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_8 *) temp_fp_8)->m2);
    temp_fp_10 = temp_fp_9 + 2;
    D_8014B970_program_800B82B0_1.m12 = temp_t3;
    temp_s2 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_9 *) temp_fp_9)->m2);
    temp_fp_11 = temp_fp_10 + 2;
    D_8014B970_program_800B82B0_1.m18 = temp_s2;
    temp_fp_12 = temp_fp_11 + 2;
    D_8014B970_program_800B82B0_1.m1A = (u16) (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_10 *) temp_fp_10)->m2);
    temp_s1 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_11 *) temp_fp_11)->m2);
    temp_fp_13 = temp_fp_12 + 2;
    D_8014B970_program_800B82B0_1.m1C = temp_s1;
    temp_t4 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_12 *) temp_fp_12)->m2);
    temp_fp_14 = temp_fp_13 + 2;
    D_8014B970_program_800B82B0_1.m1E = temp_t4;
    temp_t5 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_13 *) temp_fp_13)->m2);
    temp_fp_15 = temp_fp_14 + 2;
    D_8014B970_program_800B82B0_1.m20 = temp_t5;
    temp_t6 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_14 *) temp_fp_14)->m2);
    temp_fp_16 = temp_fp_15 + 2;
    D_8014B970_program_800B82B0_1.m22 = temp_t6;
    temp_s3 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_15 *) temp_fp_15)->m2);
    temp_fp_17 = temp_fp_16 + 2;
    D_8014B970_program_800B82B0_1.m24 = temp_s3;
    temp_s4 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_16 *) temp_fp_16)->m2);
    temp_fp_18 = temp_fp_17 + 2;
    D_8014B970_program_800B82B0_1.m26 = temp_s4;
    temp_s5 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_17 *) temp_fp_17)->m2);
    temp_fp_19 = temp_fp_18 + 2;
    D_8014B970_program_800B82B0_1.m28 = temp_s5;
    temp_s6 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_18 *) temp_fp_18)->m2);
    temp_fp_20 = temp_fp_19 + 2;
    D_8014B970_program_800B82B0_1.m2A = temp_s6;
    temp_s7 = (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_19 *) temp_fp_19)->m2);
    temp_fp_21 = temp_fp_20 + 2;
    D_8014B970_program_800B82B0_1.m2C = temp_s7;
    temp_fp_22 = temp_fp_21 + 2;
    D_8014B970_program_800B82B0_1.m2E = (u16) (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_20 *) temp_fp_20)->m2);
    D_8014B970_program_800B82B0_1.m14 = (u16) (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_21 *) temp_fp_21)->m2);
    temp_fp_23 = temp_fp_22 + 2 + 2;
    temp_v1 = temp_fp_23 + ((s16) temp_a1 * 8);
    D_8014B970_program_800B82B0_1.m34 = temp_v1;
    temp_v1_2 = temp_v1 + ((s16) temp_a3 * 0x18);
    D_8014B970_program_800B82B0_1.m38 = temp_v1_2;
    temp_v1_3 = temp_v1_2 + ((s16) temp_a2 * 0x310);
    D_8014B970_program_800B82B0_1.m3C = temp_v1_3;
    temp_v1_4 = temp_v1_3 + ((s16) temp_t0 * 0x24);
    D_8014B970_program_800B82B0_1.m40 = temp_v1_4;
    temp_v1_5 = temp_v1_4 + ((s16) temp_t1 * 0x24);
    D_8014B970_program_800B82B0_1.m30 = temp_fp_23;
    D_8014B970_program_800B82B0_1.m44 = temp_v1_5;
    D_8014B970_program_800B82B0_1.m16 = (u16) (((Rec_func_800E2EC4_program_800B82B0_1_temp_fp_22 *) temp_fp_22)->m2);
    temp_t7_2 = temp_t7 << 0x10;
    sp1C = temp_t7_2;
    temp_t7_3 = temp_t7_2 >> 0xE;
    sp1C = temp_t7_3;
    temp_v1_6 = temp_v1_5 + temp_t7_3;
    D_8014B970_program_800B82B0_1.m48 = temp_v1_6;
    temp_v1_7 = temp_v1_6 + ((s32) (temp_s0 << 0x10) >> 0xE);
    D_8014B970_program_800B82B0_1.m4C = temp_v1_7;
    temp_v1_8 = temp_v1_7 + ((s16) temp_t2 * 0x18);
    D_8014B970_program_800B82B0_1.m50 = temp_v1_8;
    temp_v1_9 = temp_v1_8 + ((s16) temp_t3 * 0xC);
    D_8014B970_program_800B82B0_1.m54 = temp_v1_9;
    temp_v1_10 = temp_v1_9 + ((s32) (temp_t8 << 0x10) >> 0xA);
    D_8014B970_program_800B82B0_1.m58 = temp_v1_10;
    temp_v1_11 = temp_v1_10 + ((s32) (temp_s2 << 0x10) >> 0xC);
    D_8014B970_program_800B82B0_1.m5C = temp_v1_11;
    temp_v1_12 = temp_v1_11 + ((s32) (temp_s1 << 0x10) >> 0xB);
    D_8014B970_program_800B82B0_1.m80 = temp_v1_12;
    temp_v1_13 = temp_v1_12 + ((s16) temp_t4 * 0x30);
    D_8014B970_program_800B82B0_1.m64 = temp_v1_13;
    temp_v1_14 = temp_v1_13 + ((s16) temp_t5 * 0x14);
    D_8014B970_program_800B82B0_1.m68 = temp_v1_14;
    temp_v1_15 = temp_v1_14 + ((s16) temp_t6 * 0x3C);
    D_8014B970_program_800B82B0_1.m6C = temp_v1_15;
    temp_v1_16 = temp_v1_15 + ((s32) (temp_s3 << 0x10) >> 0xC);
    D_8014B970_program_800B82B0_1.m70 = temp_v1_16;
    temp_v1_17 = temp_v1_16 + ((s32) (temp_s4 << 0x10) >> 0xC);
    D_8014B970_program_800B82B0_1.m74 = temp_v1_17;
    temp_v1_18 = temp_v1_17 + ((s32) (temp_s5 << 0x10) >> 0xC);
    D_8014B970_program_800B82B0_1.m78 = temp_v1_18;
    temp_v1_19 = temp_v1_18 + ((s32) (temp_s6 << 0x10) >> 0xD);
    D_8014B970_program_800B82B0_1.m7C = temp_v1_19;
    D_8014B970_program_800B82B0_1.m60 = (void *) (temp_v1_19 + ((s32) (temp_s7 << 0x10) >> 0xE));
    func_800E27EC_program_800B82B0_1(temp_fp_23, (s16) temp_a1, (s16) temp_a2, (s16) temp_a3);
    func_800E282C_program_800B82B0_1(D_8014B970_program_800B82B0_1.m34, D_8014B970_program_800B82B0_1.m30, (s16) D_8014B970_program_800B82B0_1.m2);
    func_800E28D8_program_800B82B0_1(D_8014B970_program_800B82B0_1.m38, D_8014B970_program_800B82B0_1.m50, (s16) D_8014B970_program_800B82B0_1.m6, (s16) D_8014B970_program_800B82B0_1.m12);
    func_800E29B0_program_800B82B0_1();
    func_800DB230_program_800B82B0_1();
    temp_fp_24 = func_800E2CB8_program_800B82B0_1(func_800E2AA0_program_800B82B0_1(0, 0));
    D_8014B4B4_program_800B82B0_1 = func_800E5A04_program_800B82B0_1((s16) D_8014B970_program_800B82B0_1.mE * 4);
    temp_fp_25 = func_800E3F40_program_800B82B0_1(temp_fp_24, D_8014B970_program_800B82B0_1.m14, D_8014B970_program_800B82B0_1.m16);
    func_800E3560_program_800B82B0_1();
    func_800E3AC4_program_800B82B0_1(temp_fp_25);
    temp_v0_2 = (s16) D_8014B970_program_800B82B0_1.m1A - 1;
    D_80136464_program_800B82B0_1 = temp_v0_2;
    if (temp_v0_2 < 0) {
        D_80136464_program_800B82B0_1 = 0;
    }
    sp10 = &D_8014B970_program_800B82B0_1;
    func_800FE490_program_800B82B0_1();
    func_800D8560_program_800B82B0_1(D_80136464_program_800B82B0_1);
    var_a1 = 0;
    var_a0 = D_8014B970_program_800B82B0_1.m4C;
    D_8012D990_program_800B82B0_1 = var_a0;
    if ((s16) D_8014B970_program_800B82B0_1.m10 > 0) {
        do {
            var_a1 += 1;
            (((Rec_func_800E2EC4_program_800B82B0_1_var_a0 *) var_a0)->m14) = 0;
            var_a0 += 0x18;
        } while (var_a1 < (s16) D_8014B970_program_800B82B0_1.m10);
    }
    (((Rec_func_800E2EC4_program_800B82B0_1_D_8012D990_program_800B82B0_1 *) D_8012D990_program_800B82B0_1)->m14) = 1;
}
