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

void func_800E5DDC_program_800B82B0_1();
extern char D_8014E3F8_program_800B82B0_1[];

void *func_800E5E54_program_800B82B0_1(void) {
    s16 var_a1;
    s16 var_v0_2;
    s32 var_v0;
    s32 var_v0_3;
    u16 var_a2;
    void *var_a0;
    void *var_s0;

    var_s0 = NULL;
    var_a2 = 0x7D00;
    var_a1 = 0x1F;
    var_v0 = 0x1F << 0x10;
    do {
        var_a0 = *(s32 *)((var_v0 >> 0xE) + D_8014E3F8_program_800B82B0_1);
        var_v0_2 = var_a1 + 1;
        if (var_a0 != NULL) {
            var_v0_3 = var_a2 << 0x10;
            do {
                if (M2C_FIELD(var_a0, s16 *, 0x7C) < (var_v0_3 >> 0x10)) {
                    var_s0 = var_a0;
                    var_a2 = (u16) M2C_FIELD(var_a0, s16 *, 0x7C);
                }
                var_a0 = M2C_FIELD(var_a0, s32 **, 0x90);
                var_v0_3 = var_a2 << 0x10;
            } while (var_a0 != NULL);
            var_v0_2 = var_a1 + 1;
        }
        var_a1 = var_v0_2;
        var_v0 = var_a1 << 0x10;
    } while (var_v0_2 < 0x2A);
    if (var_s0 != NULL) {
        func_800E5DDC_program_800B82B0_1(var_s0);
    }
    return var_s0;
}
