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

M2C_UNK func_800D0644_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D0B60_program_800B82B0_1(void *, void *, s32); /* extern */
M2C_UNK func_800D210C_program_800B82B0_1(M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800D4850_program_800B82B0_1(void *);   /* extern */
void *func_800D82D4_program_800B82B0_1(s32, void *, s32); /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
extern f32 D_800B8C80_program_800B82B0_1;
extern f32 D_800B8C84_program_800B82B0_1;
extern f32 D_800B8C88_program_800B82B0_1;
extern f32 D_800B8C8C_program_800B82B0_1;
extern f32 D_800B8C90_program_800B82B0_1;
extern f32 D_800B8C94_program_800B82B0_1;
extern M2C_UNK D_80129804_program_800B82B0_1;
extern u16 D_80129FFE_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x10];
    s32 m1C;
    char pad20[0x4];
    f32 m24;
    f32 m28;
    s32 m2C;
    u16 m30;
    char pad32[0x1E];
    u8 m50;
    char pad51[0x7];
    void *m58;
    void *m5C;
    char pad60[0x4];
    void *m64;
} Rec_func_800D50A0_program_800B82B0_1_arg0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0xB6];
    void *mBC;
} Rec_func_800D50A0_program_800B82B0_1_temp_s2;
typedef struct {
    s32 m0;
    f32 m4;
    f32 m8;
    s32 mC;
} Rec_func_800D50A0_program_800B82B0_1_D_8014ACB0_program_800B82B0_1;
extern Rec_func_800D50A0_program_800B82B0_1_D_8014ACB0_program_800B82B0_1 D_8014ACB0_program_800B82B0_1;
typedef struct {
    char pad0[0xA];
    s16 mA;
    s16 mC;
    s16 mE;
    s16 m10;
} Rec_func_800D50A0_program_800B82B0_1_temp_a2;
typedef struct {
    char pad0[0xBC];
    s32 mBC;
} Rec_func_800D50A0_program_800B82B0_1_temp_s3;
typedef struct {
    char pad0[0xC];
    u16 mC;
    u16 mE;
    u16 m10;
} Rec_func_800D50A0_program_800B82B0_1_temp_v0;

void func_800D50A0_program_800B82B0_1(void *arg0) {
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_a1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_v0;
    u16 temp_v1;
    void *temp_a2;
    void *temp_s2;
    void *temp_s3;
    void *temp_v0;

    temp_s2 = (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m64);
    func_800D210C_program_800B82B0_1(0, 1);
    temp_s3 = (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m58);
    if (temp_s3 != NULL) {
        temp_v1 = (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m30) - D_80129FFE_program_800B82B0_1;
        (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m30) = temp_v1;
        if (temp_v1 & 0x8000) {
            (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m30) = 0U;
        }
        if ((((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m5C) == NULL) {
            (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m5C) = (void *) (((Rec_func_800D50A0_program_800B82B0_1_temp_s2 *) temp_s2)->mBC);
            (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m30) = (u16) M2C_FIELD((((((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m50) * 0x38) + &D_80129804_program_800B82B0_1), u16 *, 0x36);
        }
        func_800D4850_program_800B82B0_1(arg0);
        temp_a2 = (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m5C);
        if (temp_a2 != NULL) {
            if ((s16) (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m30) == 0) {
                goto block_7;
            }
            func_800D0B60_program_800B82B0_1(temp_s2 + 0x6C, temp_s2, temp_a2 + 0xC);
            temp_v1_2 = M2C_FIELD((((((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20);
            if (!(temp_v1_2 & 0x800)) {
                temp_a1 = (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m1C) | D_8014ACB0_program_800B82B0_1.m0;
                (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m1C) = temp_a1;
                if ((M2C_FIELD((((((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x40000) || ((D_8014ACB0_program_800B82B0_1.m4 < D_800B8C80_program_800B82B0_1) && (D_800B8C84_program_800B82B0_1 < D_8014ACB0_program_800B82B0_1.m4) && (D_8014ACB0_program_800B82B0_1.m8 < D_800B8C80_program_800B82B0_1) && (D_800B8C84_program_800B82B0_1 < D_8014ACB0_program_800B82B0_1.m8))) {
                    var_v0 = temp_a1 | 1;
                    goto block_25;
                }
            } else {
                if ((temp_v1_2 & 0x40000) || ((D_8014ACB0_program_800B82B0_1.m4 < D_800B8C88_program_800B82B0_1) && (D_800B8C8C_program_800B82B0_1 < D_8014ACB0_program_800B82B0_1.m4) && (D_8014ACB0_program_800B82B0_1.m8 < D_800B8C88_program_800B82B0_1) && (D_800B8C8C_program_800B82B0_1 < D_8014ACB0_program_800B82B0_1.m8) && (D_8014ACB0_program_800B82B0_1.m8 < D_800B8C90_program_800B82B0_1) && (D_800B8C94_program_800B82B0_1 < D_8014ACB0_program_800B82B0_1.m8))) {
                    (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m1C) = (s32) ((((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m1C) | 1);
                }
                temp_v1_3 = (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m1C) | (D_8014ACB0_program_800B82B0_1.m0 & 0xC0);
                (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m1C) = temp_v1_3;
                var_v0 = temp_v1_3 | 0x10;
                if ((D_8014ACB0_program_800B82B0_1.m0 & 0x100) || (var_v0 = temp_v1_3 | 0x20, ((D_8014ACB0_program_800B82B0_1.m0 & 0x200) != 0))) {
block_25:
                    (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m1C) = var_v0;
                }
            }
            temp_fv1 = (f32) ((((Rec_func_800D50A0_program_800B82B0_1_temp_s2 *) temp_s2)->m0) - (((Rec_func_800D50A0_program_800B82B0_1_temp_a2 *) temp_a2)->mC));
            temp_ft0 = (f32) ((((Rec_func_800D50A0_program_800B82B0_1_temp_s2 *) temp_s2)->m2) - (((Rec_func_800D50A0_program_800B82B0_1_temp_a2 *) temp_a2)->mE));
            temp_fv0 = (f32) ((((Rec_func_800D50A0_program_800B82B0_1_temp_s2 *) temp_s2)->m4) - (((Rec_func_800D50A0_program_800B82B0_1_temp_a2 *) temp_a2)->m10));
            if (sqrtf((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0)) < (f32) (((Rec_func_800D50A0_program_800B82B0_1_temp_a2 *) temp_a2)->mA)) {
                var_a0 = -1;
                if (!(M2C_FIELD((((((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 1)) {
                    var_a0 = (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m8);
                }
                temp_v0 = func_800D82D4_program_800B82B0_1(var_a0, (((Rec_func_800D50A0_program_800B82B0_1_temp_s2 *) temp_s2)->mBC), (((Rec_func_800D50A0_program_800B82B0_1_temp_s3 *) temp_s3)->mBC) + 0xC);
                sp18 = (((Rec_func_800D50A0_program_800B82B0_1_temp_v0 *) temp_v0)->mC) - (u16) (((Rec_func_800D50A0_program_800B82B0_1_temp_s2 *) temp_s2)->m0);
                sp1A = (((Rec_func_800D50A0_program_800B82B0_1_temp_v0 *) temp_v0)->mE) - (u16) (((Rec_func_800D50A0_program_800B82B0_1_temp_s2 *) temp_s2)->m2);
                sp1C = (((Rec_func_800D50A0_program_800B82B0_1_temp_v0 *) temp_v0)->m10) - (u16) (((Rec_func_800D50A0_program_800B82B0_1_temp_s2 *) temp_s2)->m4);
                if ((temp_v0 != NULL) && (func_80105BCC_program_800B82B0_1(M2C_FIELD((((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m64), s32 *, 0xB0), (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m64), &sp18, &D_8014BC20_program_800B82B0_1, 0) != 0)) {
                    (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m5C) = temp_v0;
                } else {
                    goto block_32;
                }
            }
            goto block_33;
        }
block_32:
        (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m5C) = (void *) (((Rec_func_800D50A0_program_800B82B0_1_temp_s2 *) temp_s2)->mBC);
block_33:
        (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m24) = (f32) D_8014ACB0_program_800B82B0_1.m4;
        (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m28) = (f32) D_8014ACB0_program_800B82B0_1.m8;
        (((Rec_func_800D50A0_program_800B82B0_1_arg0 *) arg0)->m2C) = (s32) D_8014ACB0_program_800B82B0_1.mC;
        return;
    }
block_7:
    func_800D0644_program_800B82B0_1(arg0);
}
