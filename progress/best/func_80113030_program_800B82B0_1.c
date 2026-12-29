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

M2C_UNK func_8010DC58_program_800B82B0_1(void *, s32, f32 *, f32); /* extern */
f32 func_8010FF08_program_800B82B0_1(void *, s32);  /* extern */
extern f32 D_800C4CF4_program_800B82B0_1;
extern f32 D_800C4CF8_program_800B82B0_1;
extern M2C_UNK D_80136468_program_800B82B0_1;
extern s16 D_8014B974_program_800B82B0_1;
extern s32 D_8014EB30_program_800B82B0_1;
extern M2C_UNK D_801ED2B0_program_800B82B0_1;
extern M2C_UNK gSceneStepTable;

void *func_80113030_program_800B82B0_1(void *arg0, f32 *arg1, s32 arg2) {
    f32 sp10[3];
    f32 sp20;
    f32 temp_fs1;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fs2;
    s16 temp_s6;
    s16 temp_s7;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    void *temp_v0;
    void *var_s0;
    void *var_s0_2;
    void *var_s5;

    temp_v0 = (*((M2C_FIELD(arg0, s16 *, 0xF4) * 2) + &gSceneStepTable) * 0x3C) + &D_80136468_program_800B82B0_1;
    sp20 = M2C_FIELD(temp_v0, f32 *, 8) * D_800C4CF4_program_800B82B0_1;
    temp_fs5 = M2C_FIELD(temp_v0, f32 *, 0xC) * D_800C4CF4_program_800B82B0_1;
    var_s2 = 0;
    var_fs0 = 0.0f;
    temp_fs4 = M2C_FIELD(temp_v0, f32 *, 0x10) * D_800C4CF4_program_800B82B0_1;
    temp_s7 = D_8014B974_program_800B82B0_1;
    temp_fs3 = M2C_FIELD(temp_v0, f32 *, 0x14) * D_800C4CF4_program_800B82B0_1;
    temp_s6 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xB0), s16 *, 0xE);
    var_s5 = NULL;
    if (temp_s7 > 0) {
        var_s3 = 0;
        do {
            var_s0 = *(s32 *)(var_s3 + D_8014EB30_program_800B82B0_1);
            var_s1 = 0;
            if (var_s0 != NULL) {
loop_3:
                if (!(M2C_FIELD(var_s0, s32 *, 0xDC) & 0xC0000) && (arg0 != var_s0) && (M2C_FIELD(var_s0, u8 *, 0xE0) == 1)) {
                    var_fs2 = func_8010FF08_program_800B82B0_1(arg0, var_s2);
                    if (var_fs2 >= 0.0f) {
                        var_s1 = 1;
                    }
                } else {
                    var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x13C);
                    if (var_s0 != NULL) {
                        goto loop_3;
                    }
                }
            }
            if (var_s1 != 0) {
                var_s0_2 = *(s32 *)(var_s3 + D_8014EB30_program_800B82B0_1);
                if (var_s0_2 != NULL) {
                    temp_fs1 = D_800C4CF8_program_800B82B0_1;
                    do {
                        if (!(M2C_FIELD(var_s0_2, s32 *, 0xDC) & 0xC0000) && (arg0 != var_s0_2) && (M2C_FIELD(var_s0_2, u8 *, 0xE0) == 1)) {
                            if (var_s2 == temp_s6) {
                                sp10[0] = (f32) M2C_FIELD(var_s0_2, s16 *, 0);
                                sp10[1] = (f32) M2C_FIELD(var_s0_2, s16 *, 2);
                                sp10[2] = (f32) M2C_FIELD(var_s0_2, s16 *, 4);
                                func_8010DC58_program_800B82B0_1(arg0, arg2, sp10, (f32) M2C_FIELD(var_s0_2, s16 *, 0xF6));
                            }
                            temp_fv1 = (sp20 * temp_fs1) + (*((M2C_FIELD(arg0, s16 *, 0xF4) * 4) + &D_801ED2B0_program_800B82B0_1) * temp_fs5) + (temp_fs4 * temp_fs1) + (var_fs2 * temp_fs3);
                            if ((var_fs0 < temp_fv1) || (var_s5 == NULL)) {
                                var_s5 = var_s0_2;
                                var_fs0 = temp_fv1;
                            }
                        }
                        var_s0_2 = M2C_FIELD(var_s0_2, M2C_UNK **, 0x13C);
                    } while (var_s0_2 != NULL);
                }
            }
            var_s2 += 1;
            var_s3 += 4;
        } while (var_s2 < temp_s7);
    }
    *arg1 = var_fs0;
    return var_s5;
}
