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

s32 func_80105038_program_800B82B0_1(s32, M2C_UNK *, s32 *, M2C_UNK *); /* extern */
extern M2C_UNK D_8014B970_program_800B82B0_1;
extern s32 D_801CF500_program_800B82B0_1;

typedef struct {
    char pad0[0xE];
    s16 mE;
} Rec_func_801053E8_program_800B82B0_1_arg0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_801053E8_program_800B82B0_1_D_801CF4C0_program_800B82B0_1;
extern Rec_func_801053E8_program_800B82B0_1_D_801CF4C0_program_800B82B0_1 D_801CF4C0_program_800B82B0_1;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_801053E8_program_800B82B0_1_arg1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_801053E8_program_800B82B0_1_D_801CF4D0_program_800B82B0_1;
extern Rec_func_801053E8_program_800B82B0_1_D_801CF4D0_program_800B82B0_1 D_801CF4D0_program_800B82B0_1;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_801053E8_program_800B82B0_1_arg2;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
} Rec_func_801053E8_program_800B82B0_1_arg3;
typedef struct {
    char pad0[0x2];
    u16 m2;
    char pad4[0x2];
    u16 m6;
    char pad8[0x2];
    u16 mA;
} Rec_func_801053E8_program_800B82B0_1_D_801CF4E0_program_800B82B0_1;
extern Rec_func_801053E8_program_800B82B0_1_D_801CF4E0_program_800B82B0_1 D_801CF4E0_program_800B82B0_1;

s32 func_801053E8_program_800B82B0_1(void *arg0, void *arg1, void *arg2, void *arg3) {
    s32 sp10;
    s32 sp14;
    s32 sp18;

    if (M2C_FIELD((((((Rec_func_801053E8_program_800B82B0_1_arg0 *) arg0)->mE) * 4) + &D_8014B970_program_800B82B0_1), s32 *, 0x84) != 0) {
        D_801CF4C0_program_800B82B0_1.m0 = (s32) (((Rec_func_801053E8_program_800B82B0_1_arg1 *) arg1)->m0);
        D_801CF4C0_program_800B82B0_1.m4 = (s32) (((Rec_func_801053E8_program_800B82B0_1_arg1 *) arg1)->m2);
        D_801CF4C0_program_800B82B0_1.m8 = (s32) (((Rec_func_801053E8_program_800B82B0_1_arg1 *) arg1)->m4);
        D_801CF4D0_program_800B82B0_1.m0 = (s32) (((Rec_func_801053E8_program_800B82B0_1_arg2 *) arg2)->m0);
        D_801CF4D0_program_800B82B0_1.m4 = (s32) (((Rec_func_801053E8_program_800B82B0_1_arg2 *) arg2)->m2);
        D_801CF4D0_program_800B82B0_1.m8 = (s32) (((Rec_func_801053E8_program_800B82B0_1_arg2 *) arg2)->m4);
        sp10 = (((Rec_func_801053E8_program_800B82B0_1_arg1 *) arg1)->m0) + (((Rec_func_801053E8_program_800B82B0_1_arg2 *) arg2)->m0);
        sp14 = (((Rec_func_801053E8_program_800B82B0_1_arg1 *) arg1)->m2) + (((Rec_func_801053E8_program_800B82B0_1_arg2 *) arg2)->m2);
        sp18 = (((Rec_func_801053E8_program_800B82B0_1_arg1 *) arg1)->m4) + (((Rec_func_801053E8_program_800B82B0_1_arg2 *) arg2)->m4);
        D_801CF500_program_800B82B0_1 = 0;
        if (func_80105038_program_800B82B0_1(M2C_FIELD((((((Rec_func_801053E8_program_800B82B0_1_arg0 *) arg0)->mE) * 4) + &D_8014B970_program_800B82B0_1), s32 *, 0x84), &D_801CF4C0_program_800B82B0_1, &sp10, &D_8014B970_program_800B82B0_1) != 0) {
            if (D_801CF500_program_800B82B0_1 != 0) {
                (((Rec_func_801053E8_program_800B82B0_1_arg3 *) arg3)->m0) = (u16) D_801CF4E0_program_800B82B0_1.m2;
                (((Rec_func_801053E8_program_800B82B0_1_arg3 *) arg3)->m2) = (u16) D_801CF4E0_program_800B82B0_1.m6;
                (((Rec_func_801053E8_program_800B82B0_1_arg3 *) arg3)->m4) = (u16) D_801CF4E0_program_800B82B0_1.mA;
                return D_801CF500_program_800B82B0_1;
            }
            goto block_4;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return 0;
    }
block_4:
    return 0;
}
