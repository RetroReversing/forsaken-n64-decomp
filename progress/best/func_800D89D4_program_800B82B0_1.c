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

void func_800D89D4_program_800B82B0_1(void *arg0) {
    s16 temp_v0;
    s16 temp_v1_2;
    s16 var_a2;
    s32 var_a3;
    void *temp_v1;
    void *var_a1;

    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x2C);
    var_a3 = 0;
    temp_v0 = M2C_FIELD(temp_v1, s16 *, 6);
    var_a2 = 0;
    if (temp_v0 > 0) {
        var_a1 = M2C_FIELD(temp_v1, M2C_UNK **, 0x14);
        __repair_rows: {
            temp_v1_2 = M2C_FIELD(var_a1, u16 *, 2) + M2C_FIELD(var_a1, u16 *, 4);
            if (var_a2 < temp_v1_2) {
                var_a2 = temp_v1_2;
            }
            var_a3 += 1;
            var_a1 += 0x18;
        }
if (var_a3 < temp_v0) goto __repair_rows;
    }
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) (var_a2 >> 1);
    M2C_FIELD(arg0, s16 *, 0xE) = var_a2;
    M2C_FIELD(arg0, s16 *, 0x1A) = 5;
}
