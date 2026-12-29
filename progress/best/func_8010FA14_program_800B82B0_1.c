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

f32 func_8010F858_program_800B82B0_1(s32);          /* extern */
extern void *D_801E7EC0_program_800B82B0_1;
extern s32 D_801E7EC4_program_800B82B0_1;
extern s32 D_801E7EC8_program_800B82B0_1;

void func_8010FA14_program_800B82B0_1(s16 arg0, s32 arg2, s32 arg3, s32 arg4) {
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_ft0;
    s32 temp_a0;
    s32 var_a1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v1;
    void *temp_v0;
    void *var_a0;

    temp_fv0 = func_8010F858_program_800B82B0_1(arg4);
    temp_a0 = D_801E7EC8_program_800B82B0_1;
    if (temp_a0 < D_801E7EC4_program_800B82B0_1) {
        D_801E7EC8_program_800B82B0_1 = temp_a0 + 1;
        var_v0 = temp_a0 * 0x10;
        goto block_9;
    }
    var_ft0 = temp_fv0;
    var_v1 = 0;
    var_a1 = 0;
    if (temp_a0 > 0) {
        var_a0 = D_801E7EC0_program_800B82B0_1;
        do {
            temp_fv1 = M2C_FIELD(var_a0, f32 *, 4);
            if (var_ft0 < temp_fv1) {
                var_ft0 = temp_fv1;
                var_s3 = var_v1;
                var_a1 = 1;
            }
            var_v1 += 1;
            var_a0 += 0x10;
        } while (var_v1 < temp_a0);
    }
    if (var_a1 == 1) {
        var_v0 = var_s3 * 0x10;
block_9:
        temp_v0 = var_v0 + D_801E7EC0_program_800B82B0_1;
        M2C_FIELD(temp_v0, s16 *, 0) = arg0;
        M2C_FIELD(temp_v0, f32 *, 4) = temp_fv0;
        M2C_FIELD(temp_v0, s32 *, 8) = arg2;
        M2C_FIELD(temp_v0, s32 *, 0xC) = arg3;
    }
}
