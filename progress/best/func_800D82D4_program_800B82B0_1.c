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

extern M2C_UNK D_8014BC20_program_800B82B0_1;

s32 *func_800D82D4_program_800B82B0_1(s32 arg0, void *arg1, void *arg2) {
    s16 temp_v0;
    s16 temp_v1;
    s16 temp_v1_2;
    s32 **var_t2;
    s32 *temp_a3;
    s32 *var_t3;
    s32 temp_v1_3;
    s32 var_t1;
    s32 var_t4;

    var_t2 = arg1 + 0x14;
    var_t4 = 0;
    var_t1 = 0;
    var_t3 = NULL;
    if (M2C_FIELD(arg1, s16 *, 6) > 0) {
        do {
            temp_a3 = *var_t2;
            var_t2 += 1;
            if (M2C_FIELD(temp_a3, s32 *, 0) & arg0) {
                temp_v1 = M2C_FIELD(arg2, u16 *, 0) - M2C_FIELD(temp_a3, u16 *, 0xC);
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = temp_v1;
                temp_v0 = M2C_FIELD(arg2, u16 *, 2) - M2C_FIELD(temp_a3, u16 *, 0xE);
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = temp_v0;
                temp_v1_2 = M2C_FIELD(arg2, u16 *, 4) - M2C_FIELD(temp_a3, u16 *, 0x10);
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = temp_v1_2;
                temp_v1_3 = (temp_v1 * temp_v1) + (temp_v0 * temp_v0) + (temp_v1_2 * temp_v1_2);
                if (var_t4 < temp_v1_3) {
                    var_t4 = temp_v1_3;
                    var_t3 = temp_a3;
                }
            }
            var_t1 += 1;
        } while (var_t1 < M2C_FIELD(arg1, s16 *, 6));
    }
    return var_t3;
}
