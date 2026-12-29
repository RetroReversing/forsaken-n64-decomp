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

extern u16 gSceneStepTable;
f32 func_8010FF08_program_800B82B0_1(void *, s16);  /* extern */
extern f32 D_800C4C00_program_800B82B0_1;
extern f32 D_800C4C04_program_800B82B0_1;
extern M2C_UNK D_80136468_program_800B82B0_1;
extern M2C_UNK D_801ED0B0_program_800B82B0_1;
extern s32 D_801ED560_program_800B82B0_1;

M2C_UNK *func_8011292C_program_800B82B0_1(void *arg0, f32 *arg1) {
    M2C_UNK *var_s0;
    M2C_UNK *var_s2;
    f32 temp_fs0;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs1;
    s32 var_s1;

    var_s1 = 0;
    temp_fv1 = M2C_FIELD((((s16) (&gSceneStepTable)[M2C_FIELD(arg0, s16 *, 0xF4)] * 0x3C) + (s8 *)&D_80136468_program_800B82B0_1), f32 *, 0x18);
    temp_fs3 = temp_fv1 * D_800C4C00_program_800B82B0_1;
    var_fs1 = 0.0f;
    var_s0 = &D_801ED0B0_program_800B82B0_1;
    temp_fs2 = (D_800C4C04_program_800B82B0_1 - temp_fv1) * D_800C4C00_program_800B82B0_1;
    var_s2 = NULL;
    if (D_801ED560_program_800B82B0_1 > 0) {
        do {
            temp_fs0 = M2C_FIELD(var_s0, f32 *, 4);
            temp_fv0 = func_8010FF08_program_800B82B0_1(arg0, M2C_FIELD(M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0), M2C_UNK **, 0x50), s16 *, 0xE));
            var_s1 += 1;
            if (!(temp_fv0 < 0.0f)) {
                temp_fv1_2 = (temp_fs0 * temp_fs2) + (temp_fv0 * temp_fs3);
                if (var_fs1 < temp_fv1_2) {
                    var_s2 = var_s0;
                    var_fs1 = temp_fv1_2;
                }
            }
            var_s0 += 2;
        } while (var_s1 < D_801ED560_program_800B82B0_1);
    }
    *arg1 = var_fs1;
    return var_s2;
}
