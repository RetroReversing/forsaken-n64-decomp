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

extern s16 D_80149578_program_800B82B0_1;
extern s16 D_8014A5C8_program_800B82B0_1;
extern s32 D_801572A8_program_800B82B0_1;
s32 func_80101960_program_800B82B0_1();
s32 func_800C7C60_program_800B82B0_1();
s32 func_800CAD18_program_800B82B0_1();
extern char D_8011DC40_program_800B82B0_1[];
extern char D_80145920_program_800B82B0_1[];
extern char D_80145930_program_800B82B0_1[];

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C806C_program_800B82B0_1_D_80145930_program_800B82B0_1;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_800C806C_program_800B82B0_1_D_80145920_program_800B82B0_1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C806C_program_800B82B0_1_temp_v1;
typedef struct {
    s16 m0;
    u16 m2;
    s16 m4;
    s16 m6;
    u16 m8;
    s16 mA;
    s16 mC;
    char padE[0x6];
    s32 m14;
} Rec_func_800C806C_program_800B82B0_1_temp_s0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_800C806C_program_800B82B0_1_temp_v0;
typedef struct {
    char pad0[0x4];
    s16 m4;
    s16 m6;
} Rec_func_800C806C_program_800B82B0_1_temp_v0_3;
typedef struct {
    char pad0[0x4];
    s16 m4;
    s16 m6;
    u16 m8;
} Rec_func_800C806C_program_800B82B0_1_var_a1_2;
typedef struct {
    char pad0[0x4];
    s16 m4;
    s16 m6;
} Rec_func_800C806C_program_800B82B0_1_temp_v0_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C806C_program_800B82B0_1_var_a2_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C806C_program_800B82B0_1_var_s2_2;
typedef struct {
    char pad0[0x14];
    void *m14;
} Rec_func_800C806C_program_800B82B0_1_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800C806C_program_800B82B0_1_var_s2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C806C_program_800B82B0_1_temp_s2_4;
typedef struct {
    s32 m0;
    s32 m4;
    u8 m8;
    u8 m9;
    u8 mA;
    u8 mB;
    void *mC;
} Rec_func_800C806C_program_800B82B0_1_var_a2_4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800C806C_program_800B82B0_1_var_s2_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800C806C_program_800B82B0_1_temp_s2_5;
typedef struct {
    char pad0[0x4];
    s16 m4;
    s16 m6;
    char pad8[0x8];
    void *m10;
} Rec_func_800C806C_program_800B82B0_1_temp_v0_9;
typedef struct {
    char pad0[0x18];
    void *m18;
} Rec_func_800C806C_program_800B82B0_1_var_s0;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s32 m10;
    s32 m14;
} Rec_func_800C806C_program_800B82B0_1_temp_v0_10;

void func_800C806C_program_800B82B0_1(void) {
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s16 var_a1;
    s16 var_a1_3;
    s16 var_s4;
    s16 var_v0_10;
    s16 var_v0_2;
    s16 var_v0_3;
    s16 var_v0_5;
    s16 var_v0_7;
    s16 var_v0_9;
    s32 *temp_s2;
    s32 *temp_s2_2;
    s32 *temp_s2_3;
    s32 *var_a2_2;
    s32 temp_a0;
    s32 temp_a0_4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_a2_3;
    s32 var_a3;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_11;
    s32 var_v0_4;
    s32 var_v0_6;
    s32 var_v0_8;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u16 temp_v0_8;
    u16 var_a0;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_s0;
    void *temp_s2_4;
    void *temp_s2_5;
    void *temp_v0_10;
    void *temp_v0_3;
    void *temp_v0_6;
    void *temp_v0_9;
    void *temp_v1;
    void *var_a1_2;
    void *var_a1_4;
    void *var_a2_4;
    void *var_s0;
    void *var_s2_2;
    void *var_s2_3;

    if ((((Rec_func_800C806C_program_800B82B0_1_D_80145930_program_800B82B0_1 *) D_80145930_program_800B82B0_1)->m4) >= 2) {
        var_s4 = 0;
        (((Rec_func_800C806C_program_800B82B0_1_D_80145930_program_800B82B0_1 *) D_80145930_program_800B82B0_1)->m4) -= 1;
        temp_v1 = (((Rec_func_800C806C_program_800B82B0_1_D_80145920_program_800B82B0_1 *) D_80145920_program_800B82B0_1)->m4);
        (((Rec_func_800C806C_program_800B82B0_1_D_80145920_program_800B82B0_1 *) D_80145920_program_800B82B0_1)->m4) = (void *) ((s8 *)(((Rec_func_800C806C_program_800B82B0_1_D_80145920_program_800B82B0_1 *) D_80145920_program_800B82B0_1)->m4) + 8);
        (((Rec_func_800C806C_program_800B82B0_1_temp_v1 *) temp_v1)->m0) = 0xB900031D;
        (((Rec_func_800C806C_program_800B82B0_1_temp_v1 *) temp_v1)->m4) = 0x504A50;
        var_v0 = 0 << 0x10;
loop_2:
        temp_s0 = ((var_v0 >> 0x10) * 0x18) + (s8 *)&D_8011DC40_program_800B82B0_1;
        var_v0_2 = var_s4 + 1;
        if ((((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->mC) != 0) {
            if ((((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m14) != 0) {
                (((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->mC) = (s16) ((u16) (((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->mC) + 4);
            }
            temp_v0 = func_80101960_program_800B82B0_1((((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->mC) + 6);
            var_s2 = temp_v0;
            if (temp_v0 != 0) {
                temp_v1_2 = (((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->mA);
                temp_a0 = (&D_801572A8_program_800B82B0_1)[(((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m0)] + (((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m2);
                if (temp_v1_2 == 2) {
                    temp_s2 = temp_v0 + 0x18;
                    (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->m4) = temp_a0;
                    (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->m0) = (s32) ((((((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m8) & 7) << 0x15) | 0xFD100000);
                    (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->m10) = 0xF3000000;
                    (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->mC) = 0x07000000;
                    (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->m8) = (s32) ((((((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m8) & 7) << 0x15) | 0xF5100000);
                    temp_v1_3 = (((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m4);
                    var_v0_3 = temp_v1_3;
                    if (temp_v1_3 < 0) {
                        var_v0_3 = temp_v1_3 + 3;
                    }
                    temp_v0_2 = var_v0_3 >> 2;
                    var_a2 = 0x800;
                    if (temp_v0_2 > 0) {
                        var_a2 = temp_v0_2 + 0x7FF;
                    }
                    temp_v0_3 = (var_s4 * 0x18) + (s8 *)&D_8011DC40_program_800B82B0_1;
                    temp_a0_2 = (((Rec_func_800C806C_program_800B82B0_1_temp_v0_3 *) temp_v0_3)->m4);
                    var_v1 = (temp_a0_2 * (((Rec_func_800C806C_program_800B82B0_1_temp_v0_3 *) temp_v0_3)->m6)) - 1;
                    if (var_v1 >= 0x800) {
                        var_v1 = 0x7FF;
                    }
                    var_a1 = temp_a0_2;
                    if (temp_a0_2 < 0) {
                        var_a1 = temp_a0_2 + 3;
                    }
                    temp_v0_4 = var_a1 >> 2;
                    if (temp_v0_4 <= 0) {
                        var_v0_4 = var_a2 & 0xFFF;
                    } else {
                        var_v0_4 = (var_a2 / temp_v0_4) & 0xFFF;
                    }
                    var_a2_2 = temp_s2;
                    M2C_FIELD((temp_v0 + 0x10), s32 *, 4) = (s32) (((var_v1 & 0xFFF) << 0xC) | 0x07000000 | var_v0_4);
                    var_a1_2 = (var_s4 * 0x18) + (s8 *)&D_8011DC40_program_800B82B0_1;
                    var_s2_2 = temp_s2 + (2);
                    var_a0 = (((Rec_func_800C806C_program_800B82B0_1_var_a1_2 *) var_a1_2)->m8);
                    var_v0_5 = (((Rec_func_800C806C_program_800B82B0_1_var_a1_2 *) var_a1_2)->m4);
                    var_v1_2 = 0xF5100000;
                    goto block_48;
                }
                if (temp_v1_2 < 3) {
                    if (temp_v1_2 != 1) {
                        var_v0_6 = var_s4 << 0x10;
                    } else {
                        temp_s2_2 = temp_v0 + 0x18;
                        (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->m4) = temp_a0;
                        (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->m0) = (s32) ((((((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m8) & 7) << 0x15) | 0xFD100000);
                        (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->m10) = 0xF3000000;
                        (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->mC) = 0x07000000;
                        (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->m8) = (s32) ((((((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m8) & 7) << 0x15) | 0xF5100000);
                        temp_v1_4 = (((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m4);
                        var_v0_7 = temp_v1_4;
                        if (temp_v1_4 < 0) {
                            var_v0_7 = temp_v1_4 + 7;
                        }
                        temp_v0_5 = var_v0_7 >> 3;
                        var_a3 = 0x800;
                        if (temp_v0_5 > 0) {
                            var_a3 = temp_v0_5 + 0x7FF;
                        }
                        temp_v0_6 = (var_s4 * 0x18) + (s8 *)&D_8011DC40_program_800B82B0_1;
                        temp_a0_3 = (((Rec_func_800C806C_program_800B82B0_1_temp_v0_6 *) temp_v0_6)->m4);
                        var_v1_3 = ((s32) ((temp_a0_3 * (((Rec_func_800C806C_program_800B82B0_1_temp_v0_6 *) temp_v0_6)->m6)) + 1) >> 1) - 1;
                        if (var_v1_3 >= 0x800) {
                            var_v1_3 = 0x7FF;
                        }
                        var_a1_3 = temp_a0_3;
                        if (temp_a0_3 < 0) {
                            var_a1_3 = temp_a0_3 + 7;
                        }
                        temp_v0_7 = var_a1_3 >> 3;
                        if (temp_v0_7 <= 0) {
                            var_v0_8 = var_a3 & 0xFFF;
                        } else {
                            var_v0_8 = (var_a3 / temp_v0_7) & 0xFFF;
                        }
                        var_a2_2 = temp_s2_2;
                        M2C_FIELD((temp_v0 + 0x10), s32 *, 4) = (s32) (((var_v1_3 & 0xFFF) << 0xC) | 0x07000000 | var_v0_8);
                        var_a1_2 = (var_s4 * 0x18) + (s8 *)&D_8011DC40_program_800B82B0_1;
                        var_s2_2 = temp_s2_2 + (2);
                        var_v0_9 = (((Rec_func_800C806C_program_800B82B0_1_var_a1_2 *) var_a1_2)->m4);
                        var_v1_2 = 0xF5080000;
                        (((Rec_func_800C806C_program_800B82B0_1_var_a2_2 *) var_a2_2)->m4) = 0;
                        var_a0_2 = ((((Rec_func_800C806C_program_800B82B0_1_var_a1_2 *) var_a1_2)->m8) & 7) << 0x15;
                        goto block_49;
                    }
                    goto block_50;
                }
                if (temp_v1_2 != 3) {
                    var_v0_10 = var_s4;
                } else {
                    temp_s2_3 = temp_v0 + 0x18;
                    var_a2_3 = 0x800;
                    (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->m4) = temp_a0;
                    (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->m0) = (s32) ((((((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m8) & 7) << 0x15) | 0xFD180000);
                    (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->m10) = 0xF3000000;
                    (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->mC) = 0x07000000;
                    (((Rec_func_800C806C_program_800B82B0_1_temp_v0 *) temp_v0)->m8) = (s32) ((((((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m8) & 7) << 0x15) | 0xF5180000);
                    temp_v0_8 = (u16) (((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m4);
                    temp_a0_4 = (s32) ((s16) temp_v0_8 + ((u32) (temp_v0_8 << 0x10) >> 0x1F)) >> 1;
                    if (temp_a0_4 > 0) {
                        var_a2_3 = temp_a0_4 + 0x7FF;
                    }
                    var_v1_4 = ((s16) temp_v0_8 * (((Rec_func_800C806C_program_800B82B0_1_temp_s0 *) temp_s0)->m6)) - 1;
                    if (var_v1_4 >= 0x800) {
                        var_v1_4 = 0x7FF;
                    }
                    if (temp_a0_4 > 0) {
                        var_v0_11 = (var_a2_3 / temp_a0_4) & 0xFFF;
                    } else {
                        var_v0_11 = var_a2_3 & 0xFFF;
                    }
                    var_a2_2 = temp_s2_3;
                    M2C_FIELD((temp_v0 + 0x10), s32 *, 4) = (s32) (((var_v1_4 & 0xFFF) << 0xC) | 0x07000000 | var_v0_11);
                    var_a1_2 = (var_s4 * 0x18) + (s8 *)&D_8011DC40_program_800B82B0_1;
                    var_s2_2 = temp_s2_3 + (2);
                    var_a0 = (((Rec_func_800C806C_program_800B82B0_1_var_a1_2 *) var_a1_2)->m8);
                    var_v0_5 = (((Rec_func_800C806C_program_800B82B0_1_var_a1_2 *) var_a1_2)->m4);
                    var_v1_2 = 0xF5180000;
block_48:
                    (((Rec_func_800C806C_program_800B82B0_1_var_a2_2 *) var_a2_2)->m4) = 0;
                    var_a0_2 = (var_a0 & 7) << 0x15;
                    var_v0_9 = var_v0_5 * 2;
block_49:
                    *var_a2_2 = var_a0_2 | (((((s32) (var_v0_9 + 7) >> 3) & 0x1FF) << 9) | var_v1_2);
                    var_s2 = (s32) (var_s2_2 + 8);
                    (((Rec_func_800C806C_program_800B82B0_1_var_s2_2 *) var_s2_2)->m0) = 0xF2000000;
                    (((Rec_func_800C806C_program_800B82B0_1_var_s2_2 *) var_s2_2)->m4) = (s32) ((((((((Rec_func_800C806C_program_800B82B0_1_var_a1_2 *) var_a1_2)->m4) - 1) * 4) & 0xFFF) << 0xC) | ((((((Rec_func_800C806C_program_800B82B0_1_var_a1_2 *) var_a1_2)->m6) - 1) * 4) & 0xFFF));
                    var_v0_6 = var_s4 << 0x10;
block_50:
                    var_v0_10 = (s16) (var_v0_6 >> 0x10);
                }
                temp_a1 = (var_v0_10 * 0x18) + (s8 *)&D_8011DC40_program_800B82B0_1;
                if ((((Rec_func_800C806C_program_800B82B0_1_temp_a1 *) temp_a1)->m14) != NULL) {
                    temp_s2_4 = var_s2 + 8;
                    (((Rec_func_800C806C_program_800B82B0_1_var_s2 *) var_s2)->m0) = 0xBA001301;
                    (((Rec_func_800C806C_program_800B82B0_1_var_s2 *) var_s2)->m4) = 0x80000;
                    (((Rec_func_800C806C_program_800B82B0_1_var_s2 *) var_s2)->m8) = 0xB9000201;
                    (((Rec_func_800C806C_program_800B82B0_1_temp_s2_4 *) temp_s2_4)->m4) = 0;
                    var_a2_4 = (((Rec_func_800C806C_program_800B82B0_1_temp_a1 *) temp_a1)->m14);
                    var_s2_3 = temp_s2_4 + 8;
                    if (var_a2_4 != NULL) {
                        var_a1_4 = var_s2_3 - 4;
                        do {
                            temp_a1_2 = var_a1_4 + 8;
                            M2C_FIELD(temp_a1_2, s32 *, -4) = 0xFA000000;
                            M2C_FIELD(var_a1_4, s32 *, 8) = (s32) (((((Rec_func_800C806C_program_800B82B0_1_var_a2_4 *) var_a2_4)->m8) << 0x18) | ((((Rec_func_800C806C_program_800B82B0_1_var_a2_4 *) var_a2_4)->m9) << 0x10) | ((((Rec_func_800C806C_program_800B82B0_1_var_a2_4 *) var_a2_4)->mA) << 8) | (((Rec_func_800C806C_program_800B82B0_1_var_a2_4 *) var_a2_4)->mB));
                            temp_a1_3 = temp_a1_2 + 8;
                            M2C_FIELD(temp_a1_3, s32 *, -4) = 0x01040040;
                            M2C_FIELD(temp_a1_2, s32 *, 8) = (s32) (((Rec_func_800C806C_program_800B82B0_1_var_a2_4 *) var_a2_4)->m4);
                            var_a1_4 = temp_a1_3 + 8;
                            M2C_FIELD(var_a1_4, s32 *, -4) = 0x06000000;
                            M2C_FIELD(temp_a1_3, s32 *, 8) = (s32) (((Rec_func_800C806C_program_800B82B0_1_var_a2_4 *) var_a2_4)->m0);
                            var_a2_4 = (((Rec_func_800C806C_program_800B82B0_1_var_a2_4 *) var_a2_4)->mC);
                            var_s2_3 += 0x18;
                        } while (var_a2_4 != NULL);
                    }
                    temp_s2_5 = var_s2_3 + 8;
                    var_s2 = (s32) (temp_s2_5 + 8);
                    (((Rec_func_800C806C_program_800B82B0_1_var_s2_3 *) var_s2_3)->m0) = 0xB9000201;
                    (((Rec_func_800C806C_program_800B82B0_1_var_s2_3 *) var_s2_3)->m4) = 4;
                    (((Rec_func_800C806C_program_800B82B0_1_var_s2_3 *) var_s2_3)->m8) = 0xBA001301;
                    (((Rec_func_800C806C_program_800B82B0_1_temp_s2_5 *) temp_s2_5)->m4) = 0;
                }
                temp_v0_9 = (var_s4 * 0x18) + (s8 *)&D_8011DC40_program_800B82B0_1;
                var_s0 = (((Rec_func_800C806C_program_800B82B0_1_temp_v0_9 *) temp_v0_9)->m10);
                if (var_s0 != NULL) {
                    do {
                        func_800C7C60_program_800B82B0_1(var_s0, (void *) var_s2, (((Rec_func_800C806C_program_800B82B0_1_temp_v0_9 *) temp_v0_9)->m4), (((Rec_func_800C806C_program_800B82B0_1_temp_v0_9 *) temp_v0_9)->m6));
                        var_s0 = (((Rec_func_800C806C_program_800B82B0_1_var_s0 *) var_s0)->m18);
                        var_s2 += 0x30;
                    } while (var_s0 != NULL);
                }
                (((Rec_func_800C806C_program_800B82B0_1_var_s2 *) var_s2)->m0) = 0xB8000000;
                (((Rec_func_800C806C_program_800B82B0_1_var_s2 *) var_s2)->m4) = 0;
                func_800CAD18_program_800B82B0_1(temp_v0, 0xFE);
                temp_v0_10 = (var_s4 * 0x18) + (s8 *)&D_8011DC40_program_800B82B0_1;
                (((Rec_func_800C806C_program_800B82B0_1_temp_v0_10 *) temp_v0_10)->m14) = 0;
                (((Rec_func_800C806C_program_800B82B0_1_temp_v0_10 *) temp_v0_10)->m10) = 0;
                (((Rec_func_800C806C_program_800B82B0_1_temp_v0_10 *) temp_v0_10)->mC) = 0;
                var_v0_2 = var_s4 + 1;
                goto block_61;
            }
        } else {
block_61:
            var_s4 = var_v0_2;
            var_v0 = var_s4 << 0x10;
            if (var_v0_2 >= 0x4F) {
                D_8014A5C8_program_800B82B0_1 = -1;
                D_80149578_program_800B82B0_1 = -1;
            } else {
                goto loop_2;
            }
        }
    }
}
