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

s16 func_800F64DC_program_800B82B0_1(void *, u8);   /* extern */
extern M2C_UNK D_801ECDF0_program_800B82B0_1;

s32 func_801121C8_program_800B82B0_1(s32 arg0, void *arg1) {
    s32 temp_s1;
    s32 var_v0;

    temp_s1 = *(s32 *)((arg0 * 4) + &D_801ECDF0_program_800B82B0_1);
    var_v0 = 0;
    if (M2C_FIELD((arg1 + M2C_FIELD(arg1, u8 *, 0xE1)), u8 *, 0x114) != 7) {
        if (func_800F64DC_program_800B82B0_1(arg1, M2C_FIELD(arg1, u8 *, 0xE1)) == 7) {
            return 0;
        }
        var_v0 = temp_s1 >= (&D_801ECDF0_program_800B82B0_1)[M2C_FIELD(arg1, u8 *, 0xE1)];
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
