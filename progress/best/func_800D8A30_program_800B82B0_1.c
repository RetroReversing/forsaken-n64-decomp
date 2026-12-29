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

extern s32 D_8014AE78_program_800B82B0_1;
s32 func_800D8680_program_800B82B0_1();
s32 func_800D87C0_program_800B82B0_1();
s32 func_800D89D4_program_800B82B0_1();
s32 func_800E5A04_program_800B82B0_1();
extern void *D_8014AE7C_program_800B82B0_1;
extern s32 D_8014AFB4_program_800B82B0_1;
extern s32 D_8014AFB8_program_800B82B0_1;
extern char D_8014B970_program_800B82B0_1[];

typedef struct {
    char pad0[0x2];
    s16 m2;
} Rec_func_800D8A30_program_800B82B0_1_var_s0;
typedef struct {
    char pad0[0x1E];
    s16 m1E;
    char pad20[0x60];
    s32 m80;
} Rec_func_800D8A30_program_800B82B0_1_D_8014B970_program_800B82B0_1;

void func_800D8A30_program_800B82B0_1(void) {
    s16 temp_a2;
    s16 temp_v0;
    s16 temp_v0_4;
    s16 var_s1;
    s16 var_s1_2;
    s32 temp_v0_3;
    s32 var_s2;
    u16 temp_v0_2;
    void *var_s0;
    void *var_s0_2;

    var_s1 = 0;
    var_s0 = D_8014AE7C_program_800B82B0_1;
    D_8014AFB8_program_800B82B0_1 = 0;
    D_8014AFB4_program_800B82B0_1 = 0;
    do {
        (((Rec_func_800D8A30_program_800B82B0_1_var_s0 *) var_s0)->m2) = var_s1;
        func_800D8680_program_800B82B0_1(var_s0);
        temp_v0 = var_s1 + 1;
        var_s1 = temp_v0;
        var_s0 += 0x44;
    } while (temp_v0 < 0x40);
    if ((((Rec_func_800D8A30_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m1E) != 0) {
        D_8014AE78_program_800B82B0_1 = func_800E5A04_program_800B82B0_1((((Rec_func_800D8A30_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m1E) * 4);
    }
    var_s2 = (((Rec_func_800D8A30_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m80);
    var_s1_2 = 0;
    if ((((Rec_func_800D8A30_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m1E) > 0) {
        var_s0_2 = var_s2 + 0x20;
loop_6:
        func_800D89D4_program_800B82B0_1(var_s2);
        M2C_FIELD(var_s0_2, u16 *, 0) = (u16) (M2C_FIELD(var_s0_2, u16 *, 0) * 0x10);
        temp_v0_2 = M2C_FIELD(var_s0_2, u16 *, -0xA);
        M2C_FIELD(var_s0_2, u16 *, -0x12) = (u16) ((M2C_FIELD(var_s0_2, u16 *, -0x12) * 0x3C) / 1000);
        M2C_FIELD(var_s0_2, u16 *, -0xA) = (u16) ((temp_v0_2 * 0x3C) / 1000);
        temp_a2 = (M2C_FIELD(var_s0_2, s16 *, -6) * 0x3C) / 1000;
        M2C_FIELD(var_s0_2, s16 *, -6) = temp_a2;
        temp_v0_3 = func_800D87C0_program_800B82B0_1(var_s2, (temp_v0_2 * 0x3C) / 1000, temp_a2, MULT_HI((temp_v0_2 * 0x3C), 0x10624DD3));
        *(s32 *)(((s32) (var_s1_2 << 0x10) >> 0xE) + D_8014AE78_program_800B82B0_1) = temp_v0_3;
        if (temp_v0_3 != 0) {
            temp_v0_4 = var_s1_2 + 1;
            var_s1_2 = temp_v0_4;
            var_s0_2 += 0x30;
            var_s2 += 0x30;
            if (temp_v0_4 < (((Rec_func_800D8A30_program_800B82B0_1_D_8014B970_program_800B82B0_1 *) D_8014B970_program_800B82B0_1)->m1E)) {
                goto loop_6;
            }
        }
    }
}
