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

extern f32 D_800C4AA0_program_800B82B0_1;
extern f32 D_800C4AA4_program_800B82B0_1;
extern f32 D_800C4AA8_program_800B82B0_1;
extern f32 D_800C4AAC_program_800B82B0_1;
extern f32 D_800C4AB0_program_800B82B0_1;
extern M2C_UNK D_80136468_program_800B82B0_1;
extern M2C_UNK D_801368E0_program_800B82B0_1;
extern M2C_UNK D_801E83D0_program_800B82B0_1;
extern M2C_UNK D_801ED618_program_800B82B0_1;
extern f32 gMissionTimeLimit;
extern M2C_UNK gSceneStepTable;

s32 func_8010FCF0_program_800B82B0_1(void *arg0, void *arg1, s16 arg2, void *arg3) {
    s32 ret;
    f32 temp_ft0;
    f32 temp_fv1;
    f32 var_fa0;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_ft2;
    s16 temp_a0;
    s16 temp_v1;
    s16 var_a2;
    s16 var_t0;
    s32 temp_t4;
    s32 var_a0;
    s32 var_a2_2;
    s32 var_t3;
    s32 var_v0;
    u32 var_t0_2;
    u32 var_t1;
    void *temp_v0;
    void *temp_v0_2;
    void *var_t2;
    void *var_t5;

    var_a2 = arg2;
    temp_v1 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xB0), s16 *, 0xE);
    var_fa0 = D_800C4AA0_program_800B82B0_1;
    var_t5 = NULL;
    if (var_a2 < temp_v1) {
        var_t0 = var_a2;
        var_a2 = temp_v1;
    } else {
        var_t0 = temp_v1;
    }
    temp_a0 = *((M2C_FIELD(arg0, s16 *, 0xF4) * 2) + &gSceneStepTable);
    temp_v0 = (temp_a0 * 0x3C) + &D_80136468_program_800B82B0_1;
    var_ft2 = M2C_FIELD(temp_v0, f32 *, 0);
    var_ft1 = M2C_FIELD(temp_v0, f32 *, 4) * D_800C4AA4_program_800B82B0_1 * gMissionTimeLimit;
    temp_v0_2 = *(s32 *)((var_a2 * 4) + ((var_t0 << 8) + &D_801E83D0_program_800B82B0_1));
    var_t2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 4);
    temp_ft0 = var_ft2 + var_ft1;
    temp_t4 = M2C_FIELD(temp_v0_2, s32 *, 0);
    if (D_800C4AA8_program_800B82B0_1 < temp_ft0) {
        var_ft2 = (var_ft2 * D_800C4AAC_program_800B82B0_1) / temp_ft0;
        var_ft1 = (var_ft1 * D_800C4AAC_program_800B82B0_1) / (var_ft2 + var_ft1);
    }
    var_t3 = 0;
    if (temp_t4 > 0) {
        do {
            var_ft0 = 0.0f;
            var_a2_2 = 1;
            if ((M2C_FIELD(arg1, s32 *, 0x20C) == 0) && ((var_t0_2 = M2C_FIELD(var_t2, u32 *, 8), var_t1 = M2C_FIELD(var_t2, u32 *, 0xC), var_a0 = 0, (var_t0_2 != 0)) || (var_t1 != 0))) {
loop_10:
                var_v0 = var_t1 & 1;
loop_11:
                if (var_v0 != 0) {
                    if (*(s32 *)((temp_a0 << 6) + &D_801368E0_program_800B82B0_1 + var_a0) != 0) {
                        var_a2_2 = 0;
                    } else {
                        var_ft0 += *(s32 *)((var_a0 * 4) + &D_801ED618_program_800B82B0_1);
                        goto block_15;
                    }
                } else {
block_15:
                    var_t1 = (var_t1 >> 1) | (var_t0_2 << 0x1F);
                    var_t0_2 = var_t0_2 >> 1;
                    var_a0 += 1;
                    if (var_t0_2 == 0) {
                        var_v0 = var_t1 & 1;
                        if (var_t1 != 0) {
                            goto loop_11;
                        }
                    } else {
                        goto loop_10;
                    }
                }
            }
            var_t3 += 1;
            if (var_a2_2 == 1) {
                temp_fv1 = (M2C_FIELD(var_t2, f32 *, 4) * (var_ft2 * D_800C4AA4_program_800B82B0_1)) + ((D_800C4AB0_program_800B82B0_1 - var_ft0) * (var_ft1 * D_800C4AA4_program_800B82B0_1));
                if (var_fa0 < temp_fv1) {
                    var_t5 = var_t2;
                    var_fa0 = temp_fv1;
                }
            }
            var_t2 += 0x10;
        } while (var_t3 < temp_t4);
    }
    if (var_t5 != NULL) {
        M2C_FIELD(arg3, f32 *, 4) = var_fa0;
        M2C_FIELD(arg3, u16 *, 0) = (u16) M2C_FIELD(var_t5, u16 *, 0);
        M2C_FIELD(arg3, s32 *, 8) = (s32) M2C_FIELD(var_t5, s32 *, 8);
        M2C_FIELD(arg3, s32 *, 0xC) = (s32) M2C_FIELD(var_t5, s32 *, 0xC);
        ret = 1;
    } else {
        M2C_FIELD(arg3, s32 *, 8) = 0;
        M2C_FIELD(arg3, s32 *, 0xC) = 0;
        M2C_FIELD(arg3, u16 *, 0) = 0U;
        M2C_FIELD(arg3, f32 *, 4) = 0.0f;
        ret = 0;
    }
    return ret;
}
