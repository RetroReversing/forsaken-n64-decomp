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

void func_800DACB0_program_800B82B0_1(void *arg0) {
    char *var_a1;
    s16 var_a3;
    s16 var_v0;
    char *var_a2;

    var_a1 = M2C_FIELD(arg0, s16 **, 0x10);
    var_a3 = 0;
    if (M2C_FIELD(arg0, s16 *, 4) > 0) {
        var_a2 = var_a1 + 0x10;
        do {
            if (*(s16 *)var_a1 == 1) {
                *(s16 *)var_a1 = 2;
            }
            var_v0 = var_a3 + 1;
            if (*(s16 *)var_a1 == 2) {
                *(s32 *)var_a2 = M2C_FIELD(arg0, s32 *, 0xC) + (*(s32 *)var_a2 * 0x14);
                var_v0 = var_a3 + 1;
            }
            var_a3 = var_v0;
            var_a2 += 0x14;
            var_a1 += 0x14;
        } while (var_v0 < M2C_FIELD(arg0, s16 *, 4));
    }
}
