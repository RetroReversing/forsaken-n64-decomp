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

extern char D_80156F20_program_800B82B0_1[];

s32 func_800FB220_program_800B82B0_1(s32 arg0, s32 arg1) {
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v1;
    char *var_a0;
    u8 temp_v0;
    void *temp_a0;

    temp_a0 = ((s32) (arg0 << 0x10) >> 0xD) + D_80156F20_program_800B82B0_1;
    temp_v1 = M2C_FIELD(temp_a0, s32 *, 0);
    var_a0 = M2C_FIELD(temp_a0, u8 **, 4);
    var_v1 = temp_v1 - 1;
    if (temp_v1 != 0) {
loop_2:
        temp_v0 = *(u8 *)var_a0;
        var_a0 += 1;
        if (temp_v0 == (arg1 & 0xFF)) {
            return 1;
        }
        temp_v0_2 = var_v1;
        var_v1 -= 1;
        if (temp_v0_2 == 0) {
            goto block_5;
        }
        goto loop_2;
    }
block_5:
    return 0;
}
