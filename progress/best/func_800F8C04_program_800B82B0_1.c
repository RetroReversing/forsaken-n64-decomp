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

extern s16 *D_8014EB20_program_800B82B0_1;

void func_800F8C04_program_800B82B0_1(void *arg0) {
    char *var_a1;
    char *var_v1;
    s16 var_a2;
    s16 var_v0;

    var_a2 = 0;
    var_a1 = D_8014EB20_program_800B82B0_1;
    var_v1 = var_a1 + 4;
    M2C_FIELD(arg0, u16 *, 0xDC) &= 0xFEFF;
    do {
        var_v0 = var_a2 + 1;
        if (M2C_FIELD(var_v1, s32 *, 8) != 0) {
            M2C_FIELD(var_v1, s16 *, -2) = 0;
            if (!((s32) M2C_FIELD(arg0, u16 *, 0xDC) & 0xC0000)) {
                *(s16 *)var_a1 = 0x20;
                M2C_FIELD(var_v1, s16 *, 0) = 0x20;
            } else {
                M2C_FIELD(var_v1, s32 *, 8) = 0;
                *(s16 *)var_a1 = 0x40;
                M2C_FIELD(var_v1, s16 *, 0) = 0x40;
            }
            var_v0 = var_a2 + 1;
        }
        var_a2 = var_v0;
        var_v1 += 0x50;
        var_a1 += 0x50;
    } while (var_v0 < 0x40);
}
