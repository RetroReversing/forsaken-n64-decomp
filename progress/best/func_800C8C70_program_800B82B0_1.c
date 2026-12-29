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

s32 func_80101960_program_800B82B0_1(s32); /* matched callee */
M2C_UNK func_800CA3E0_program_800B82B0_1(); /* extern */
M2C_UNK guMtxCatF(void *, void *, M2C_UNK *);       /* extern */
extern f64 D_800B8528_program_800B82B0_1;
extern f32 D_800B8530_program_800B82B0_1;
extern f32 D_800B8534_program_800B82B0_1;
extern s32 D_8011D720_program_800B82B0_1;
extern M2C_UNK D_80138AC0_program_800B82B0_1;
extern s32 D_80145928_program_800B82B0_1;
extern s32 D_8014592C_program_800B82B0_1;
extern f32 D_80145958_program_800B82B0_1;
extern f32 D_8014595C_program_800B82B0_1;
extern f32 D_80145960_program_800B82B0_1;
extern f32 D_80145964_program_800B82B0_1;
extern M2C_UNK D_8014A588_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_D_80145930_program_800B82B0_1;
extern Rec_func_800C8C70_program_800B82B0_1_D_80145930_program_800B82B0_1 D_80145930_program_800B82B0_1;
typedef struct {
    s16 m0;
    s16 m2;
    char pad4[0x4];
    s16 m8;
    s16 mA;
} Rec_func_800C8C70_program_800B82B0_1_arg1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_D_80145920_program_800B82B0_1;
extern Rec_func_800C8C70_program_800B82B0_1_D_80145920_program_800B82B0_1 D_80145920_program_800B82B0_1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v1_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v1_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v1_6;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v1_7;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_a2;
typedef struct {
    char pad0[0x20];
    s16 m20;
    s16 m22;
    s16 m24;
    s16 m26;
} Rec_func_800C8C70_program_800B82B0_1_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_var_a2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v1_8;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v1_9;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v1_10;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v1_11;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v1_12;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800C8C70_program_800B82B0_1_temp_v1_13;
typedef struct {
    char pad0[0x20];
    s16 m20;
    s16 m22;
    s16 m24;
    s16 m26;
} Rec_func_800C8C70_program_800B82B0_1_temp_a0_2;

void func_800C8C70_program_800B82B0_1(s32 arg0, void *arg1) {
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_13;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a2;
    void *temp_a0;
    void *temp_a0_2;
    void *var_a0;
    void *var_a1;

    if (arg0 == 4) {
        temp_a1 = D_8011D720_program_800B82B0_1 * 0x4408;
        var_a0 = temp_a1 + &D_80138AC0_program_800B82B0_1;
        var_a1 = temp_a1 + (&D_80138AC0_program_800B82B0_1 - 0x100);
    } else {
        temp_v1 = arg0 << 6;
        temp_a1_2 = D_8011D720_program_800B82B0_1 * 0x4408;
        var_a0 = temp_a1_2 + &D_80138AC0_program_800B82B0_1 + temp_v1;
        var_a1 = temp_a1_2 + (&D_80138AC0_program_800B82B0_1 - 0x100) + temp_v1;
    }
    guMtxCatF(var_a0, var_a1, &D_8014A588_program_800B82B0_1);
    D_80145930_program_800B82B0_1.m0 = 0x100;
    D_80145958_program_800B82B0_1 = (f32) ((f64) (((Rec_func_800C8C70_program_800B82B0_1_arg1 *) arg1)->m0) * D_800B8528_program_800B82B0_1);
    D_8014595C_program_800B82B0_1 = (f32) ((f64) (((Rec_func_800C8C70_program_800B82B0_1_arg1 *) arg1)->m2) * D_800B8528_program_800B82B0_1);
    D_80145960_program_800B82B0_1 = (f32) ((f64) (((Rec_func_800C8C70_program_800B82B0_1_arg1 *) arg1)->m8) * D_800B8528_program_800B82B0_1);
    D_80145964_program_800B82B0_1 = (f32) ((f64) (((Rec_func_800C8C70_program_800B82B0_1_arg1 *) arg1)->mA) * D_800B8528_program_800B82B0_1);
    temp_v0 = func_80101960_program_800B82B0_1(0x100);
    D_80145920_program_800B82B0_1.m0 = temp_v0;
    D_80145928_program_800B82B0_1 = temp_v0;
    if (temp_v0 != 0) {
        D_80145920_program_800B82B0_1.m0 = (s32) (temp_v0 + 8);
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v0 *) temp_v0)->m0) = 0xBA000E02;
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v0 *) temp_v0)->m4) = 0;
        temp_v1_2 = D_80145920_program_800B82B0_1.m0;
        D_80145920_program_800B82B0_1.m0 = (s32) (D_80145920_program_800B82B0_1.m0 + 8);
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m0) = 0xBA001301;
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_2 *) temp_v1_2)->m4) = 0;
        temp_v1_3 = D_80145920_program_800B82B0_1.m0;
        D_80145920_program_800B82B0_1.m0 = (s32) (D_80145920_program_800B82B0_1.m0 + 8);
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_3 *) temp_v1_3)->m0) = 0xB9000201;
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_3 *) temp_v1_3)->m4) = 4;
        temp_v1_4 = D_80145920_program_800B82B0_1.m0;
        D_80145920_program_800B82B0_1.m0 = (s32) (D_80145920_program_800B82B0_1.m0 + 8);
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_4 *) temp_v1_4)->m0) = 0xE7000000;
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_4 *) temp_v1_4)->m4) = 0;
        temp_v1_5 = D_80145920_program_800B82B0_1.m0;
        D_80145920_program_800B82B0_1.m0 = (s32) (D_80145920_program_800B82B0_1.m0 + 8);
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_5 *) temp_v1_5)->m0) = 0xB900031D;
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_5 *) temp_v1_5)->m4) = 0x553078;
        temp_v1_6 = D_80145920_program_800B82B0_1.m0;
        D_80145920_program_800B82B0_1.m0 = (s32) (D_80145920_program_800B82B0_1.m0 + 8);
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_6 *) temp_v1_6)->m0) = 0xFCFFFFFF;
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_6 *) temp_v1_6)->m4) = 0xFFFCF279;
        if (arg0 == 4) {
            temp_v1_7 = D_80145920_program_800B82B0_1.m0;
            D_80145920_program_800B82B0_1.m0 = (s32) (D_80145920_program_800B82B0_1.m0 + 8);
            (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_7 *) temp_v1_7)->m0) = 0xED000000;
            (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_7 *) temp_v1_7)->m4) = 0x4FC3BC;
        } else {
            temp_a2 = D_80145920_program_800B82B0_1.m0;
            D_80145920_program_800B82B0_1.m0 = (s32) (D_80145920_program_800B82B0_1.m0 + 8);
            temp_a0 = (arg0 * 0x750) + &D_8014C5A0_program_800B82B0_1;
            (((Rec_func_800C8C70_program_800B82B0_1_temp_a2 *) temp_a2)->m0) = (s32) ((((s32) ((f32) (((Rec_func_800C8C70_program_800B82B0_1_temp_a0 *) temp_a0)->m20) * D_800B8530_program_800B82B0_1) & 0xFFF) << 0xC) | (((s32) ((f32) (((Rec_func_800C8C70_program_800B82B0_1_temp_a0 *) temp_a0)->m22) * D_800B8530_program_800B82B0_1) & 0xFFF) | 0xED000000));
            (((Rec_func_800C8C70_program_800B82B0_1_temp_a2 *) temp_a2)->m4) = (s32) ((((s32) ((f32) (((Rec_func_800C8C70_program_800B82B0_1_temp_a0 *) temp_a0)->m24) * D_800B8530_program_800B82B0_1) & 0xFFF) << 0xC) | ((s32) ((f32) (((Rec_func_800C8C70_program_800B82B0_1_temp_a0 *) temp_a0)->m26) * D_800B8530_program_800B82B0_1) & 0xFFF));
        }
        D_80145930_program_800B82B0_1.m0 = (s32) (D_80145930_program_800B82B0_1.m0 - 7);
    } else {
        D_80145930_program_800B82B0_1.m0 = 0;
    }
    D_80145930_program_800B82B0_1.m4 = 0x100;
    var_a2 = func_80101960_program_800B82B0_1(0x100);
    D_80145920_program_800B82B0_1.m4 = var_a2;
    D_8014592C_program_800B82B0_1 = var_a2;
    if (var_a2 != 0) {
        D_80145920_program_800B82B0_1.m4 = (s32) (var_a2 + 8);
        (((Rec_func_800C8C70_program_800B82B0_1_var_a2 *) var_a2)->m0) = 0xBA000E02;
        (((Rec_func_800C8C70_program_800B82B0_1_var_a2 *) var_a2)->m4) = 0;
        temp_v1_8 = D_80145920_program_800B82B0_1.m4;
        D_80145920_program_800B82B0_1.m4 = (s32) (D_80145920_program_800B82B0_1.m4 + 8);
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_8 *) temp_v1_8)->m0) = 0xBA001301;
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_8 *) temp_v1_8)->m4) = 0;
        temp_v1_9 = D_80145920_program_800B82B0_1.m4;
        D_80145920_program_800B82B0_1.m4 = (s32) (D_80145920_program_800B82B0_1.m4 + 8);
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_9 *) temp_v1_9)->m0) = 0xB9000201;
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_9 *) temp_v1_9)->m4) = 4;
        var_a2 = -0x03EE69DD;
        temp_v1_10 = D_80145920_program_800B82B0_1.m4;
        D_80145920_program_800B82B0_1.m4 = (s32) (D_80145920_program_800B82B0_1.m4 + 8);
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_10 *) temp_v1_10)->m0) = 0xE7000000;
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_10 *) temp_v1_10)->m4) = 0;
        temp_v1_11 = D_80145920_program_800B82B0_1.m4;
        D_80145920_program_800B82B0_1.m4 = (s32) (D_80145920_program_800B82B0_1.m4 + 8);
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_11 *) temp_v1_11)->m0) = 0xB900031D;
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_11 *) temp_v1_11)->m4) = 0x504A50;
        temp_v1_12 = D_80145920_program_800B82B0_1.m4;
        D_80145920_program_800B82B0_1.m4 = (s32) (D_80145920_program_800B82B0_1.m4 + 8);
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_12 *) temp_v1_12)->m0) = 0xFC119623;
        (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_12 *) temp_v1_12)->m4) = 0xFF2FFFFF;
        if (arg0 == 4) {
            temp_v1_13 = D_80145920_program_800B82B0_1.m4;
            D_80145920_program_800B82B0_1.m4 = (s32) (D_80145920_program_800B82B0_1.m4 + 8);
            (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_13 *) temp_v1_13)->m0) = 0xED000000;
            (((Rec_func_800C8C70_program_800B82B0_1_temp_v1_13 *) temp_v1_13)->m4) = 0x4FC3BC;
        } else {
            var_a2 = D_80145920_program_800B82B0_1.m4;
            D_80145920_program_800B82B0_1.m4 = (s32) (D_80145920_program_800B82B0_1.m4 + 8);
            temp_a0_2 = (arg0 * 0x750) + &D_8014C5A0_program_800B82B0_1;
            (((Rec_func_800C8C70_program_800B82B0_1_var_a2 *) var_a2)->m0) = (s32) ((((s32) ((f32) (((Rec_func_800C8C70_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m20) * D_800B8534_program_800B82B0_1) & 0xFFF) << 0xC) | (((s32) ((f32) (((Rec_func_800C8C70_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m22) * D_800B8534_program_800B82B0_1) & 0xFFF) | 0xED000000));
            (((Rec_func_800C8C70_program_800B82B0_1_var_a2 *) var_a2)->m4) = (s32) ((((s32) ((f32) (((Rec_func_800C8C70_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m24) * D_800B8534_program_800B82B0_1) & 0xFFF) << 0xC) | ((s32) ((f32) (((Rec_func_800C8C70_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m26) * D_800B8534_program_800B82B0_1) & 0xFFF));
        }
        D_80145930_program_800B82B0_1.m4 = (s32) (D_80145930_program_800B82B0_1.m4 - 7);
    } else {
        D_80145930_program_800B82B0_1.m4 = 0;
    }
    func_800CA3E0_program_800B82B0_1(1, 0xFF, var_a2);
    func_800CA3E0_program_800B82B0_1(1, -0x100);
}
