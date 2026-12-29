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

extern s32 D_8014B544_program_800B82B0_1;
s32 func_800DDFB0_program_800B82B0_1();
extern f64 D_800B8F30_program_800B82B0_1;
extern char D_80135C50_program_800B82B0_1[];
extern s32 D_8014B4B4_program_800B82B0_1;
extern char D_8014B4C0_program_800B82B0_1[];
extern char D_8014B970_program_800B82B0_1[];
extern char D_80157120_program_800B82B0_1[];

typedef struct {
    char pad0[0x4];
    s16 m4;
    char pad6[0x2A];
    s32 m30;
    char pad34[0x20];
    s32 m54;
} Rec_func_800DDD00_program_800B82B0_1_D_8014B970_program_800B82B0_1;
typedef struct {
    void *m0;
    void *m4;
    s16 m8;
    s16 mA;
    s32 mC;
} Rec_func_800DDD00_program_800B82B0_1_var_s0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_800DDD00_program_800B82B0_1_temp_a0;
typedef struct {
    void *m0;
    s16 m4;
    s16 m6;
    s16 m8;
    char padA[0x2];
    s16 mC;
    s16 mE;
    s16 m10;
} Rec_func_800DDD00_program_800B82B0_1_var_s2;
typedef struct {
    s32 m0;
    s32 m4;
    void *m8;
    u8 mC;
    u8 mD;
    u8 mE;
    s8 mF;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    f32 m28;
    f32 m2C;
    f32 m30;
} Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1;

void func_800DDD00_program_800B82B0_1(void) {
    f64 temp_fs0;
    f64 var_fv0;
    f64 var_fv0_2;
    f64 var_fv0_3;
    s16 temp_a1;
    s16 temp_v0;
    s16 var_s4;
    s16 var_v0;
    s32 temp_lo;
    s32 var_s0;
    s32 var_s3;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void *temp_a0;
    void *var_s2;

    var_s0 = D_8014B544_program_800B82B0_1;
    if (var_s0 != 0) {
        temp_fs0 = D_800B8F30_program_800B82B0_1;
        do {
            var_s3 = (((Rec_func_800DDD00_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m54);
            var_s4 = 0;
            if ((((Rec_func_800DDD00_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4) > 0) {
                var_s2 = var_s3 + 0x20;
                do {
                    var_v0 = var_s4 + 1;
                    if (*(s32 *)(var_s4 + (s8 *)&D_80157120_program_800B82B0_1) != 0) {
                        var_v0 = var_s4 + 1;
                        if ((((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->mA) != 0) {
                            temp_a0 = (((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->m0);
                            temp_a1 = (((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->m8);
                            var_v1 = (((Rec_func_800DDD00_program_800B82B0_1_temp_a0 *) temp_a0)->m0) - (((Rec_func_800DDD00_program_800B82B0_1_var_s2 *) var_s2)->m4);
                            if (var_v1 < 0) {
                                var_v1 = -var_v1;
                            }
                            var_v0 = var_s4 + 1;
                            if (((((Rec_func_800DDD00_program_800B82B0_1_var_s2 *) var_s2)->mC) + temp_a1) >= var_v1) {
                                var_v1_2 = (((Rec_func_800DDD00_program_800B82B0_1_temp_a0 *) temp_a0)->m2) - (((Rec_func_800DDD00_program_800B82B0_1_var_s2 *) var_s2)->m6);
                                if (var_v1_2 < 0) {
                                    var_v1_2 = -var_v1_2;
                                }
                                var_v0 = var_s4 + 1;
                                if (((((Rec_func_800DDD00_program_800B82B0_1_var_s2 *) var_s2)->mE) + temp_a1) >= var_v1_2) {
                                    var_v1_3 = (((Rec_func_800DDD00_program_800B82B0_1_temp_a0 *) temp_a0)->m4) - (((Rec_func_800DDD00_program_800B82B0_1_var_s2 *) var_s2)->m8);
                                    if (var_v1_3 < 0) {
                                        var_v1_3 = -var_v1_3;
                                    }
                                    var_v0 = var_s4 + 1;
                                    if (((((Rec_func_800DDD00_program_800B82B0_1_var_s2 *) var_s2)->m10) + temp_a1) >= var_v1_3) {
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m0) = (s32) D_8014B4B4_program_800B82B0_1;
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m20) = (s32) (((Rec_func_800DDD00_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m30);
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m4) = (s32) ((((Rec_func_800DDD00_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m30) + (M2C_FIELD((((Rec_func_800DDD00_program_800B82B0_1_var_s2 *) var_s2)->m0), s16 *, 2) * 8));
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m1C) = var_s3;
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m18) = (s32) *(s32 *)((var_s4 * 2) + (s8 *)&D_8014B4C0_program_800B82B0_1);
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m8) = (void *) (((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->m0);
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->mC) = (u8) M2C_FIELD((((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->m4), u8 *, 0);
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->mD) = (u8) M2C_FIELD((((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->m4), u8 *, 1);
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->mF) = 0;
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->mE) = (u8) M2C_FIELD((((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->m4), u8 *, 2);
                                        temp_v0 = (((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->m8);
                                        temp_lo = temp_v0 * temp_v0;
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m10) = temp_lo;
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m24) = (s32) (((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->m8);
                                        var_fv0 = (f64) temp_lo;
                                        if (temp_lo < 0) {
                                            var_fv0 += temp_fs0;
                                        }
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m28) = (f32) ((f32) M2C_FIELD((((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->m4), u8 *, 0) / (f32) var_fv0);
                                        var_fv0_2 = (f64) (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m10);
                                        if ((((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m10) < 0) {
                                            var_fv0_2 += temp_fs0;
                                        }
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m2C) = (f32) ((f32) M2C_FIELD((((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->m4), u8 *, 1) / (f32) var_fv0_2);
                                        var_fv0_3 = (f64) (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m10);
                                        if ((((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m10) < 0) {
                                            var_fv0_3 += temp_fs0;
                                        }
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m30) = (f32) ((f32) M2C_FIELD((((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->m4), u8 *, 2) / (f32) var_fv0_3);
                                        var_v0_2 = 8;
                                        if ((((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->m8) == 0x200) {
                                            var_v0_2 = 6;
                                        }
                                        (((Rec_func_800DDD00_program_800B82B0_1_D_80135C50_program_800B82B0_1 *) D_80135C50_program_800B82B0_1)->m14) = var_v0_2;
                                        func_800DDFB0_program_800B82B0_1(temp_a0, temp_a1, var_s4, temp_lo);
                                        var_v0 = var_s4 + 1;
                                    }
                                }
                            }
                        }
                    }
                    var_s4 = var_v0;
                    var_s2 += 0x40;
                    var_s3 += 0x40;
                } while (var_v0 < (((Rec_func_800DDD00_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4));
            }
            var_s0 = (((Rec_func_800DDD00_program_800B82B0_1_var_s0 *) var_s0)->mC);
        } while (var_s0 != 0);
    }
}
