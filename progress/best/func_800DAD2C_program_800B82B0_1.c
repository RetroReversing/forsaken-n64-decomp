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

void func_800DAD2C_program_800B82B0_1(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_a2;
    s16 var_a3;
    s16 var_v0;
    void *var_a1;

    temp_a2 = arg2 - 1;
    var_a3 = temp_a2;
    if (temp_a2 != -1) {
        var_a1 = arg1 + 0x14;
        __repair_rows: {
            M2C_FIELD(var_a1, s16 *, -0xA) = 0;
            if (M2C_FIELD(var_a1, s16 *, -0x10) != 0) {
                M2C_FIELD(var_a1, s32 *, -8) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(var_a1, s32 *, -8) * 0x18));
            }
            if (M2C_FIELD(var_a1, s16 *, -0xE) != 0) {
                M2C_FIELD(var_a1, s32 *, -4) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + (M2C_FIELD(var_a1, s32 *, -4) * 0x14));
            }
            var_v0 = var_a3 - 1;
            if (M2C_FIELD(var_a1, s16 *, -0xC) != 0) {
                M2C_FIELD(var_a1, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + (M2C_FIELD(var_a1, s32 *, 0) * 0x18));
                var_v0 = var_a3 - 1;
            }
            var_a3 = var_v0;
            var_a1 += 0x18;
        }
if (var_v0 != -1) goto __repair_rows;
    }
}
