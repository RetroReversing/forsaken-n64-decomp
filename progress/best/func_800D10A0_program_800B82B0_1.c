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

s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void *func_800D10A0_program_800B82B0_1(void *arg0, void *arg1) {
    s16 sp18[3];
    s32 var_s2;
    u16 temp_v0;
    void **var_s3;
    void *temp_s0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    var_s3 = arg1 + 0x14;
    if (arg1 == NULL) {
        return NULL;
    }
    var_s2 = 0;
    if (M2C_FIELD(arg1, s16 *, 6) > 0) {
loop_5:
        temp_s0 = *var_s3;
        temp_v0 = M2C_FIELD(temp_s0, u16 *, 0xC);
        var_s3 += 4;
        sp18[0] = temp_v0 - M2C_FIELD(temp_s1, u16 *, 0);
        sp18[1] = M2C_FIELD(temp_s0, u16 *, 0xE) - M2C_FIELD(temp_s1, u16 *, 2);
        sp18[2] = M2C_FIELD(temp_s0, u16 *, 0x10) - M2C_FIELD(temp_s1, u16 *, 4);
        var_s2 += 1;
        if (func_80105BCC_program_800B82B0_1(M2C_FIELD(temp_s1, s32 *, 0xB0), temp_s1, sp18, &D_8014BC20_program_800B82B0_1, 0) == 0) {
            if (var_s2 >= M2C_FIELD(arg1, s16 *, 6)) {
                goto block_7;
            }
            goto loop_5;
        }
        return temp_s0;
    }
block_7:
    return NULL;
}
