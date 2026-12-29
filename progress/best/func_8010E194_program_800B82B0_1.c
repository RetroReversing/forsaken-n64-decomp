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

u32 guRandom(void); /* matched callee */
extern f32 D_800C4850_program_800B82B0_1;
extern f32 D_800C4854_program_800B82B0_1;
extern f32 D_800C4858_program_800B82B0_1;
extern f32 D_800C485C_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_80136894_program_800B82B0_1;
extern M2C_UNK D_801368A4_program_800B82B0_1;
extern M2C_UNK D_801368B4_program_800B82B0_1;
extern M2C_UNK D_801368C4_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern f32 gMissionTimeLimit;

void func_8010E194_program_800B82B0_1(void *arg0, void *arg1) {
    M2C_UNK *var_a3;
    f32 *temp_a0_2;
    f32 *temp_s0;
    f32 *temp_v0;
    f32 *temp_v0_2;
    f32 *temp_v0_3;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 temp_t1;
    s32 temp_a0;
    s32 temp_s1;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a2;
    s32 var_v1_2;
    void *var_v1;

    if ((u32) (M2C_FIELD(arg1, u8 *, 0xB) - 2) < 2U) {
        var_a3 = &D_8014E520_program_800B82B0_1;
        temp_fv1 = (f32) D_80129FFC_program_800B82B0_1;
        temp_t1 = M2C_FIELD(arg0, s16 *, 0xF4);
        var_a2 = 0;
        if (D_8014EB18_program_800B82B0_1 > 0) {
            var_v1 = &D_8014E520_program_800B82B0_1 + 0xF4;
loop_3:
            var_a2 += 1;
            if (!(M2C_FIELD(var_v1, s32 *, -0x18) & 0xC0000) && (var_a3 != arg0)) {
                if (M2C_FIELD((arg0 + M2C_FIELD(var_v1, s16 *, 0)), u8 *, 0x144) != 0) {
                    *(s32 *)((temp_t1 * 4) + &D_801368C4_program_800B82B0_1) = 0;
                } else {
                    goto block_8;
                }
            } else {
block_8:
                var_v1 += 0x17C;
                var_a3 += 95;
                if (var_a2 < D_8014EB18_program_800B82B0_1) {
                    goto loop_3;
                }
            }
        }
        temp_a0 = temp_t1 * 4;
        temp_v1 = *(s32 *)(temp_a0 + &D_801368C4_program_800B82B0_1);
        if ((temp_v1 == 0) || (temp_v1 != 1)) {
            temp_v0 = temp_a0 + &D_801368A4_program_800B82B0_1;
            *temp_v0 += temp_fv1;
        } else {
            temp_v0_2 = temp_a0 + &D_80136894_program_800B82B0_1;
            *temp_v0_2 += temp_fv1;
            M2C_FIELD(arg1, u8 *, 0xB) = 4U;
        }
        temp_v1_2 = temp_t1 * 4;
        temp_a0_2 = temp_v1_2 + &D_80136894_program_800B82B0_1;
        temp_ft0 = *temp_a0_2;
        if ((D_800C4850_program_800B82B0_1 < temp_ft0) || (D_800C4850_program_800B82B0_1 < *(s32 *)(temp_v1_2 + &D_801368A4_program_800B82B0_1))) {
            temp_v0_3 = temp_v1_2 + &D_801368A4_program_800B82B0_1;
            *temp_a0_2 = temp_ft0 * D_800C4854_program_800B82B0_1;
            *temp_v0_3 *= D_800C4854_program_800B82B0_1;
        }
        temp_s1 = temp_t1 * 4;
        temp_s0 = temp_s1 + &D_801368B4_program_800B82B0_1;
        temp_fv0 = *temp_s0 - (f32) D_80129FFC_program_800B82B0_1;
        *temp_s0 = temp_fv0;
        if (temp_fv0 <= 0.0f) {
            temp_v0_4 = guRandom();
            var_v1_2 = temp_v0_4;
            if (temp_v0_4 < 0) {
                var_v1_2 = temp_v0_4 + 3;
            }
            *temp_s0 += (f32) (((temp_v0_4 - ((var_v1_2 >> 2) * 4)) * 0x3C) + 0x3C);
            if (((D_800C4858_program_800B82B0_1 - gMissionTimeLimit) * D_800C485C_program_800B82B0_1) < (*(s32 *)(temp_s1 + &D_80136894_program_800B82B0_1) / (2.0f * *(s32 *)(temp_s1 + &D_801368A4_program_800B82B0_1)))) {
                *(s32 *)(temp_s1 + &D_801368C4_program_800B82B0_1) = 0;
                return;
            }
            *(temp_s1 + &D_801368C4_program_800B82B0_1) = 1;
        }
    }
}
