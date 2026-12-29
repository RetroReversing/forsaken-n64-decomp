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

extern f32 D_800C4AB4_program_800B82B0_1;
extern f32 D_800C4AB8_program_800B82B0_1;
extern f32 D_800C4ABC_program_800B82B0_1;
extern f32 D_800C4AC0_program_800B82B0_1;
extern f32 D_800C4AC4_program_800B82B0_1;
extern char D_80136468_program_800B82B0_1[];
extern char D_801368E0_program_800B82B0_1[];
extern char D_801E83D0_program_800B82B0_1[];
extern char D_801ED618_program_800B82B0_1[];
extern f32 gMissionTimeLimit;
extern s32 gSceneStepTable;

f32 func_8010FF08_program_800B82B0_1(void *arg0, s16 arg1) {
    f32 temp_ft0;
    f32 temp_fv1;
    f32 var_fa0;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_ft2;
    s16 temp_a2;
    s16 var_a0;
    s16 var_v1;
    s32 temp_t2;
    s32 var_a2;
    s32 var_t0;
    s32 var_t1;
    s32 var_v0;
    u32 var_a0_2;
    u32 var_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *var_a3;

    temp_a2 = *((M2C_FIELD(arg0, s16 *, 0xF4) * 2) + &gSceneStepTable);
    temp_v0 = (temp_a2 * 0x3C) + D_80136468_program_800B82B0_1;
    var_ft1 = M2C_FIELD(temp_v0, f32 *, 4) * D_800C4AB4_program_800B82B0_1 * gMissionTimeLimit;
    var_ft2 = M2C_FIELD(temp_v0, f32 *, 0);
    temp_ft0 = var_ft2 + var_ft1;
    var_fa0 = D_800C4ABC_program_800B82B0_1;
    if (D_800C4AB8_program_800B82B0_1 < temp_ft0) {
        var_ft2 = (var_ft2 * D_800C4AC0_program_800B82B0_1) / temp_ft0;
        var_ft1 = (var_ft1 * D_800C4AC0_program_800B82B0_1) / (var_ft2 + var_ft1);
    }
    var_a0 = arg1;
    var_v1 = M2C_FIELD(M2C_FIELD(arg0, s32 **, 0xB0), s16 *, 0xE);
    if (var_a0 < var_v1) {
        var_a0 = var_v1;
        var_v1 = arg1;
    }
    temp_v0_2 = *(s32 *)((var_a0 * 4) + ((var_v1 << 8) + D_801E83D0_program_800B82B0_1));
    temp_t2 = M2C_FIELD(temp_v0_2, s32 *, 0);
    var_t1 = 0;
    if (temp_t2 > 0) {
        var_a3 = M2C_FIELD(temp_v0_2, s32 *, 4) + 8;
        do {
            var_t0 = 1;
            var_ft0 = 0.0f;
            var_a0_2 = M2C_FIELD(var_a3, u32 *, 0);
            var_a1 = M2C_FIELD(var_a3, u32 *, 4);
            var_a2 = 0;
            if ((var_a0_2 != 0) || (var_a1 != 0)) {
loop_8:
                var_v0 = var_a1 & 1;
loop_9:
                if (var_v0 != 0) {
                    if (*(s32 *)((temp_a2 << 6) + D_801368E0_program_800B82B0_1 + var_a2) != 0) {
                        var_t0 = 0;
                    } else {
                        var_ft0 += *(s32 *)((var_a2 * 4) + D_801ED618_program_800B82B0_1);
                        goto block_13;
                    }
                } else {
block_13:
                    var_a1 = (var_a1 >> 1) | (var_a0_2 << 0x1F);
                    var_a0_2 = var_a0_2 >> 1;
                    var_a2 += 1;
                    if (var_a0_2 == 0) {
                        var_v0 = var_a1 & 1;
                        if (var_a1 != 0) {
                            goto loop_9;
                        }
                    } else {
                        goto loop_8;
                    }
                }
            }
            if (var_t0 != 0) {
                temp_fv1 = (M2C_FIELD(var_a3, f32 *, -4) * (var_ft2 * D_800C4AB4_program_800B82B0_1)) + ((D_800C4AC4_program_800B82B0_1 - var_ft0) * (var_ft1 * D_800C4AB4_program_800B82B0_1));
                if (var_fa0 < temp_fv1) {
                    var_fa0 = temp_fv1;
                }
            }
            var_t1 += 1;
            var_a3 += 0x10;
        } while (var_t1 < temp_t2);
    }
    return var_fa0;
}
