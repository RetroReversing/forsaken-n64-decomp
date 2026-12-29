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

void func_800D91B8_program_800B82B0_1(void *arg0) {
    s16 var_a3;
    s16 var_v0;
    void *temp_t0;
    void *temp_v0;
    void *var_a1;
    void *var_a2;

    temp_t0 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    temp_v0 = M2C_FIELD(temp_t0, M2C_UNK **, 0x2C);
    var_a2 = M2C_FIELD(temp_v0, M2C_UNK **, 0x18);
    var_a3 = 0;
    if (M2C_FIELD(temp_v0, s16 *, 0) > 0) {
        var_a1 = M2C_FIELD(arg0, s32 *, 0x38) + 0x74;
        __repair_rows: {
            var_v0 = var_a3 + 1;
            if (M2C_FIELD(var_a2, s16 *, 0xA) == 0) {
                M2C_FIELD(var_a1, u16 *, -4) = (u16) M2C_FIELD(var_a1, u16 *, -0xC);
                M2C_FIELD(var_a1, u16 *, -2) = (u16) M2C_FIELD(var_a1, u16 *, -0xA);
                M2C_FIELD(var_a1, u16 *, 0) = (u16) M2C_FIELD(var_a1, u16 *, -8);
                var_v0 = var_a3 + 1;
            }
            var_a3 = var_v0;
            var_a2 += 0x18;
            var_a1 += 0x80;
        }
if (var_v0 < M2C_FIELD(M2C_FIELD(temp_t0, M2C_UNK **, 0x2C), s16 *, 0)) goto __repair_rows;
    }
}
