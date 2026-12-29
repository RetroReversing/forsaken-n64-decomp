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

extern s16 gPhase;
extern s16 gSceneStepTable[4];
void * memFill(void *dest, s32 value, u32 size);
s32 func_80111B34_program_800B82B0_1(s16, s32, f32, s32, f32 *); /* extern */
extern f32 D_800C4B0C_program_800B82B0_1;
extern f32 D_800C4B10_program_800B82B0_1;
extern f32 D_800C4B14_program_800B82B0_1;
extern f32 D_800C4B18_program_800B82B0_1;
extern f32 D_800C4B1C_program_800B82B0_1;
extern u8 D_80136ED0_program_800B82B0_1;
extern s32 D_8014B780_program_800B82B0_1;
extern void *D_8014B7A8_program_800B82B0_1;
extern char D_8014B970_program_800B82B0_1[];
extern s16 D_8014B974_program_800B82B0_1;
extern void *D_8014E428_program_800B82B0_1;
extern void *D_8014E430_program_800B82B0_1;
extern void *D_8014E438_program_800B82B0_1;
extern void *D_8014E43C_program_800B82B0_1;
extern char D_8014E520_program_800B82B0_1[];
extern s16 D_8014EB18_program_800B82B0_1;
extern char D_801ED2B0_program_800B82B0_1[];
extern char D_801ED568_program_800B82B0_1[];
extern f32 D_801ED588_program_800B82B0_1;
extern f32 D_801ED590_program_800B82B0_1;
extern f32 D_801ED594_program_800B82B0_1;
extern f32 D_801ED618_program_800B82B0_1;

typedef struct {
    char pad0[0x4];
    s16 m4;
} Rec_func_80111CC0_program_800B82B0_1_D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0xF4];
    s16 mF4;
} Rec_func_80111CC0_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x28];
    void *m28;
    char pad2C[0x64];
    void *m90;
} Rec_func_80111CC0_program_800B82B0_1_var_s0_2;
typedef struct {
    char pad0[0x28];
    void *m28;
    char pad2C[0x64];
    void *m90;
} Rec_func_80111CC0_program_800B82B0_1_var_s0_3;
typedef struct {
    char pad0[0x28];
    void *m28;
    char pad2C[0x64];
    void *m90;
} Rec_func_80111CC0_program_800B82B0_1_var_s0_4;
typedef struct {
    char pad0[0x28];
    void *m28;
    char pad2C[0x5B];
    u8 m87;
    char pad88[0x8];
    void *m90;
} Rec_func_80111CC0_program_800B82B0_1_var_s0_5;
typedef struct {
    char pad0[0x64];
    void *m64;
    char pad68[0x14];
    void *m7C;
} Rec_func_80111CC0_program_800B82B0_1_var_a0;
typedef struct {
    char pad0[0xB0];
    void *mB0;
    char padB4[0x28];
    s32 mDC;
    u8 mE0;
} Rec_func_80111CC0_program_800B82B0_1_temp_s1;

void func_80111CC0_program_800B82B0_1(void *arg0, s32 arg1) {
    s32 sp18[16];
    f32 temp_a2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 var_fs0;
    f32 var_fv1;
    f32 var_fv1_2;
    s16 temp_s3;
    s32 *temp_v1_2;
    s32 *var_s1_2;
    s32 *var_v1_2;
    s32 temp_v1;
    s32 var_a3;
    s32 var_s0;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s0_8;
    s32 var_s0_9;
    void *temp_s1;
    void *var_a0;
    void *var_s0_2;
    void *var_s0_3;
    void *var_s0_4;
    void *var_s0_5;
    void *var_s2;

    var_a3 = 0;
    if ((((Rec_func_80111CC0_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4) > 0) {
        do {
            *(&D_801ED618_program_800B82B0_1 + var_a3) = 0.0f;
            var_a3 += 1;
        } while (var_a3 < (((Rec_func_80111CC0_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4));
    }
    temp_s3 = gSceneStepTable[(((Rec_func_80111CC0_program_800B82B0_1_arg0 *) arg0)->mF4)];
    var_s0 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        var_s2 = (s8 *)D_8014E520_program_800B82B0_1 + 0xF4;
        do {
            if (!(M2C_FIELD(var_s2, s32 *, -0x18) & 0xC0000) && (((s32 *)((u8 *)D_8014E520_program_800B82B0_1 + var_s0 * 380)) != arg0)) {
                temp_v1 = M2C_FIELD(var_s2, s16 *, 0) * 4;
                func_80111B34_program_800B82B0_1(temp_s3, 0, *(s32 *)(temp_v1 + (s8 *)&D_801ED2B0_program_800B82B0_1), M2C_FIELD((temp_v1 + arg1), s32 *, 0x48), &D_801ED618_program_800B82B0_1);
            }
            var_s0 += 1;
            var_s2 += 0x17C;
        } while (var_s0 < D_8014EB18_program_800B82B0_1);
    }
    var_s0_2 = D_8014E430_program_800B82B0_1;
    temp_fs0 = D_801ED588_program_800B82B0_1;
    if (var_s0_2 != NULL) {
        do {
            func_80111B34_program_800B82B0_1(temp_s3, 0, temp_fs0, (s32) M2C_FIELD((((Rec_func_80111CC0_program_800B82B0_1_var_s0_2 *) var_s0_2)->m28), s16 *, 0xE), &D_801ED618_program_800B82B0_1);
            var_s0_2 = (((Rec_func_80111CC0_program_800B82B0_1_var_s0_2 *) var_s0_2)->m90);
        } while (var_s0_2 != NULL);
    }
    var_s0_3 = D_8014E438_program_800B82B0_1;
    temp_fs0_2 = D_801ED590_program_800B82B0_1;
    if (var_s0_3 != NULL) {
        do {
            func_80111B34_program_800B82B0_1(temp_s3, 0, temp_fs0_2, (s32) M2C_FIELD((((Rec_func_80111CC0_program_800B82B0_1_var_s0_3 *) var_s0_3)->m28), s16 *, 0xE), &D_801ED618_program_800B82B0_1);
            var_s0_3 = (((Rec_func_80111CC0_program_800B82B0_1_var_s0_3 *) var_s0_3)->m90);
        } while (var_s0_3 != NULL);
    }
    var_s0_4 = D_8014E43C_program_800B82B0_1;
    temp_fs0_3 = D_801ED594_program_800B82B0_1;
    if (var_s0_4 != NULL) {
        do {
            func_80111B34_program_800B82B0_1(temp_s3, 0, temp_fs0_3, (s32) M2C_FIELD((((Rec_func_80111CC0_program_800B82B0_1_var_s0_4 *) var_s0_4)->m28), s16 *, 0xE), &D_801ED618_program_800B82B0_1);
            var_s0_4 = (((Rec_func_80111CC0_program_800B82B0_1_var_s0_4 *) var_s0_4)->m90);
        } while (var_s0_4 != NULL);
    }
    var_s0_5 = D_8014E428_program_800B82B0_1;
    temp_fs0_4 = *(s32 *)((D_80136ED0_program_800B82B0_1 * 4) + (s8 *)&D_801ED568_program_800B82B0_1);
    if (var_s0_5 != NULL) {
        do {
            if ((u8) (((Rec_func_80111CC0_program_800B82B0_1_var_s0_5 *) var_s0_5)->m87) >= 2U) {
                func_80111B34_program_800B82B0_1(temp_s3, 0, temp_fs0_4, (s32) M2C_FIELD((((Rec_func_80111CC0_program_800B82B0_1_var_s0_5 *) var_s0_5)->m28), s16 *, 0xE), &D_801ED618_program_800B82B0_1);
            }
            var_s0_5 = (((Rec_func_80111CC0_program_800B82B0_1_var_s0_5 *) var_s0_5)->m90);
        } while (var_s0_5 != NULL);
    }
    if (gPhase == 7) {
        if (D_8014B780_program_800B82B0_1 != 0) {
            memFill(&sp18[0], 0, 0x100U);
            var_fs0 = 0.0f;
            var_s0_6 = 0;
            if ((((Rec_func_80111CC0_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4) > 0) {
                var_v1_2 = &sp18[0];
                do {
                    *var_v1_2 = 0;
                    var_s0_6 += 1;
                    var_v1_2 += 1;
                } while (var_s0_6 < (((Rec_func_80111CC0_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4));
            }
            var_a0 = D_8014B7A8_program_800B82B0_1;
            if (var_a0 != NULL) {
                do {
                    temp_s1 = (((Rec_func_80111CC0_program_800B82B0_1_var_a0 *) var_a0)->m64);
                    if (!((((Rec_func_80111CC0_program_800B82B0_1_temp_s1 *) temp_s1)->mDC) & 0xC0000) && ((((Rec_func_80111CC0_program_800B82B0_1_temp_s1 *) temp_s1)->mE0) == 1)) {
                        temp_v1_2 = &(&sp18[0])[M2C_FIELD((((Rec_func_80111CC0_program_800B82B0_1_temp_s1 *) temp_s1)->mB0), s16 *, 0xE)];
                        var_fs0 += D_800C4B0C_program_800B82B0_1;
                        *temp_v1_2 += 1;
                    }
                    var_a0 = (((Rec_func_80111CC0_program_800B82B0_1_var_a0 *) var_a0)->m7C);
                } while (var_a0 != NULL);
            }
            if (D_800C4B10_program_800B82B0_1 < var_fs0) {
                var_s0_7 = 0;
                if ((((Rec_func_80111CC0_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4) > 0) {
                    temp_fs1 = D_800C4B14_program_800B82B0_1;
                    var_s1_2 = &sp18[0];
                    do {
                        temp_a2 = ((f32) *var_s1_2 * temp_fs1) / var_fs0;
                        var_s1_2 += 1;
                        func_80111B34_program_800B82B0_1(temp_s3, 4, temp_a2, var_s0_7, &D_801ED618_program_800B82B0_1);
                        var_s0_7 += 1;
                    } while (var_s0_7 < (((Rec_func_80111CC0_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4));
                }
            }
        }
    }
    var_fv1 = 0.0f;
    var_s0_8 = 0;
    if (D_8014B974_program_800B82B0_1 > 0) {
        do {
            temp_fv0 = *(&D_801ED618_program_800B82B0_1 + var_s0_8);
            var_s0_8 += 1;
            var_fv1 += temp_fv0;
        } while (var_s0_8 < D_8014B974_program_800B82B0_1);
    }
    if (D_800C4B18_program_800B82B0_1 < var_fv1) {
        var_fv1_2 = D_800C4B1C_program_800B82B0_1 / var_fv1;
    } else {
        var_fv1_2 = 0.0f;
    }
    var_s0_9 = 0;
    if ((((Rec_func_80111CC0_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4) > 0) {
        do {
            var_s0_9 += 1;
            *(&D_801ED618_program_800B82B0_1 + var_s0_9 - 1) *= var_fv1_2;
        } while (var_s0_9 < (((Rec_func_80111CC0_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m4));
    }
}
