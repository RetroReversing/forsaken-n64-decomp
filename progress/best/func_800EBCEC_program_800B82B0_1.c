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

void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
s32 func_800D9768_program_800B82B0_1(s32, s32, M2C_UNK *, s32); /* extern */
s32 func_800E548C_program_800B82B0_1(M2C_UNK *);    /* extern */
M2C_UNK func_800EB130_program_800B82B0_1(M2C_UNK *, void *, f32); /* extern */
s32 func_80107F78_program_800B82B0_1();             /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
extern f64 D_800B94A8_program_800B82B0_1;
extern f32 D_800B94B0_program_800B82B0_1;
extern void *D_801280B8_program_800B82B0_1;
extern void *D_8012CF90_program_800B82B0_1;
extern M2C_UNK D_8014A770_program_800B82B0_1;
extern s32 D_8014AE84_program_800B82B0_1;
extern void *D_8014AF88_program_800B82B0_1;
extern void *D_8014E3B0_program_800B82B0_1;
extern s32 D_8014E3B4_program_800B82B0_1;
extern void *D_8014EB2C_program_800B82B0_1;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800EBCEC_program_800B82B0_1_D_8014AF88_program_800B82B0_1;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0xD6];
    s32 mDC;
    char padE0[0x16];
    s16 mF6;
    char padF8[0x3C];
    void *m134;
} Rec_func_800EBCEC_program_800B82B0_1_var_s1;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0x3A];
    s32 m40;
} Rec_func_800EBCEC_program_800B82B0_1_arg0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_800EBCEC_program_800B82B0_1_D_8014BC20_program_800B82B0_1;
extern Rec_func_800EBCEC_program_800B82B0_1_D_8014BC20_program_800B82B0_1 D_8014BC20_program_800B82B0_1;
typedef struct {
    char pad0[0x50];
    u8 m50;
    char pad51[0x13];
    s32 m64;
} Rec_func_800EBCEC_program_800B82B0_1_D_801280B8_program_800B82B0_1;
typedef struct {
    char pad0[0x34];
    void *m34;
    s32 m38;
} Rec_func_800EBCEC_program_800B82B0_1_temp_v0_2;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
} Rec_func_800EBCEC_program_800B82B0_1_D_8014AE50_program_800B82B0_1;
extern Rec_func_800EBCEC_program_800B82B0_1_D_8014AE50_program_800B82B0_1 D_8014AE50_program_800B82B0_1;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_800EBCEC_program_800B82B0_1_D_8014E3B8_program_800B82B0_1;
extern Rec_func_800EBCEC_program_800B82B0_1_D_8014E3B8_program_800B82B0_1 D_8014E3B8_program_800B82B0_1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800EBCEC_program_800B82B0_1_D_8014E3C0_program_800B82B0_1;
extern Rec_func_800EBCEC_program_800B82B0_1_D_8014E3C0_program_800B82B0_1 D_8014E3C0_program_800B82B0_1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800EBCEC_program_800B82B0_1_D_8014AFC0_program_800B82B0_1;
extern Rec_func_800EBCEC_program_800B82B0_1_D_8014AFC0_program_800B82B0_1 D_8014AFC0_program_800B82B0_1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800EBCEC_program_800B82B0_1_arg2;
typedef struct {
    void *m0;
    void *m4;
    void *m8;
    void *mC;
    s32 m10;
} Rec_func_800EBCEC_program_800B82B0_1_D_8012CF90_program_800B82B0_1;

s32 func_800EBCEC_program_800B82B0_1(M2C_UNK *arg0, s32 arg1, void *arg2, u32 arg3) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    M2C_UNK sp20;
    s32 sp28;
    f32 temp_fv1;
    f64 var_ft0;
    s16 temp_v0_4;
    s16 temp_v1;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 var_s6;
    u32 temp_v0_5;
    void *temp_v0_2;
    void *var_s1;

    var_s6 = 0;
    sp28 = D_8014AE84_program_800B82B0_1;
    if (D_8014AF88_program_800B82B0_1 != NULL) {
        sp10 = (((Rec_func_800EBCEC_program_800B82B0_1_D_8014AF88_program_800B82B0_1 *) D_8014AF88_program_800B82B0_1)->m0);
        sp14 = (((Rec_func_800EBCEC_program_800B82B0_1_D_8014AF88_program_800B82B0_1 *) D_8014AF88_program_800B82B0_1)->m4);
        sp18 = (((Rec_func_800EBCEC_program_800B82B0_1_D_8014AF88_program_800B82B0_1 *) D_8014AF88_program_800B82B0_1)->m8);
        sp1C = (((Rec_func_800EBCEC_program_800B82B0_1_D_8014AF88_program_800B82B0_1 *) D_8014AF88_program_800B82B0_1)->mC);
    }
    func_800E5B04_program_800B82B0_1(&D_8014AE50_program_800B82B0_1, &sp20);
    var_s1 = D_8014EB2C_program_800B82B0_1;
    D_8014E3B4_program_800B82B0_1 = 0x4000;
    if (var_s1 != NULL) {
loop_4:
        if (!((((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->mDC) & 0xC0000) && (var_s1 != (((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m40))) {
            D_8014BC20_program_800B82B0_1.m0 = (s16) ((((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->m0) - (((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m0));
            D_8014BC20_program_800B82B0_1.m2 = (s16) ((((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->m2) - (((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m2));
            D_8014BC20_program_800B82B0_1.m4 = (s16) ((((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->m4) - (((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m4));
            temp_v0 = func_800E548C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1);
            var_ft0 = (f64) temp_v0;
            if (temp_v0 < 0) {
                var_ft0 += D_800B94A8_program_800B82B0_1;
            }
            temp_fv1 = (f32) var_ft0;
            if (temp_fv1 <= ((f32) (((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->mF6) * D_800B94B0_program_800B82B0_1)) {
                func_800EB130_program_800B82B0_1(arg0, var_s1, temp_fv1);
            }
            if ((D_801280B8_program_800B82B0_1 != NULL) && ((((Rec_func_800EBCEC_program_800B82B0_1_D_801280B8_program_800B82B0_1 *) D_801280B8_program_800B82B0_1)->m64) == var_s1)) {
                temp_v0_2 = *(((((Rec_func_800EBCEC_program_800B82B0_1_D_801280B8_program_800B82B0_1 *) D_801280B8_program_800B82B0_1)->m50) * 4) + &D_8014A770_program_800B82B0_1);
                if (func_800D9768_program_800B82B0_1(M2C_FIELD((((Rec_func_800EBCEC_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m34), s32 *, 0x2C), (((Rec_func_800EBCEC_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m38), arg0, arg1) != 0) {
                    D_8014BC20_program_800B82B0_1.m0 = (s16) (D_8014AE50_program_800B82B0_1.m0 - (((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m0));
                    D_8014BC20_program_800B82B0_1.m2 = (s16) (D_8014AE50_program_800B82B0_1.m2 - (((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m2));
                    var_s6 = 1;
                    D_8014BC20_program_800B82B0_1.m4 = (s16) (D_8014AE50_program_800B82B0_1.m4 - (((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m4));
                    temp_v0_3 = func_800E548C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1);
                    D_8014E3B8_program_800B82B0_1.m0 = M2C_UNALIGNED32(D_8014AE50_program_800B82B0_1.m0);
                    D_8014E3B8_program_800B82B0_1.m4 = M2C_UNALIGNED32(D_8014AE50_program_800B82B0_1.m4);
                    D_8014E3C0_program_800B82B0_1.m0 = (s32) D_8014AFC0_program_800B82B0_1.m0;
                    D_8014E3C0_program_800B82B0_1.m4 = (s32) D_8014AFC0_program_800B82B0_1.m4;
                    D_8014E3C0_program_800B82B0_1.m8 = (s32) D_8014AFC0_program_800B82B0_1.m8;
                    D_8014E3C0_program_800B82B0_1.mC = (s32) D_8014AFC0_program_800B82B0_1.mC;
                    D_8014E3B4_program_800B82B0_1 = temp_v0_3;
                    D_8014E3B0_program_800B82B0_1 = var_s1;
                } else {
                    goto block_21;
                }
            } else {
                temp_v1 = (((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->mF6);
                if ((u32) temp_v1 >= (u32) temp_v0) {
                    D_8014BC20_program_800B82B0_1.m0 = (s16) ((((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m0) - ((s32) ((((Rec_func_800EBCEC_program_800B82B0_1_arg2 *) arg2)->m0) << 9) >> 0xC));
                    D_8014BC20_program_800B82B0_1.m2 = (s16) ((((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m2) - ((s32) ((((Rec_func_800EBCEC_program_800B82B0_1_arg2 *) arg2)->m4) << 9) >> 0xC));
                    D_8014BC20_program_800B82B0_1.m4 = (s16) ((((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m4) - ((s32) ((((Rec_func_800EBCEC_program_800B82B0_1_arg2 *) arg2)->m8) << 9) >> 0xC));
                    temp_v0_4 = (((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->mF6);
                    (((Rec_func_800EBCEC_program_800B82B0_1_D_8012CF90_program_800B82B0_1 *) D_8012CF90_program_800B82B0_1)->m0) = var_s1;
                    (((Rec_func_800EBCEC_program_800B82B0_1_D_8012CF90_program_800B82B0_1 *) D_8012CF90_program_800B82B0_1)->m4) = &D_8014BC20_program_800B82B0_1;
                    (((Rec_func_800EBCEC_program_800B82B0_1_D_8012CF90_program_800B82B0_1 *) D_8012CF90_program_800B82B0_1)->m8) = arg2;
                    (((Rec_func_800EBCEC_program_800B82B0_1_D_8012CF90_program_800B82B0_1 *) D_8012CF90_program_800B82B0_1)->mC) = &D_8014E3B8_program_800B82B0_1;
                    (((Rec_func_800EBCEC_program_800B82B0_1_D_8012CF90_program_800B82B0_1 *) D_8012CF90_program_800B82B0_1)->m10) = (s32) (temp_v0_4 * temp_v0_4);
                    func_80107F78_program_800B82B0_1();
                    D_8014E3C0_program_800B82B0_1.m0 = (s32) (D_8014E3B8_program_800B82B0_1.m0 - (s16) (((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->m0));
                    D_8014E3C0_program_800B82B0_1.m4 = (s32) (D_8014E3B8_program_800B82B0_1.m2 - (s16) (((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->m2));
                    D_8014E3C0_program_800B82B0_1.m8 = (s32) (D_8014E3B8_program_800B82B0_1.m4 - (s16) (((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->m4));
                    func_8010B24C_program_800B82B0_1(&D_8014E3C0_program_800B82B0_1, &D_8014E3C0_program_800B82B0_1);
                    var_s6 = 1;
                    D_8014E3B0_program_800B82B0_1 = var_s1;
                    D_8014E3C0_program_800B82B0_1.mC = (s32) -((D_8014E3B8_program_800B82B0_1.m0 * D_8014E3C0_program_800B82B0_1.m0) + (D_8014E3B8_program_800B82B0_1.m2 * D_8014E3C0_program_800B82B0_1.m4) + (D_8014E3B8_program_800B82B0_1.m4 * D_8014E3C0_program_800B82B0_1.m8));
                    D_8014E3B4_program_800B82B0_1 = (s32) (((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->mF6);
                } else {
                    if (arg3 >= (u32) (temp_v0 - temp_v1)) {
                        (((Rec_func_800EBCEC_program_800B82B0_1_D_8012CF90_program_800B82B0_1 *) D_8012CF90_program_800B82B0_1)->m0) = var_s1;
                        (((Rec_func_800EBCEC_program_800B82B0_1_D_8012CF90_program_800B82B0_1 *) D_8012CF90_program_800B82B0_1)->m4) = arg0;
                        (((Rec_func_800EBCEC_program_800B82B0_1_D_8012CF90_program_800B82B0_1 *) D_8012CF90_program_800B82B0_1)->mC) = &D_8014E3B8_program_800B82B0_1;
                        (((Rec_func_800EBCEC_program_800B82B0_1_D_8012CF90_program_800B82B0_1 *) D_8012CF90_program_800B82B0_1)->m8) = arg2;
                        (((Rec_func_800EBCEC_program_800B82B0_1_D_8012CF90_program_800B82B0_1 *) D_8012CF90_program_800B82B0_1)->m10) = (s32) (temp_v1 * temp_v1);
                        if (func_80107F78_program_800B82B0_1() != 0) {
                            D_8014BC20_program_800B82B0_1.m0 = (s16) ((u16) D_8014E3B8_program_800B82B0_1.m0 - (((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m0));
                            D_8014BC20_program_800B82B0_1.m2 = (s16) ((u16) D_8014E3B8_program_800B82B0_1.m2 - (((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m2));
                            D_8014BC20_program_800B82B0_1.m4 = (s16) ((u16) D_8014E3B8_program_800B82B0_1.m4 - (((Rec_func_800EBCEC_program_800B82B0_1_arg0 *) arg0)->m4));
                            temp_v0_5 = func_800E548C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1);
                            if (((u32) D_8014E3B4_program_800B82B0_1 >= temp_v0_5) && (arg3 >= temp_v0_5)) {
                                D_8014E3C0_program_800B82B0_1.m0 = (s32) (D_8014E3B8_program_800B82B0_1.m0 - (s16) (((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->m0));
                                D_8014E3C0_program_800B82B0_1.m4 = (s32) (D_8014E3B8_program_800B82B0_1.m2 - (s16) (((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->m2));
                                D_8014E3C0_program_800B82B0_1.m8 = (s32) (D_8014E3B8_program_800B82B0_1.m4 - (s16) (((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->m4));
                                func_8010B24C_program_800B82B0_1(&D_8014E3C0_program_800B82B0_1, &D_8014E3C0_program_800B82B0_1);
                                var_s6 = 1;
                                D_8014E3B4_program_800B82B0_1 = (s32) temp_v0_5;
                                D_8014E3B0_program_800B82B0_1 = var_s1;
                                D_8014E3C0_program_800B82B0_1.mC = (s32) -((D_8014E3B8_program_800B82B0_1.m0 * D_8014E3C0_program_800B82B0_1.m0) + (D_8014E3B8_program_800B82B0_1.m2 * D_8014E3C0_program_800B82B0_1.m4) + (D_8014E3B8_program_800B82B0_1.m4 * D_8014E3C0_program_800B82B0_1.m8));
                            }
                        }
                    }
                    goto block_21;
                }
            }
        } else {
block_21:
            var_s1 = (((Rec_func_800EBCEC_program_800B82B0_1_var_s1 *) var_s1)->m134);
            if (var_s1 != NULL) {
                goto loop_4;
            }
        }
    }
    D_8014AE84_program_800B82B0_1 = sp28;
    if (D_8014AF88_program_800B82B0_1 != NULL) {
        (((Rec_func_800EBCEC_program_800B82B0_1_D_8014AF88_program_800B82B0_1 *) D_8014AF88_program_800B82B0_1)->m0) = sp10;
        (((Rec_func_800EBCEC_program_800B82B0_1_D_8014AF88_program_800B82B0_1 *) D_8014AF88_program_800B82B0_1)->m4) = sp14;
        (((Rec_func_800EBCEC_program_800B82B0_1_D_8014AF88_program_800B82B0_1 *) D_8014AF88_program_800B82B0_1)->m8) = sp18;
        (((Rec_func_800EBCEC_program_800B82B0_1_D_8014AF88_program_800B82B0_1 *) D_8014AF88_program_800B82B0_1)->mC) = sp1C;
    }
    func_800E5B04_program_800B82B0_1(&sp20, &D_8014AE50_program_800B82B0_1);
    return var_s6;
}
