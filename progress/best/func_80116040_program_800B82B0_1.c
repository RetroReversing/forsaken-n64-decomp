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

s32 func_800E27CC_program_800B82B0_1(void); /* matched callee */
f32 func_8010D2A4_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_8010CBB0_program_800B82B0_1(void *, f32 *, f32 *); /* extern */
M2C_UNK func_8010CC8C_program_800B82B0_1(f32 *);    /* extern */
extern f32 D_800C4DD8_program_800B82B0_1;
extern f32 D_800C4DDC_program_800B82B0_1;
extern f32 D_800C4DE0_program_800B82B0_1;
extern f32 D_800C4DE4_program_800B82B0_1;
extern M2C_UNK D_801E75F0_program_800B82B0_1;
extern M2C_UNK D_801ED730_program_800B82B0_1;
extern M2C_UNK D_801ED734_program_800B82B0_1;
extern f32 gMissionTimeLimit;

s32 func_80116040_program_800B82B0_1(void *arg0, void *arg1) {
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[2];
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    s32 temp_ft0;
    s32 temp_fv1_2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    u32 temp_v1_2;
    void *temp_v1;

    var_s3 = 0;
    temp_v1 = (M2C_FIELD(arg0, s16 *, 0xF4) * 0x210) + &D_801E75F0_program_800B82B0_1;
    if (arg1 != NULL) {
        temp_fv0 = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(temp_v1, f32 *, 0xC);
        sp10[0] = temp_fv0;
        temp_fv0_2 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(temp_v1, f32 *, 0x10);
        sp10[1] = temp_fv0_2;
        temp_fv0_3 = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(temp_v1, f32 *, 0x14);
        sp10[2] = temp_fv0_3;
        temp_fa0 = M2C_FIELD(arg1, f32 *, 0xC);
        temp_fs0 = sqrtf((temp_fv0 * temp_fv0) + (temp_fv0_2 * temp_fv0_2) + (temp_fv0_3 * temp_fv0_3));
        temp_fv1 = temp_fs0 * temp_fs0;
        temp_fa0_2 = (temp_fa0 * D_800C4DD8_program_800B82B0_1 * gMissionTimeLimit) + (temp_fa0 * ((D_800C4DDC_program_800B82B0_1 - gMissionTimeLimit) * D_800C4DE0_program_800B82B0_1));
        sp20[0] = (f32) M2C_FIELD(arg0, s16 *, 8);
        sp20[1] = (f32) M2C_FIELD(arg0, s16 *, 0xA);
        sp20[2] = (f32) M2C_FIELD(arg0, s16 *, 0xC);
        temp_fs0_2 = temp_fs0 / sqrtf(temp_fv1 + (temp_fa0_2 * temp_fa0_2));
        if (temp_fs0_2 <= func_8010D2A4_program_800B82B0_1(sp10, sp20)) {
            var_s3 = 1;
        }
        func_8010CBB0_program_800B82B0_1(arg0 + 0x6C, sp10, sp30);
        func_8010CC8C_program_800B82B0_1(sp30);
        temp_ft0 = (s32) (sp30[0] * D_800C4DE4_program_800B82B0_1);
        var_s0 = temp_ft0;
        temp_fv1_2 = (s32) (sp30[1] * D_800C4DE4_program_800B82B0_1);
        var_s1 = temp_fv1_2;
        if (((u32) ((temp_ft0 + 2) & 0xFF) < 5U) && ((s8) temp_fv1_2 < 3)) {
            if ((s8) temp_fv1_2 >= -2) {
                temp_v1_2 = func_800E27CC_program_800B82B0_1() & 7;
                switch (temp_v1_2) {
                case 2:
                    var_s0 += 3;
                    break;
                case 3:
                    var_s0 += 3;
                    /* fallthrough */
                case 1:
                    var_s1 += 3;
                    break;
                case 6:
                    var_s0 -= 3;
                    break;
                case 7:
                    var_s0 -= 3;
                    /* fallthrough */
                case 5:
                    var_s1 -= 3;
                    break;
                }
            }
        }
        *(M2C_FIELD(arg0, s16 *, 0xF4) + &D_801ED730_program_800B82B0_1) = var_s0 - 0x80;
        *(M2C_FIELD(arg0, s16 *, 0xF4) + &D_801ED734_program_800B82B0_1) = var_s1 - 0x80;
    }
    return var_s3;
}
