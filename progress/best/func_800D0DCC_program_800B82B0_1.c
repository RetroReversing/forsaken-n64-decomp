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

void func_800E5BE0_program_800B82B0_1(s32, s32, void *); /* matched callee */
M2C_UNK func_8010B24C_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
extern f64 D_800B8A20_program_800B82B0_1;
extern f32 D_800B8A28_program_800B82B0_1;
extern f32 D_800B8A2C_program_800B82B0_1;
extern f32 D_800B8A30_program_800B82B0_1;
extern f32 D_800B8A34_program_800B82B0_1;
extern f32 D_800B8A38_program_800B82B0_1;
extern f32 D_800B8A3C_program_800B82B0_1;
extern f32 D_800B8A40_program_800B82B0_1;
extern f64 D_800B8A48_program_800B82B0_1;
extern f32 D_800B8A50_program_800B82B0_1;
extern f32 D_800B8A54_program_800B82B0_1;
extern f32 D_800B8A58_program_800B82B0_1;
extern f32 D_800B8A5C_program_800B82B0_1;
extern f32 D_800B8A60_program_800B82B0_1;
extern f32 D_800B8A64_program_800B82B0_1;
extern M2C_UNK D_8012C520_program_800B82B0_1;
extern f32 D_8014ACB8_program_800B82B0_1;
extern s32 D_8014BC18_program_800B82B0_1;

typedef struct {
    s32 m0;
    f32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800D0DCC_program_800B82B0_1_D_8014ACB0_program_800B82B0_1;
extern Rec_func_800D0DCC_program_800B82B0_1_D_8014ACB0_program_800B82B0_1 D_8014ACB0_program_800B82B0_1;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
} Rec_func_800D0DCC_program_800B82B0_1_arg2;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
} Rec_func_800D0DCC_program_800B82B0_1_arg1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_800D0DCC_program_800B82B0_1_D_8014BC10_program_800B82B0_1;
extern Rec_func_800D0DCC_program_800B82B0_1_D_8014BC10_program_800B82B0_1 D_8014BC10_program_800B82B0_1;

void func_800D0DCC_program_800B82B0_1(s32 arg0, void *arg1, void *arg2) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    f32 var_ft0;
    f32 var_ft0_2;
    s32 var_v0;

    D_8014ACB0_program_800B82B0_1.m0 = 0;
    D_8014ACB0_program_800B82B0_1.m4 = 0.0f;
    D_8014ACB0_program_800B82B0_1.m8 = 0;
    D_8014ACB0_program_800B82B0_1.mC = 0;
    sp10 = (((Rec_func_800D0DCC_program_800B82B0_1_arg2 *) arg2)->m0) - (((Rec_func_800D0DCC_program_800B82B0_1_arg1 *) arg1)->m0);
    sp12 = (((Rec_func_800D0DCC_program_800B82B0_1_arg2 *) arg2)->m2) - (((Rec_func_800D0DCC_program_800B82B0_1_arg1 *) arg1)->m2);
    sp14 = (((Rec_func_800D0DCC_program_800B82B0_1_arg2 *) arg2)->m4) - (((Rec_func_800D0DCC_program_800B82B0_1_arg1 *) arg1)->m4);
    func_800E5BE0_program_800B82B0_1(arg0, (s32) &sp10, &D_8014BC10_program_800B82B0_1);
    func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1);
    var_ft0 = D_800B8A2C_program_800B82B0_1 - ((f32) ((f64) *(f32 *)((((s32) (((s32) D_8014BC10_program_800B82B0_1.m0 >> 1) + 0x800) >> 2) * 2) + &D_8012C520_program_800B82B0_1) * D_800B8A20_program_800B82B0_1) * D_800B8A28_program_800B82B0_1);
    if (D_8014BC10_program_800B82B0_1.m8 < 0) {
        var_ft0 = D_800B8A30_program_800B82B0_1 - var_ft0;
    }
    if (D_800B8A34_program_800B82B0_1 < var_ft0) {
        var_ft0 -= D_800B8A38_program_800B82B0_1;
    }
    if (D_800B8A3C_program_800B82B0_1 < var_ft0) {
        var_v0 = D_8014ACB0_program_800B82B0_1.m0 | 0x80;
        goto block_8;
    }
    if (var_ft0 < D_800B8A40_program_800B82B0_1) {
        var_v0 = D_8014ACB0_program_800B82B0_1.m0 | 0x40;
block_8:
        D_8014ACB0_program_800B82B0_1.m0 = var_v0;
    }
    D_8014ACB0_program_800B82B0_1.m4 = var_ft0;
    var_ft0_2 = ((f32) ((f64) *(f32 *)((((s32) (((s32) D_8014BC10_program_800B82B0_1.m4 >> 1) + 0x800) >> 2) * 2) + &D_8012C520_program_800B82B0_1) * D_800B8A48_program_800B82B0_1) * D_800B8A50_program_800B82B0_1) - D_800B8A54_program_800B82B0_1;
    if (D_800B8A58_program_800B82B0_1 < var_ft0_2) {
        var_ft0_2 -= D_800B8A5C_program_800B82B0_1;
    }
    if ((var_ft0_2 < D_800B8A60_program_800B82B0_1) && (D_8014BC10_program_800B82B0_1.m8 > 0)) {
        D_8014ACB0_program_800B82B0_1.m0 = (s32) (D_8014ACB0_program_800B82B0_1.m0 | 0x100);
    } else if ((D_800B8A64_program_800B82B0_1 < var_ft0_2) && (D_8014BC18_program_800B82B0_1 > 0)) {
        D_8014ACB0_program_800B82B0_1.m0 = (s32) (D_8014ACB0_program_800B82B0_1.m0 | 0x200);
    }
    D_8014ACB8_program_800B82B0_1 = var_ft0_2;
}
