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

void func_8010AF30_program_800B82B0_1(void *, void *); /* matched callee */
extern void *D_80135B70_program_800B82B0_1;

s32 func_80107F78_program_800B82B0_1(void) {
    s32 sp10[3];
    s32 sp20[3];
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_fv1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_v0;
    void *temp_a2;
    void *temp_s2;
    void *temp_s3;
    void *temp_s4;

    temp_a2 = M2C_FIELD(D_80135B70_program_800B82B0_1, M2C_UNK **, 0);
    temp_s3 = M2C_FIELD(D_80135B70_program_800B82B0_1, M2C_UNK **, 4);
    temp_s2 = M2C_FIELD(D_80135B70_program_800B82B0_1, M2C_UNK **, 8);
    temp_s4 = M2C_FIELD(D_80135B70_program_800B82B0_1, M2C_UNK **, 0xC);
    temp_s0 = M2C_FIELD(D_80135B70_program_800B82B0_1, s32 *, 0x10);
    temp_a1 = M2C_FIELD(temp_s3, s16 *, 0) - M2C_FIELD(temp_a2, s16 *, 0);
    sp10[0] = temp_a1;
    temp_a0 = M2C_FIELD(temp_s3, s16 *, 2) - M2C_FIELD(temp_a2, s16 *, 2);
    sp10[1] = temp_a0;
    temp_v1 = M2C_FIELD(temp_s3, s16 *, 4) - M2C_FIELD(temp_a2, s16 *, 4);
    sp10[2] = temp_v1;
    temp_s1 = (s32) ((temp_a1 * M2C_FIELD(temp_s2, s32 *, 0)) + (temp_a0 * M2C_FIELD(temp_s2, s32 *, 4)) + (temp_v1 * M2C_FIELD(temp_s2, s32 *, 8))) >> 0xC;
    func_8010AF30_program_800B82B0_1(sp10, sp20);
    temp_s0_2 = temp_s0 - ((sp20[0] + sp20[1] + sp20[2]) - (temp_s1 * temp_s1));
    var_v0 = 0;
    if (temp_s0_2 >= 0) {
        temp_fv1 = (s32) sqrtf((f32) temp_s0_2);
        var_a0 = temp_fv1 - temp_s1;
        temp_v1_2 = -temp_fv1 - temp_s1;
        if (temp_v1_2 < var_a0) {
            var_a0 = temp_v1_2;
        }
        var_v0 = 0;
        if (var_a0 >= 0) {
            M2C_FIELD(temp_s4, s16 *, 0) = (s16) ((u16) M2C_FIELD(temp_s3, s16 *, 0) + ((s32) (M2C_FIELD(temp_s2, s32 *, 0) * var_a0) >> 0xC));
            M2C_FIELD(temp_s4, s16 *, 2) = (s16) ((u16) M2C_FIELD(temp_s3, s16 *, 2) + ((s32) (M2C_FIELD(temp_s2, s32 *, 4) * var_a0) >> 0xC));
            var_v0 = 1;
            M2C_FIELD(temp_s4, s16 *, 4) = (s16) ((u16) M2C_FIELD(temp_s3, s16 *, 4) + ((s32) (M2C_FIELD(temp_s2, s32 *, 8) * var_a0) >> 0xC));
        }
    }
    return var_v0;
}
