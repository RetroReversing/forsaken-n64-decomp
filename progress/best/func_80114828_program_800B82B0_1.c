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

s32 func_8011451C_program_800B82B0_1();
s32 func_8011481C_program_800B82B0_1();
s32 func_801143B0_program_800B82B0_1();
s32 func_80114528_program_800B82B0_1();
s32 func_801146A4_program_800B82B0_1();
extern char D_80136EF8_program_800B82B0_1[];

void func_80114828_program_800B82B0_1(s32 arg0, void *arg1) {
    s32 temp_s1;
    s32 temp_s4;
    s32 var_a1;
    u8 temp_s0;
    u8 temp_s5;

    M2C_FIELD(arg1, s32 *, 0x88) = 0;
    M2C_FIELD(arg1, s32 *, 0xA0) = 0;
    temp_s1 = M2C_FIELD(arg1, u8 *, 6) & 0xFF;
    temp_s4 = M2C_FIELD(arg1, u8 *, 4) & 0xFF;
    temp_s0 = *(u8 *)(temp_s1 + D_80136EF8_program_800B82B0_1);
    temp_s5 = *(u8 *)(temp_s4 + D_80136EF8_program_800B82B0_1);
    var_a1 = 0;
    if (temp_s0 & 1) {
        var_a1 = func_801146A4_program_800B82B0_1(arg0, arg1, temp_s1, 1, 0);
    }
    if (temp_s0 & 2) {
        var_a1 = func_80114528_program_800B82B0_1(arg0, arg1, temp_s1, 1, var_a1);
    }
    if (temp_s0 & 0x10) {
        var_a1 = func_801143B0_program_800B82B0_1(arg0, arg1, temp_s1, 1, var_a1);
    }
    if (temp_s0 & 4) {
        var_a1 = func_8011451C_program_800B82B0_1(arg0, (s32) arg1, temp_s1, 1, var_a1);
    }
    if (temp_s0 & 8) {
        var_a1 = func_8011481C_program_800B82B0_1(arg0, (s32) arg1, temp_s1, 1, var_a1);
    }
    if (temp_s5 & 1) {
        var_a1 = func_801146A4_program_800B82B0_1(arg0, arg1, temp_s4, 0, var_a1);
    }
    if (temp_s5 & 2) {
        var_a1 = func_80114528_program_800B82B0_1(arg0, arg1, temp_s4, 0, var_a1);
    }
    if (temp_s5 & 0x10) {
        var_a1 = func_801143B0_program_800B82B0_1(arg0, arg1, temp_s4, 0, var_a1);
    }
    if (temp_s5 & 4) {
        var_a1 = func_8011451C_program_800B82B0_1(arg0, (s32) arg1, temp_s4, 0, var_a1);
    }
    if (temp_s5 & 8) {
        func_8011481C_program_800B82B0_1(arg0, (s32) arg1, temp_s4, 0, var_a1);
    }
}
