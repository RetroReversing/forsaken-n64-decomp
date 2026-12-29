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

M2C_UNK func_800D0A78_program_800B82B0_1();         /* extern */
M2C_UNK func_800D1240_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D1350_program_800B82B0_1(u16, s16); /* extern */
extern f32 D_800B8A68_program_800B82B0_1;
extern void *D_80127E10_program_800B82B0_1;
extern M2C_UNK D_80129804_program_800B82B0_1;

typedef struct {
    char pad0[0x12];
    s16 m12;
    char pad14[0x3C];
    u8 m50;
    char pad51[0x13];
    void *m64;
} Rec_func_800D14E8_program_800B82B0_1_arg0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
    char pad6[0xAA];
    void *mB0;
} Rec_func_800D14E8_program_800B82B0_1_temp_s0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    char padC[0x4];
    u16 m10;
    char pad12[0x2];
    s32 m14;
    f32 m18;
    s32 m1C;
    char pad20[0x4];
    void *m24;
    void *m28;
    s32 m2C;
} Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_800D14E8_program_800B82B0_1_temp_a0_2;

void func_800D14E8_program_800B82B0_1(void *arg0) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 temp_a1;
    s32 temp_fv0_2;
    s32 var_v0;
    u16 temp_a0;
    void *temp_a0_2;
    void *temp_s0;

    temp_s0 = (((Rec_func_800D14E8_program_800B82B0_1_arg0 *) arg0)->m64);
    temp_a0 = M2C_FIELD((((Rec_func_800D14E8_program_800B82B0_1_temp_s0 *) temp_s0)->mB0), u16 *, 0xE);
    (((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m0) = (s32) (((Rec_func_800D14E8_program_800B82B0_1_temp_s0 *) temp_s0)->m0);
    (((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m4) = (s32) (((Rec_func_800D14E8_program_800B82B0_1_temp_s0 *) temp_s0)->m2);
    temp_a1 = (((Rec_func_800D14E8_program_800B82B0_1_temp_s0 *) temp_s0)->m4);
    (((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m10) = temp_a0;
    (((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m14) = 0;
    (((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m18) = (f32) D_800B8A68_program_800B82B0_1;
    (((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m2C) = 0;
    (((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m24) = temp_s0;
    (((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m28) = NULL;
    (((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m8) = (s32) temp_a1;
    if ((((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m1C) & 4) {
        func_800D1350_program_800B82B0_1(temp_a0, temp_a1);
        temp_a0_2 = (((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m28);
        if (temp_a0_2 != NULL) {
            temp_fv1 = (f32) ((((Rec_func_800D14E8_program_800B82B0_1_temp_s0 *) temp_s0)->m0) - (((Rec_func_800D14E8_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m0));
            temp_ft0 = (f32) ((((Rec_func_800D14E8_program_800B82B0_1_temp_s0 *) temp_s0)->m2) - (((Rec_func_800D14E8_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m2));
            temp_fv0 = (f32) ((((Rec_func_800D14E8_program_800B82B0_1_temp_s0 *) temp_s0)->m4) - (((Rec_func_800D14E8_program_800B82B0_1_temp_a0_2 *) temp_a0_2)->m4));
            temp_fv0_2 = (s32) sqrtf((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0));
            (((Rec_func_800D14E8_program_800B82B0_1_arg0 *) arg0)->m12) = (s16) temp_fv0_2;
            if (M2C_FIELD((((((Rec_func_800D14E8_program_800B82B0_1_arg0 *) arg0)->m50) * 0x38) + &D_80129804_program_800B82B0_1), s16 *, 0x30) < (s16) temp_fv0_2) {
                (((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m2C) = 4;
                return;
            }
        }
    }
    if ((((((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m1C) & 8) && (func_800D1240_program_800B82B0_1(arg0), var_v0 = 8, ((((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m28) != NULL))) || (((((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m1C) & 0x40) && (func_800D0A78_program_800B82B0_1(), var_v0 = 0x40, ((((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m28) != NULL)))) {
        (((Rec_func_800D14E8_program_800B82B0_1_D_80127E10_program_800B82B0_1 *) D_80127E10_program_800B82B0_1)->m2C) = var_v0;
    }
}
