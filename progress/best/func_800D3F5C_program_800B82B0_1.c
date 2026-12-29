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

u32 guRandom(void); /* matched callee */
M2C_UNK func_800D0B60_program_800B82B0_1(s32, void *, s32); /* extern */
void *func_800D1184_program_800B82B0_1(s32, void *); /* extern */
M2C_UNK func_800D210C_program_800B82B0_1(M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800D2FB8_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D4850_program_800B82B0_1(void *);   /* extern */
void *func_800D8484_program_800B82B0_1(s32, void *, void *); /* extern */
extern f32 D_800B8C58_program_800B82B0_1;
extern f32 D_800B8C5C_program_800B82B0_1;
extern f32 D_800B8C60_program_800B82B0_1;
extern f32 D_800B8C64_program_800B82B0_1;
extern f32 D_800B8C68_program_800B82B0_1;
extern M2C_UNK D_80129804_program_800B82B0_1;
extern u16 D_80129FFE_program_800B82B0_1;
extern f32 D_8014ACB4_program_800B82B0_1;

typedef struct {
    char pad0[0x8];
    s32 m8;
    char padC[0x10];
    s32 m1C;
    s32 m20;
    f32 m24;
    s32 m28;
    s32 m2C;
    u16 m30;
    char pad32[0x1E];
    u8 m50;
    char pad51[0x7];
    s32 m58;
    void *m5C;
    void *m60;
    void *m64;
} Rec_func_800D3F5C_program_800B82B0_1_arg0;
typedef struct {
    char pad0[0x4];
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800D3F5C_program_800B82B0_1_D_8014ACB0_program_800B82B0_1;
extern Rec_func_800D3F5C_program_800B82B0_1_D_8014ACB0_program_800B82B0_1 D_8014ACB0_program_800B82B0_1;
typedef struct {
    s16 m0;
    char pad2[0x2];
    s16 m4;
    char pad6[0xB6];
    void *mBC;
} Rec_func_800D3F5C_program_800B82B0_1_temp_s2;
typedef struct {
    char pad0[0xC];
    s16 mC;
    char padE[0x2];
    s16 m10;
} Rec_func_800D3F5C_program_800B82B0_1_temp_s1;

void func_800D3F5C_program_800B82B0_1(void *arg0) {
    f32 temp_fv0;
    f32 temp_fv1;
    s32 var_v0;
    u16 temp_v1;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;

    temp_s2 = (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m64);
    func_800D210C_program_800B82B0_1(0, 1);
    temp_v1 = (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m30) - D_80129FFE_program_800B82B0_1;
    (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m30) = temp_v1;
    if (temp_v1 & 0x8000) {
        (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m30) = 0U;
    }
    if ((s16) (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m30) == 0) {
        if (!((((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m20) & 8)) {
            if ((((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m58) != 0) {
                (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m58) = 0;
            } else {
                func_800D2FB8_program_800B82B0_1(arg0);
            }
        }
        (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m30) = (u16) ((guRandom() % 15) + 0xF);
    }
    func_800D4850_program_800B82B0_1(arg0);
    temp_s1 = (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m5C);
    if (temp_s1 != NULL) {
        func_800D0B60_program_800B82B0_1(temp_s2 + 0x6C, temp_s2, temp_s1 + 0xC);
        (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m24) = (f32) D_8014ACB0_program_800B82B0_1.m4;
        (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m28) = (s32) D_8014ACB0_program_800B82B0_1.m8;
        (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m2C) = (s32) D_8014ACB0_program_800B82B0_1.mC;
        if (D_8014ACB0_program_800B82B0_1.m4 < D_800B8C58_program_800B82B0_1) {
            var_v0 = (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m1C) | 0x40;
            goto block_14;
        }
        if (D_800B8C5C_program_800B82B0_1 < D_8014ACB0_program_800B82B0_1.m4) {
            var_v0 = (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m1C) | 0x80;
block_14:
            (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m1C) = var_v0;
        }
        if ((M2C_FIELD((((((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m50) * 0x38) + &D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x40000) || ((D_8014ACB4_program_800B82B0_1 < D_800B8C60_program_800B82B0_1) && (D_800B8C64_program_800B82B0_1 < D_8014ACB4_program_800B82B0_1))) {
            (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m1C) = (s32) ((((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m1C) | 1);
        }
        temp_fv1 = (f32) ((((Rec_func_800D3F5C_program_800B82B0_1_temp_s2 *) temp_s2)->m0) - (((Rec_func_800D3F5C_program_800B82B0_1_temp_s1 *) temp_s1)->mC));
        temp_fv0 = (f32) ((((Rec_func_800D3F5C_program_800B82B0_1_temp_s2 *) temp_s2)->m4) - (((Rec_func_800D3F5C_program_800B82B0_1_temp_s1 *) temp_s1)->m10));
        if (((temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0)) < D_800B8C68_program_800B82B0_1) {
            temp_v0 = func_800D8484_program_800B82B0_1((((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m8), temp_s1, (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m60));
            (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m5C) = temp_v0;
            if (temp_v0 == NULL) {
                (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m5C) = func_800D1184_program_800B82B0_1((((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m8), temp_s1);
            }
            (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m60) = temp_s1;
        }
    } else {
        (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m60) = NULL;
        (((Rec_func_800D3F5C_program_800B82B0_1_arg0 *) arg0)->m5C) = (void *) (((Rec_func_800D3F5C_program_800B82B0_1_temp_s2 *) temp_s2)->mBC);
    }
}
