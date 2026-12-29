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
extern s32 D_800233BC;
extern f32 D_800C4E44_program_800B82B0_1;
extern f32 D_800C4E48_program_800B82B0_1;
extern f32 D_800C4E4C_program_800B82B0_1;
extern f32 D_800C4E50_program_800B82B0_1;
extern f32 D_800C4E54_program_800B82B0_1;
extern f32 D_800C4E58_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_80136F40_program_800B82B0_1;
extern M2C_UNK D_80136F50_program_800B82B0_1;
extern M2C_UNK D_80136F60_program_800B82B0_1;
extern M2C_UNK D_801ED720_program_800B82B0_1;
extern f32 gMissionTimeLimit;

void func_80116788_program_800B82B0_1(void *arg0, void *arg1, s32 arg2) {
    f32 *temp_a0;
    f32 *temp_s1;
    f32 *temp_v1_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s16 temp_s0;
    s32 *temp_v1_2;
    s32 temp_v1;
    s32 var_s2;
    s32 var_v0;
    u16 *temp_v1_4;
    u16 *var_v1;
    u16 var_v0_2;

    temp_s0 = M2C_FIELD(arg0, s16 *, 0xF4);
    var_s2 = arg2;
    if (M2C_FIELD(arg1, u8 *, 4) != 0x12) {
        temp_v1 = temp_s0 * 4;
        temp_a0 = temp_v1 + &D_80136F50_program_800B82B0_1;
        temp_fv1 = *temp_a0;
        if (temp_fv1 > 0.0f) {
            *temp_a0 = temp_fv1 - (f32) D_80129FFC_program_800B82B0_1;
        } else {
            temp_v1_2 = temp_v1 + &D_80136F60_program_800B82B0_1;
            if (*temp_v1_2 != 0) {
                *temp_v1_2 = 0;
            } else {
                *temp_v1_2 = 1;
            }
            temp_v1_3 = (temp_s0 * 4) + &D_80136F50_program_800B82B0_1;
            *temp_v1_3 += ((f32) ((guRandom() % 3) * 0x3C) + D_800C4E44_program_800B82B0_1) * D_800C4E48_program_800B82B0_1 * (D_800C4E4C_program_800B82B0_1 - gMissionTimeLimit);
        }
        var_v0 = var_s2 & 1;
        if (*(s32 *)((temp_s0 * 4) + &D_80136F60_program_800B82B0_1) == 1) {
            var_s2 &= ~1;
            goto block_10;
        }
    } else {
block_10:
        var_v0 = var_s2 & 1;
    }
    if (var_v0 != 0) {
        if (M2C_FIELD(arg1, u8 *, 4) == 0x12) {
            if ((M2C_FIELD(arg0, u16 *, 0xDC) & 1) && ((((((s32) D_800233BC >> 2) & 0xF) + 2) % 48) < (s32) M2C_FIELD(arg0, u16 *, 0xC6))) {
                var_v1 = (temp_s0 * 2) + &D_801ED720_program_800B82B0_1;
                var_v0_2 = *var_v1 | 4;
            } else {
                goto block_17;
            }
        } else {
block_17:
            var_v1 = (temp_s0 * 2) + &D_801ED720_program_800B82B0_1;
            var_v0_2 = *var_v1 & 0xFFFB;
        }
        *var_v1 = var_v0_2;
    }
    temp_s1 = (temp_s0 * 4) + &D_80136F40_program_800B82B0_1;
    temp_fv1_2 = *temp_s1;
    if (temp_fv1_2 > 0.0f) {
        *temp_s1 = temp_fv1_2 - (f32) D_80129FFC_program_800B82B0_1;
        return;
    }
    if (var_s2 & 2) {
        temp_v1_4 = (temp_s0 * 2) + &D_801ED720_program_800B82B0_1;
        *temp_v1_4 &= 0xFFFE;
        *temp_s1 = ((f32) ((guRandom() % 3) * 0x3C) + D_800C4E50_program_800B82B0_1) * D_800C4E54_program_800B82B0_1 * (D_800C4E58_program_800B82B0_1 - gMissionTimeLimit);
    }
}
