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

extern void *D_80127E10_program_800B82B0_1;
extern void *D_8014B770_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;

void func_800D1350_program_800B82B0_1(void) {
    M2C_UNK *temp_a1;
    M2C_UNK *var_a0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    s32 var_a3;
    s32 var_a3_2;
    void **var_t0;
    void *temp_a0;
    void *temp_a2;
    void *temp_v0;

    var_a3 = 0;
    var_t0 = &D_8014B770_program_800B82B0_1;
    do {
        temp_v0 = *var_t0;
        if (temp_v0 == NULL) {
            var_a3 += 1;
        } else {
            temp_a1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x64);
            temp_a0 = M2C_FIELD(D_80127E10_program_800B82B0_1, M2C_UNK **, 0x24);
            if (temp_a1 == temp_a0) {
                var_a3 += 1;
            } else {
                var_a3 += 1;
                if (!(M2C_FIELD(temp_a1, s32 *, 0xDC) & 0xC0000)) {
                    temp_fv1 = (f32) (M2C_FIELD(temp_a1, s16 *, 0) - M2C_FIELD(temp_a0, s16 *, 0));
                    temp_ft0 = (f32) (M2C_FIELD(temp_a1, s16 *, 2) - M2C_FIELD(temp_a0, s16 *, 2));
                    temp_fv0 = (f32) (M2C_FIELD(temp_a1, s16 *, 4) - M2C_FIELD(temp_a0, s16 *, 4));
                    temp_fv1_2 = sqrtf((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0));
                    if (temp_fv1_2 < M2C_FIELD(D_80127E10_program_800B82B0_1, f32 *, 0x18)) {
                        M2C_FIELD(D_80127E10_program_800B82B0_1, M2C_UNK **, 0x28) = temp_a1;
                        M2C_FIELD(D_80127E10_program_800B82B0_1, s32 *, 0x2C) = 4;
                        M2C_FIELD(D_80127E10_program_800B82B0_1, f32 *, 0x18) = temp_fv1_2;
                    }
                }
            }
        }
        var_t0 += 4;
    } while (var_a3 < 4);
    var_a3_2 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        var_a0 = &D_8014E520_program_800B82B0_1;
        temp_a2 = M2C_FIELD(D_80127E10_program_800B82B0_1, M2C_UNK **, 0x24);
        __repair_rows: {
            if (var_a0 == temp_a2) {
                var_a3_2 += 1;
            } else {
                var_a3_2 += 1;
                if (!(M2C_FIELD(var_a0, s32 *, 0xDC) & 0xC0000)) {
                    temp_fv1_3 = (f32) (M2C_FIELD(var_a0, s16 *, 0) - M2C_FIELD(temp_a2, s16 *, 0));
                    temp_ft0_2 = (f32) (M2C_FIELD(var_a0, s16 *, 2) - M2C_FIELD(temp_a2, s16 *, 2));
                    temp_fv0_2 = (f32) (M2C_FIELD(var_a0, s16 *, 4) - M2C_FIELD(temp_a2, s16 *, 4));
                    temp_fv1_4 = sqrtf((temp_fv1_3 * temp_fv1_3) + (temp_ft0_2 * temp_ft0_2) + (temp_fv0_2 * temp_fv0_2));
                    if (temp_fv1_4 < M2C_FIELD(D_80127E10_program_800B82B0_1, f32 *, 0x18)) {
                        M2C_FIELD(D_80127E10_program_800B82B0_1, M2C_UNK **, 0x28) = var_a0;
                        M2C_FIELD(D_80127E10_program_800B82B0_1, s32 *, 0x2C) = 4;
                        M2C_FIELD(D_80127E10_program_800B82B0_1, f32 *, 0x18) = temp_fv1_4;
                    }
                }
            }
            var_a0 += 0x17C;
        }
if (var_a3_2 < D_8014EB18_program_800B82B0_1) goto __repair_rows;
    }
}
