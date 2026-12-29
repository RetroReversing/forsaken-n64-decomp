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

extern s32 D_8014EB20_program_800B82B0_1;
extern s32 D_8014EB24_program_800B82B0_1;
extern s32 D_8014EB30_program_800B82B0_1;
void func_800F5B48_program_800B82B0_1();
extern char D_8014B970_program_800B82B0_1[];
extern s32 D_8014EB28_program_800B82B0_1;
extern s32 D_8014EB2C_program_800B82B0_1;

typedef struct {
    char pad0[0x1C];
    s16 m1C;
} Rec_func_800F5B5C_program_800B82B0_1_D_8014B970_program_800B82B0_1;
typedef struct {
    char pad0[0xD2];
    s16 mD2;
} Rec_func_800F5B5C_program_800B82B0_1_var_s1;

void func_800F5B5C_program_800B82B0_1(void) {
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 var_s0;
    s16 var_s0_2;
    s32 var_s1;
    s32 var_v0;
    void *var_v1;

    var_s0 = 0;
    var_s1 = D_8014EB24_program_800B82B0_1;
    D_8014EB28_program_800B82B0_1 = 0;
    D_8014EB2C_program_800B82B0_1 = 0;
    if (((((Rec_func_800F5B5C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m1C) + 4) > 0) {
        do {
            (((Rec_func_800F5B5C_program_800B82B0_1_var_s1 *) var_s1)->mD2) = var_s0;
            func_800F5B48_program_800B82B0_1((void *) var_s1);
            temp_v0 = var_s0 + 1;
            var_s0 = temp_v0;
            var_s1 += 0x17C;
        } while (temp_v0 < ((((Rec_func_800F5B5C_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m1C) + 4));
        var_s0 = 0;
    }
    var_v0 = 0 << 0x10;
    do {
        *(s32 *)((var_v0 >> 0xE) + D_8014EB30_program_800B82B0_1) = 0;
        temp_v0_2 = var_s0 + 1;
        var_s0 = temp_v0_2;
        var_v0 = var_s0 << 0x10;
    } while (temp_v0_2 < 0x40);
    var_s0_2 = 0;
    var_v1 = D_8014EB20_program_800B82B0_1 + 8;
    do {
        temp_v0_3 = var_s0_2 + 1;
        var_s0_2 = temp_v0_3;
        M2C_FIELD(var_v1, s32 *, 4) = 0;
        M2C_FIELD(var_v1, s8 *, -2) = 0x80;
        M2C_FIELD(var_v1, s8 *, -1) = 0x80;
        M2C_FIELD(var_v1, u8 *, 0) = 0x80;
        var_v1 += 0x50;
    } while (temp_v0_3 < 0x40);
}
