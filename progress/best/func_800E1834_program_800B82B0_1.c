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

void func_800DBBDC_program_800B82B0_1(void *); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800E177C_program_800B82B0_1(s32, void *); /* extern */
M2C_UNK func_800E9150_program_800B82B0_1(s32, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800E93F8_program_800B82B0_1(s32, M2C_UNK *, s16); /* extern */
M2C_UNK func_800EA038_program_800B82B0_1(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800EA160_program_800B82B0_1(s32, M2C_UNK *, M2C_UNK *, s16); /* extern */
M2C_UNK func_800F5D08_program_800B82B0_1(M2C_UNK *, s32); /* extern */
M2C_UNK func_800F5D88_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK, f32); /* extern */
extern f32 D_800B90B8_program_800B82B0_1;
extern M2C_UNK D_80129FFC_program_800B82B0_1;
extern s32 D_8014B770_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;
extern s32 D_8014B9E4_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;

typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0xAA];
    s32 mB0;
    char padB4[0x28];
    u16 mDC;
    char padDE[0x16];
    s16 mF4;
    s16 mF6;
} Rec_func_800E1834_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0xC];
    u16 mC;
    char padE[0x22];
    s16 m30;
    char pad32[0x1E];
    u8 m50;
    char pad51[0x13];
    s32 m64;
    char pad68[0xC];
    void *m74;
    void *m78;
} Rec_func_800E1834_program_800B82B0_1_temp_s3;
typedef struct {
    char pad0[0x52];
    u8 m52;
} Rec_func_800E1834_program_800B82B0_1_temp_a0;
typedef struct {
    u16 m0;
    s16 m2;
    u16 m4;
} Rec_func_800E1834_program_800B82B0_1_D_8014BC20_program_800B82B0_1;
extern Rec_func_800E1834_program_800B82B0_1_D_8014BC20_program_800B82B0_1 D_8014BC20_program_800B82B0_1;

void func_800E1834_program_800B82B0_1(M2C_UNK *arg0) {
    s16 temp_a0_2;
    s32 *var_v1;
    s32 temp_s4;
    s32 var_a0;
    s32 var_s1;
    u32 temp_v1;
    u32 var_v0;
    void *temp_a0;
    void *temp_a1;
    void *temp_s3;

    temp_s3 = D_8014B788_program_800B82B0_1 + ((((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mF4) * 0x84);
    if (M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0) < (((Rec_func_800E1834_program_800B82B0_1_temp_s3 *) temp_s3)->m30)) {
        (((Rec_func_800E1834_program_800B82B0_1_temp_s3 *) temp_s3)->m30) = (s16) ((u16) (((Rec_func_800E1834_program_800B82B0_1_temp_s3 *) temp_s3)->m30) - M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2));
        return;
    }
    var_a0 = 0;
    if ((u8) (((Rec_func_800E1834_program_800B82B0_1_temp_s3 *) temp_s3)->m50) >= 0x2CU) {
        var_v1 = &D_8014B770_program_800B82B0_1;
        do {
            if (*var_v1 == temp_s3) {
                *var_v1 = 0;
            }
            var_a0 += 1;
            var_v1 += 4;
        } while (var_a0 < 4);
    }
    temp_a0 = (((Rec_func_800E1834_program_800B82B0_1_temp_s3 *) temp_s3)->m74);
    if ((temp_a0 != NULL) && ((((Rec_func_800E1834_program_800B82B0_1_temp_s3 *) temp_s3)->m50) == 0x19)) {
        (((Rec_func_800E1834_program_800B82B0_1_temp_a0 *) temp_a0)->m52) = (u8) ((((Rec_func_800E1834_program_800B82B0_1_temp_a0 *) temp_a0)->m52) - 1);
    }
    temp_a1 = (((Rec_func_800E1834_program_800B82B0_1_temp_s3 *) temp_s3)->m78);
    if (temp_a1 != NULL) {
        func_800E177C_program_800B82B0_1((((Rec_func_800E1834_program_800B82B0_1_temp_s3 *) temp_s3)->m64), temp_a1);
        temp_a0_2 = M2C_FIELD((((Rec_func_800E1834_program_800B82B0_1_temp_s3 *) temp_s3)->m78), s16 *, 0x18);
        if (temp_a0_2 != -1) {
            func_800DBBDC_program_800B82B0_1(D_8014B9E4_program_800B82B0_1 + (temp_a0_2 * 0x10));
        }
    }
    func_800F5D08_program_800B82B0_1(arg0, (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mB0));
    func_800F5D88_program_800B82B0_1(arg0);
    (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mDC) = (u16) (((((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mDC) & 0xFFFB) | 8);
    sfxStart3D(0x11, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B90B8_program_800B82B0_1);
    func_800EA160_program_800B82B0_1((((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mB0), arg0, arg0, (s16) ((((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mF6) * 3));
    if ((((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mDC) & 0x2000) {
        D_8014BC20_program_800B82B0_1.m0 = (u16) ((guRandom() % 31) - 0x10);
        D_8014BC20_program_800B82B0_1.m2 = (s16) -((guRandom() % 31) + 0x10);
        D_8014BC20_program_800B82B0_1.m4 = (u16) ((guRandom() % 31) - 0x10);
        func_800E9150_program_800B82B0_1((((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mB0), arg0, &D_8014BC20_program_800B82B0_1, 8);
    } else {
        func_800E93F8_program_800B82B0_1((((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mB0), arg0, (s16) ((guRandom() % 3) + 4));
    }
    if ((((Rec_func_800E1834_program_800B82B0_1_temp_s3 *) temp_s3)->mC) & 2) {
        func_800EA038_program_800B82B0_1(arg0, (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mB0), 0, 0, ((((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mF6) * 4) & 0xFFFF);
        if (!((((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mDC) & 0x2000)) {
            var_v0 = guRandom();
            temp_v1 = var_v0;
            if ((s32) temp_v1 < 0) {
                var_v0 = temp_v1 + 3;
            }
            temp_s4 = (temp_v1 - (((s32) var_v0 >> 2) * 4)) + 3;
            var_s1 = 0;
            if (temp_s4 > 0) {
                do {
                    D_8014BC20_program_800B82B0_1.m0 = (u16) (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->m0);
                    D_8014BC20_program_800B82B0_1.m2 = (s16) (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->m2);
                    D_8014BC20_program_800B82B0_1.m4 = (u16) (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->m4);
                    D_8014BC20_program_800B82B0_1.m0 = (u16) (D_8014BC20_program_800B82B0_1.m0 + ((u16) (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mF6) - ((guRandom() % (s16) (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mF6)) * 2)));
                    D_8014BC20_program_800B82B0_1.m2 = (s16) ((u16) D_8014BC20_program_800B82B0_1.m2 + ((u16) (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mF6) - ((guRandom() % (s16) (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mF6)) * 4)));
                    D_8014BC20_program_800B82B0_1.m4 = (u16) (D_8014BC20_program_800B82B0_1.m4 + ((u16) (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mF6) - ((guRandom() % (s16) (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mF6)) * 8)));
                    func_800EA160_program_800B82B0_1((((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mB0), arg0, &D_8014BC20_program_800B82B0_1, (((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mF6));
                    var_s1 += 1;
                    func_800E93F8_program_800B82B0_1((((Rec_func_800E1834_program_800B82B0_1_arg0 *) arg0)->mB0), &D_8014BC20_program_800B82B0_1, (s16) ((guRandom() % 3) + 4));
                } while (var_s1 < temp_s4);
            }
        }
    }
}
