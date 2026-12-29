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

M2C_UNK func_800E7038_program_800B82B0_1(void *, void *); /* extern */
s32 func_80105BCC_program_800B82B0_1(void *, void *, s16 *, M2C_UNK *, s32); /* extern */
extern s32 D_8014B788_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern s32 D_8014EB30_program_800B82B0_1;
extern M2C_UNK D_80156D20_program_800B82B0_1;

s32 func_800E7248_program_800B82B0_1(void *arg0) {
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_v0;
    u8 *var_s4;
    void *temp_v0;
    void *temp_v1;
    void *var_s0;
    void *var_s3;

    var_s3 = NULL;
    temp_v0 = (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), s16 *, 0xE) * 8) + &D_80156D20_program_800B82B0_1;
    temp_s1 = M2C_FIELD(temp_v0, s32 *, 0);
    var_s4 = M2C_FIELD(temp_v0, u8 **, 4);
    var_s1 = temp_s1 - 1;
    if (temp_s1 != 0) {
loop_2:
        var_s0 = *(s32 *)((*var_s4 * 4) + D_8014EB30_program_800B82B0_1);
        var_s4 += 1;
        if (var_s0 != NULL) {
loop_3:
            if (!(M2C_FIELD(var_s0, s32 *, 0xDC) & 0xC0000) && (var_s0 != M2C_FIELD(arg0, s32 *, 0x40)) && (sp18 = M2C_FIELD(var_s0, u16 *, 0) - M2C_FIELD(arg0, u16 *, 0), sp1A = M2C_FIELD(var_s0, u16 *, 2) - M2C_FIELD(arg0, u16 *, 2), sp1C = M2C_FIELD(var_s0, u16 *, 4) - M2C_FIELD(arg0, u16 *, 4), (func_80105BCC_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0x28), arg0, &sp18, &D_8014BC20_program_800B82B0_1, M2C_FIELD(var_s0, s32 *, 0xB0)) != 0))) {
                var_s3 = var_s0;
            } else {
                var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x13C);
                if (var_s0 != NULL) {
                    goto loop_3;
                }
            }
        }
        temp_v0_2 = var_s1;
        if (var_s3 == NULL) {
            var_s1 -= 1;
            if (temp_v0_2 == 0) {
                goto block_10;
            }
            goto loop_2;
        }
        goto block_11;
    }
block_10:
    var_v0 = 0;
    if (var_s3 != NULL) {
block_11:
        if (M2C_FIELD(var_s3, u8 *, 0xE0) == 1) {
            temp_v1 = D_8014B788_program_800B82B0_1 + (M2C_FIELD(var_s3, s16 *, 0xF4) * 0x84);
            M2C_FIELD(temp_v1, M2C_UNK **, 0x40) = arg0;
            M2C_FIELD(temp_v1, s32 *, 0x20) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x20) | 0x4000);
        }
        func_800E7038_program_800B82B0_1(arg0, var_s3);
        var_v0 = 1;
    }
    return var_v0;
}
