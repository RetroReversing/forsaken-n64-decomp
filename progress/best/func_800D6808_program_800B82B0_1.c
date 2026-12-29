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
void *func_800E8D20_program_800B82B0_1(s32, M2C_UNK *, s32, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800E9DF8_program_800B82B0_1(s32, M2C_UNK *, s32, M2C_UNK); /* extern */
M2C_UNK func_8010B144_program_800B82B0_1(void *, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_80129804_program_800B82B0_1;

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x38];
    u8 m50;
    char pad51[0x13];
    void *m64;
} Rec_func_800D6808_program_800B82B0_1_arg0;
typedef struct {
    s16 m0;
    s16 m2;
    s16 m4;
} Rec_func_800D6808_program_800B82B0_1_D_8014BC20_program_800B82B0_1;
extern Rec_func_800D6808_program_800B82B0_1_D_8014BC20_program_800B82B0_1 D_8014BC20_program_800B82B0_1;
typedef struct {
    char pad0[0x68];
    u16 m68;
    u16 m6A;
    u16 m6C;
    char pad6E[0x16];
    s16 m84;
} Rec_func_800D6808_program_800B82B0_1_temp_s0;
typedef struct {
    char pad0[0x2];
    u16 m2;
    char pad4[0x2];
    u16 m6;
    char pad8[0x2];
    u16 mA;
} Rec_func_800D6808_program_800B82B0_1_D_8014BC10_program_800B82B0_1;
extern Rec_func_800D6808_program_800B82B0_1_D_8014BC10_program_800B82B0_1 D_8014BC10_program_800B82B0_1;
typedef struct {
    char pad0[0xB0];
    s32 mB0;
} Rec_func_800D6808_program_800B82B0_1_temp_s4;
typedef struct {
    char pad0[0x2];
    u16 m2;
} Rec_func_800D6808_program_800B82B0_1_D_80129FFC_program_800B82B0_1;
extern Rec_func_800D6808_program_800B82B0_1_D_80129FFC_program_800B82B0_1 D_80129FFC_program_800B82B0_1;
typedef struct {
    char pad0[0x8];
    s16 m8;
    s16 mA;
    s16 mC;
} Rec_func_800D6808_program_800B82B0_1_temp_v0;

void func_800D6808_program_800B82B0_1(void *arg0, s32 arg1, s16 arg2) {
    s32 unksp31;
    s16 sp30;
    s32 *temp_s7;
    s32 temp_s5;
    s32 var_s1;
    void *temp_s0;
    void *temp_s4;
    void *temp_v0;
    void *var_a0;

    var_s1 = 0;
    sp30 = arg2;
    temp_s4 = (((Rec_func_800D6808_program_800B82B0_1_arg0 *) arg0)->m64);
    temp_s0 = (((Rec_func_800D6808_program_800B82B0_1_arg0 *) arg0)->m14);
    temp_s5 = temp_s4 + 0x20;
    temp_s7 = M2C_FIELD((((((Rec_func_800D6808_program_800B82B0_1_arg0 *) arg0)->m50) * 0x38) + &D_80129804_program_800B82B0_1), s32 **, 8);
    var_a0 = temp_s0 + 0x1C;
    do {
        func_8010B144_program_800B82B0_1(var_a0, *temp_s7 + (var_s1 * 8), &D_8014BC10_program_800B82B0_1);
        D_8014BC20_program_800B82B0_1.m0 = (s16) ((((Rec_func_800D6808_program_800B82B0_1_temp_s0 *) temp_s0)->m68) + D_8014BC10_program_800B82B0_1.m2);
        D_8014BC20_program_800B82B0_1.m2 = (s16) ((((Rec_func_800D6808_program_800B82B0_1_temp_s0 *) temp_s0)->m6A) + D_8014BC10_program_800B82B0_1.m6);
        D_8014BC20_program_800B82B0_1.m4 = (s16) ((((Rec_func_800D6808_program_800B82B0_1_temp_s0 *) temp_s0)->m6C) + D_8014BC10_program_800B82B0_1.mA);
        temp_v0 = func_800E8D20_program_800B82B0_1((((Rec_func_800D6808_program_800B82B0_1_temp_s4 *) temp_s4)->mB0), &D_8014BC20_program_800B82B0_1, temp_s5, 1, ((s32) (arg1 << 0x10) >> 0x12) + 0x14, 0x46, (s32) (s16) (D_80129FFC_program_800B82B0_1.m2 + 1), 1, 0xFF, 0xFF, 0xFF, (s32) unksp31);
        (((Rec_func_800D6808_program_800B82B0_1_temp_v0 *) temp_v0)->m8) = 0;
        (((Rec_func_800D6808_program_800B82B0_1_temp_v0 *) temp_v0)->mA) = 0;
        (((Rec_func_800D6808_program_800B82B0_1_temp_v0 *) temp_v0)->mC) = 0;
        if (((((Rec_func_800D6808_program_800B82B0_1_temp_s0 *) temp_s0)->m84) != 0) && ((guRandom() % 100) >= 0x33)) {
            func_800E9DF8_program_800B82B0_1((((Rec_func_800D6808_program_800B82B0_1_temp_s4 *) temp_s4)->mB0), &D_8014BC20_program_800B82B0_1, temp_s5, 1);
        }
        var_s1 += 1;
        var_a0 = temp_s0 + 0x1C;
    } while (var_s1 < 2);
}
