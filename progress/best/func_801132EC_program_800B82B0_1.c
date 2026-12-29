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

extern s16 gPhase;
extern s16 gSceneStepTable[4];
f32 func_8010FF08_program_800B82B0_1(void *, s32);  /* extern */
M2C_UNK *func_80113030_program_800B82B0_1();        /* extern */
extern f32 D_800C4CFC_program_800B82B0_1;
extern f32 D_800C4D00_program_800B82B0_1;
extern f32 D_800C4D04_program_800B82B0_1;
extern f32 D_800C4D30_program_800B82B0_1;
extern f32 D_800C4D34_program_800B82B0_1;
extern f32 D_800C4D38_program_800B82B0_1;
extern f32 D_800C4D3C_program_800B82B0_1;
extern M2C_UNK D_80136468_program_800B82B0_1;
extern s32 D_8014B780_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern M2C_UNK D_801ED2B0_program_800B82B0_1;

M2C_UNK *func_801132EC_program_800B82B0_1(void *arg0, f32 *arg1, s32 arg2) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    M2C_UNK *var_s0;
    M2C_UNK *var_s1;
    M2C_UNK *var_s4;
    M2C_UNK *var_v0;
    M2C_UNK *var_v1;
    f32 temp_fs4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_fs2;
    f32 var_fs5;
    f32 var_ft0;
    f32 var_ft2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 var_a1;
    s32 var_s2;
    s32 var_v0_2;
    void *temp_v0;
    void *var_a0;

    var_s4 = NULL;
    var_fs5 = 0.0f;
    if (gPhase == 7) {
        if (D_8014B780_program_800B82B0_1 != 0) {
            var_v0 = func_80113030_program_800B82B0_1();
            if (var_v0 == NULL) {
                goto block_3;
            }
        } else {
            goto block_4;
        }
    } else {
block_3:
block_4:
        temp_v0 = (gSceneStepTable[M2C_FIELD(arg0, s16 *, 0xF4)] * 0x3C) + (s8 *)&D_80136468_program_800B82B0_1;
        sp10 = M2C_FIELD(temp_v0, f32 *, 8) * D_800C4CFC_program_800B82B0_1;
        sp14 = M2C_FIELD(temp_v0, f32 *, 0xC) * D_800C4CFC_program_800B82B0_1;
        sp18 = M2C_FIELD(temp_v0, f32 *, 0x10) * D_800C4CFC_program_800B82B0_1;
        var_s1 = &D_8014E520_program_800B82B0_1;
        var_s2 = 0;
        sp1C = M2C_FIELD(temp_v0, f32 *, 0x14) * D_800C4CFC_program_800B82B0_1;
        if (D_8014EB18_program_800B82B0_1 > 0) {
            var_s0 = &D_8014E520_program_800B82B0_1;
            var_ft2 = D_800C4D00_program_800B82B0_1;
            temp_fs4 = D_800C4D04_program_800B82B0_1;
            do {
                if (!(M2C_FIELD(var_s0, s32 *, 0xDC) & 0xC0000) && (arg0 != var_s1)) {
                    var_v0_2 = (u32) gPhase < 0xAU;
                    if (gPhase == 1) {
                        if (M2C_FIELD(var_s0, u8 *, 0xE0) != 2) {
                            var_v0_2 = (u32) gPhase < 0xAU;
                            goto block_11;
                        }
                    } else {
block_11:
                        if (var_v0_2 != 0) {
                            switch (gPhase) {
                            case 3:
                                if (M2C_FIELD(var_s0, u8 *, 0xE0) == 0) {
                                    goto block_24;
                                }
                                break;
                            case 4:
                                var_fv0 = (f32) M2C_FIELD(var_s0, s16 *, 0xD8) + D_800C4D30_program_800B82B0_1;
                                var_fv1 = *(f32 *)(s16 *)0x8002209A;
                                if (var_fv0 < var_ft2) {
                                    var_fv0_2 = 0.0f / var_fv1;
                                } else {
block_22:
                                    var_fv0_2 = var_fv0 / var_fv1;
                                }
                                var_fs0 = var_fv0_2 * temp_fs4;
                                goto block_25;
                            case 5:
                                var_fv0_3 = (f32) M2C_FIELD(var_s0, s16 *, 0xDA);
                                var_fv1 = *(f32 *)(s16 *)0x8002209A;
                                if (var_fv0_3 < var_ft2) {
                                    var_fv0_3 = 0.0f;
                                }
                                if (var_fv1 < var_fv0_3) {
                                    var_fv0_3 = var_fv1;
                                }
                                var_fv0 = var_fv1 - var_fv0_3;
                                goto block_22;
                            }
                        } else {
block_24:
                            var_fs0 = D_800C4D34_program_800B82B0_1;
block_25:
                            var_fs1 = (*((M2C_FIELD(arg0, s16 *, 0xF4) * 4) + (s8 *)&D_801ED2B0_program_800B82B0_1) - *((M2C_FIELD(var_s0, s16 *, 0xF4) * 4) + (s8 *)&D_801ED2B0_program_800B82B0_1)) + D_800C4D38_program_800B82B0_1;
                            if (var_fs1 < 0.0f) {
                                var_fs1 = 0.0f;
                            }
                            if (temp_fs4 < var_fs1) {
                                var_fs1 = temp_fs4;
                            }
                            var_ft0 = 0.0f;
                            var_fv1_2 = 0.0f;
                            var_fs2 = 0.0f;
                            var_v1 = &D_8014E520_program_800B82B0_1;
                            var_a1 = 0;
                            if (D_8014EB18_program_800B82B0_1 > 0) {
                                var_a0 = (s8 *)&D_8014E520_program_800B82B0_1 + 0xF4;
                                do {
                                    if (M2C_FIELD(var_a0, s32 *, -0x18) & 0xC0000) {
                                        var_a1 += 1;
                                    } else {
                                        var_a1 += 1;
                                        if ((var_v1 != arg0) && (var_v1 != var_s1)) {
                                            var_ft0 += D_800C4D3C_program_800B82B0_1;
                                            var_fv1_2 += (f32) M2C_FIELD(((s8 *)var_s1 + M2C_FIELD(var_a0, s16 *, 0)), u8 *, 0x144);
                                        }
                                    }
                                    var_a0 += 0x17C;
                                    var_v1 += 95;
                                } while (var_a1 < D_8014EB18_program_800B82B0_1);
                            }
                            if (var_ft2 < var_fv1_2) {
                                var_fs2 = (var_fv1_2 * temp_fs4) / var_ft0;
                            }
                            sp20 = var_ft2;
                            temp_fv0 = func_8010FF08_program_800B82B0_1(arg0, M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0xF4) * 4) + arg2), s32 *, 0x48));
                            if (!(temp_fv0 < 0.0f) && ((temp_fv0_2 = (var_fs0 * sp10) + (var_fs1 * sp14) + (var_fs2 * sp18) + (temp_fv0 * sp1C), (var_fs5 < temp_fv0_2)) || (var_s4 == NULL))) {
                                var_s4 = var_s0;
                                var_fs5 = temp_fv0_2;
                            }
                        }
                    }
                }
                var_s2 += 1;
                var_s0 += 95;
                var_s1 += 95;
            } while (var_s2 < D_8014EB18_program_800B82B0_1);
        }
        var_v0 = var_s4;
        *arg1 = var_fs5;
    }
    return var_v0;
}
