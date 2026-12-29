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

void func_800D05D0_program_800B82B0_1(void *); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800D0644_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D06AC_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D078C_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D08BC_program_800B82B0_1(f32, void *, void *, void *, M2C_UNK *, s32); /* extern */
M2C_UNK func_800D0B60_program_800B82B0_1(void *, void *, M2C_UNK *); /* extern */
M2C_UNK func_800D210C_program_800B82B0_1(M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800D3160_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D4850_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E8588_program_800B82B0_1(void *, void *, void *, u8); /* extern */
M2C_UNK func_800E894C_program_800B82B0_1(void *, void *, void *, u8); /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
extern f32 D_800B8C30_program_800B82B0_1;
extern f32 D_800B8C34_program_800B82B0_1;
extern M2C_UNK D_80127ED0_program_800B82B0_1;
extern M2C_UNK D_80129804_program_800B82B0_1;
extern u16 D_80129FFE_program_800B82B0_1;
extern M2C_UNK D_8012D468_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0x22];
    s32 m28;
} Rec_func_800D3350_program_800B82B0_1_temp_a0;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    char pad6[0xAA];
    s32 mB0;
    char padB4[0x38];
    u8 mEC;
    char padED[0x1];
    u8 mEE;
    char padEF[0x7];
    s16 mF6;
} Rec_func_800D3350_program_800B82B0_1_temp_s1;
typedef struct {
    char pad0[0xAC];
    void *mAC;
    char padB0[0x10];
    u16 mC0;
} Rec_func_800D3350_program_800B82B0_1_temp_v1_4;
typedef struct {
    char pad0[0x1E];
    u8 m1E;
    char pad1F[0x5];
    f32 m24;
} Rec_func_800D3350_program_800B82B0_1_temp_a0_2;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_800D3350_program_800B82B0_1_temp_s3;
typedef struct {
    s32 m0;
    f32 m4;
    f32 m8;
    s32 mC;
} Rec_func_800D3350_program_800B82B0_1_D_8014ACB0_program_800B82B0_1;
extern Rec_func_800D3350_program_800B82B0_1_D_8014ACB0_program_800B82B0_1 D_8014ACB0_program_800B82B0_1;
typedef struct {
    char pad0[0x10];
    f32 m10;
    f32 m14;
    char pad18[0x8];
    s32 m20;
} Rec_func_800D3350_program_800B82B0_1_temp_v0_2;

void func_800D3350_program_800B82B0_1(void *arg0) {
    M2C_UNK sp18;
    M2C_UNK sp1C;
    s16 sp20;
    s16 sp22;
    s16 sp24;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_ft0;
    f32 var_ft1;
    s32 temp_v0;
    s32 temp_v1_6;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v1;
    u8 temp_v1_5;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s1;
    void *temp_s3;
    void *temp_v0_2;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *var_a0;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    func_800D210C_program_800B82B0_1(0, 0);
    temp_s3 = M2C_FIELD(arg0, M2C_UNK **, 0x58);
    if (temp_s3 == NULL) {
        func_800D0644_program_800B82B0_1(arg0);
        return;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x20) & 0x10000) || !(M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x2000) || (temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x44), sp20 = (((Rec_func_800D3350_program_800B82B0_1_temp_a0 *) temp_a0)->m0) - (((Rec_func_800D3350_program_800B82B0_1_temp_s1 *) temp_s1)->m0), sp22 = (((Rec_func_800D3350_program_800B82B0_1_temp_a0 *) temp_a0)->m2) - (((Rec_func_800D3350_program_800B82B0_1_temp_s1 *) temp_s1)->m2), sp24 = (((Rec_func_800D3350_program_800B82B0_1_temp_a0 *) temp_a0)->m4) - (((Rec_func_800D3350_program_800B82B0_1_temp_s1 *) temp_s1)->m4), (func_80105BCC_program_800B82B0_1((((Rec_func_800D3350_program_800B82B0_1_temp_s1 *) temp_s1)->mB0), temp_s1, &sp20, &D_8014BC20_program_800B82B0_1, (((Rec_func_800D3350_program_800B82B0_1_temp_a0 *) temp_a0)->m28)) == 0))) {
        temp_v1 = M2C_FIELD(arg0, u16 *, 0x30) - D_80129FFE_program_800B82B0_1;
        M2C_FIELD(arg0, u16 *, 0x30) = temp_v1;
        if (temp_v1 & 0x8000) {
            M2C_FIELD(arg0, u16 *, 0x30) = 0U;
        }
        if (M2C_FIELD(arg0, s32 *, 0x20) & 0x408) {
            M2C_FIELD(arg0, s32 *, 0x5C) = 0;
            if (!(M2C_FIELD(arg0, s32 *, 0x20) & 0x20)) {
                if (((((Rec_func_800D3350_program_800B82B0_1_temp_s1 *) temp_s1)->mEC) == 0) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), u8 *, 0x1E) != 9)) {
                    temp_v1_2 = (M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1;
                    (((Rec_func_800D3350_program_800B82B0_1_temp_s1 *) temp_s1)->mEC) = (u8) (M2C_FIELD(temp_v1_2, u8 *, 0x19) + (guRandom() % (s16) M2C_FIELD(temp_v1_2, s16 *, 0x18)));
                    func_800E8588_program_800B82B0_1(arg0, temp_s1 + 0x8C, temp_s1, M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), u8 *, 0x1E));
                }
                if (((((Rec_func_800D3350_program_800B82B0_1_temp_s1 *) temp_s1)->mEE) == 0) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), u8 *, 0x1F) != 0xC)) {
                    temp_v1_3 = (M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1;
                    (((Rec_func_800D3350_program_800B82B0_1_temp_s1 *) temp_s1)->mEE) = (u8) (M2C_FIELD(temp_v1_3, u8 *, 0x1B) + (guRandom() % (s16) M2C_FIELD(temp_v1_3, s16 *, 0x1A)));
                    func_800E894C_program_800B82B0_1(arg0, temp_s1 + 0x8C, temp_s1, M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), u8 *, 0x1F));
                }
            }
            if (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x20000) {
                temp_v1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
                if ((u32) ((u16) M2C_FIELD((((Rec_func_800D3350_program_800B82B0_1_temp_v1_4 *) temp_v1_4)->mAC), u16 *, 6) >> 2) >= (u16) (((Rec_func_800D3350_program_800B82B0_1_temp_v1_4 *) temp_v1_4)->mC0)) {
                    func_800D05D0_program_800B82B0_1(arg0);
                    return;
                }
            }
            func_800D4850_program_800B82B0_1(arg0);
            if (M2C_FIELD(arg0, u8 *, 0x50) == 0x18) {
                func_800D3160_program_800B82B0_1(arg0);
            }
            temp_a0_2 = (M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1;
            temp_v1_5 = (((Rec_func_800D3350_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m1E);
            if (temp_v1_5 != 9) {
                func_800D08BC_program_800B82B0_1((((Rec_func_800D3350_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m24), temp_a0_2, temp_s1, temp_s3, &sp18, (s32) M2C_FIELD(((temp_v1_5 << 5) + &D_8012D468_program_800B82B0_1), s16 *, 2));
                var_a0 = temp_s1 + 0x6C;
            } else {
                sp18 = M2C_UNALIGNED32((((Rec_func_800D3350_program_800B82B0_1_temp_s3 *) temp_s3)->m0));
                sp1C = M2C_UNALIGNED32((((Rec_func_800D3350_program_800B82B0_1_temp_s3 *) temp_s3)->m4));
                var_a0 = temp_s1 + 0x6C;
            }
            func_800D0B60_program_800B82B0_1(var_a0, temp_s1, &sp18);
            if (!(M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x800)) {
                M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | D_8014ACB0_program_800B82B0_1.m0);
            } else {
                temp_v1_6 = M2C_FIELD(arg0, s32 *, 0x1C) | (D_8014ACB0_program_800B82B0_1.m0 & 0xC0);
                M2C_FIELD(arg0, s32 *, 0x1C) = temp_v1_6;
                var_v0 = temp_v1_6 | 0x10;
                if ((D_8014ACB0_program_800B82B0_1.m0 & 0x100) || (var_v0 = temp_v1_6 | 0x20, ((D_8014ACB0_program_800B82B0_1.m0 & 0x200) != 0))) {
                    M2C_FIELD(arg0, s32 *, 0x1C) = var_v0;
                }
            }
            if (M2C_FIELD(arg0, s16 *, 0x4C) != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x20) & 0x10000) {
                    goto block_32;
                }
                temp_v0 = M2C_FIELD(arg0, s32 *, 0x1C) & 0x3C0;
                M2C_FIELD(arg0, s32 *, 0x1C) = temp_v0;
                var_v0_2 = temp_v0 | M2C_FIELD(arg0, u16 *, 0x4E);
                goto block_52;
            }
            temp_fv0 = (f32) ((s16) (((Rec_func_800D3350_program_800B82B0_1_temp_s1 *) temp_s1)->m0) - (((Rec_func_800D3350_program_800B82B0_1_temp_s3 *) temp_s3)->m0));
            temp_ft0 = (f32) ((s16) (((Rec_func_800D3350_program_800B82B0_1_temp_s1 *) temp_s1)->m2) - (((Rec_func_800D3350_program_800B82B0_1_temp_s3 *) temp_s3)->m2));
            temp_fv1 = (f32) ((s16) (((Rec_func_800D3350_program_800B82B0_1_temp_s1 *) temp_s1)->m4) - (((Rec_func_800D3350_program_800B82B0_1_temp_s3 *) temp_s3)->m4));
            temp_v0_2 = (M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1;
            var_ft1 = (((Rec_func_800D3350_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m14);
            var_ft0 = (((Rec_func_800D3350_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m10);
            temp_ft2 = var_ft1 - var_ft0;
            temp_ft3 = sqrtf((temp_fv0 * temp_fv0) + (temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1));
            if (((((Rec_func_800D3350_program_800B82B0_1_temp_v0_2 *) temp_v0_2)->m20) & 0x400) && (M2C_FIELD(arg0, s32 *, 0x20) & 0x800)) {
                temp_fv1_2 = *((M2C_FIELD(arg0, u8 *, 0x19) * 8) + &D_80127ED0_program_800B82B0_1);
                if (temp_fv1_2 != 0.0f) {
                    if (temp_fv1_2 < var_ft0) {
                        var_ft1 = temp_fv1_2;
                        var_ft0 = var_ft1 - temp_ft2;
                        temp_fv0_2 = (f32) (((Rec_func_800D3350_program_800B82B0_1_temp_s1 *) temp_s1)->mF6);
                        if (var_ft0 < temp_fv0_2) {
                            var_ft0 = temp_fv0_2;
                        }
                    } else if (var_ft0 < temp_fv1_2) {
                        var_ft0 = temp_fv1_2;
                        var_ft1 = temp_fv1_2 + temp_ft2;
                    }
                }
            }
            if (temp_ft3 < var_ft0) {
                var_v0_2 = M2C_FIELD(arg0, s32 *, 0x1C) | 2;
                goto block_52;
            }
            if ((var_ft1 < temp_ft3) || (D_8014ACB0_program_800B82B0_1.m4 < D_800B8C30_program_800B82B0_1) || (D_800B8C34_program_800B82B0_1 < D_8014ACB0_program_800B82B0_1.m4) || (D_8014ACB0_program_800B82B0_1.m8 < D_800B8C30_program_800B82B0_1) || (D_800B8C34_program_800B82B0_1 < D_8014ACB0_program_800B82B0_1.m8)) {
                var_v0_2 = M2C_FIELD(arg0, s32 *, 0x1C) | 1;
block_52:
                M2C_FIELD(arg0, s32 *, 0x1C) = var_v0_2;
            }
            M2C_FIELD(arg0, f32 *, 0x24) = (f32) D_8014ACB0_program_800B82B0_1.m4;
            M2C_FIELD(arg0, f32 *, 0x28) = (f32) D_8014ACB0_program_800B82B0_1.m8;
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) D_8014ACB0_program_800B82B0_1.mC;
            return;
        }
        func_800D06AC_program_800B82B0_1(arg0);
        return;
    }
block_32:
    M2C_FIELD(arg0, s16 *, 0x4C) = 0;
    M2C_FIELD(arg0, s16 *, 0x4E) = 0;
    func_800D078C_program_800B82B0_1(arg0);
}
