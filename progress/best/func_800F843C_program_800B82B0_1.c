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

M2C_UNK func_800F6A14_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F6C90_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_8010B930_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_8010B978_program_800B82B0_1(M2C_UNK *); /* extern */
extern M2C_UNK D_8012A008_program_800B82B0_1;
extern s32 D_80135BEC_program_800B82B0_1;
extern M2C_UNK D_80135C50_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern void *D_8014EB2C_program_800B82B0_1;

typedef struct {
    char pad0[0x28];
    s32 m28;
    s16 m2C;
    char pad2E[0x2];
    s32 m30;
    s16 m34;
    char pad36[0x2];
    s16 m38;
    char pad3A[0x4];
    s16 m3E;
    char pad40[0x4];
    s16 m44;
    char pad46[0x6A];
    void *mB0;
    char padB4[0x28];
    s32 mDC;
    char padE0[0x6];
    s16 mE6;
    char padE8[0x4C];
    void *m134;
} Rec_func_800F843C_program_800B82B0_1_var_s0;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800F843C_program_800B82B0_1_D_80129FFC_program_800B82B0_1;
extern Rec_func_800F843C_program_800B82B0_1_D_80129FFC_program_800B82B0_1 D_80129FFC_program_800B82B0_1;

void func_800F843C_program_800B82B0_1(void) {
    void *var_s0;

    if ((D_80135BEC_program_800B82B0_1 <= 0) && !(D_8014E308_program_800B82B0_1 & 0x2060)) {
        var_s0 = D_8014EB2C_program_800B82B0_1;
        if (var_s0 != NULL) {
            do {
                if (!((((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->mDC) & 0xC0000)) {
                    if ((((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->mE6) < 0x3C) {
                        (((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->mE6) = (s16) ((u16) (((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->mE6) + D_80129FFC_program_800B82B0_1.m2);
                    }
                    if ((u16) (((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->mDC) & 0x10) {
                        func_800F6C90_program_800B82B0_1(var_s0, (M2C_FIELD((((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->mB0), s16 *, 0xE) * 8) + &D_8012A008_program_800B82B0_1);
                    } else {
                        (((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->m38) = 0;
                        (((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->m3E) = 0;
                    }
                    if (((((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->m30) != 0) || ((((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->m34) != 0) || ((((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->m38) != 0) || ((((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->m3E) != 0) || ((((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->m44) != 0) || ((u16) (((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->mDC) & 0x20) || ((((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->m28) != 0) || ((((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->m2C) != 0)) {
                        func_8010B930_program_800B82B0_1(&D_80135C50_program_800B82B0_1);
                        func_800F6A14_program_800B82B0_1(var_s0);
                        func_8010B978_program_800B82B0_1(&D_80135C50_program_800B82B0_1);
                    }
                }
                var_s0 = (((Rec_func_800F843C_program_800B82B0_1_var_s0 *) var_s0)->m134);
            } while (var_s0 != NULL);
        }
    }
}
