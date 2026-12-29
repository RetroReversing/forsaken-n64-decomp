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

M2C_UNK func_8010CC8C_program_800B82B0_1(f32 *);    /* extern */
M2C_UNK func_8010CCE8_program_800B82B0_1(void *, void *, void *); /* extern */
extern f32 D_800C4E08_program_800B82B0_1;
extern f32 D_800C4E0C_program_800B82B0_1;
extern f32 D_800C4E10_program_800B82B0_1;
extern f32 D_800C4E14_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_801ED720_program_800B82B0_1;
extern M2C_UNK D_801ED728_program_800B82B0_1;
extern M2C_UNK D_801ED72C_program_800B82B0_1;
extern f32 gMissionTimeLimit;
extern s16 gPhase;

void func_80116294_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_ft0;
    f32 temp_fv1;
    f32 var_ft1;
    s16 temp_a1;
    s32 var_v1;
    u16 *temp_v1;
    u16 *var_v1_2;
    u16 var_v0;

    if (M2C_FIELD(arg1, f32 *, 0x1A8) != 0.0f) {
        sp20[0] = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0x198);
        sp20[1] = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(arg1, f32 *, 0x19C);
        sp20[2] = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 0x1A0);
        func_8010CC8C_program_800B82B0_1(sp20);
        var_ft1 = M2C_FIELD(arg1, f32 *, 0x1A4) * D_800C4E08_program_800B82B0_1 * gMissionTimeLimit;
        if (gPhase == 1) {
            var_ft1 *= D_800C4E0C_program_800B82B0_1;
        }
        temp_ft0 = sp20[0] * var_ft1;
        temp_fv1 = sp20[1] * var_ft1;
        sp20[0] = temp_ft0;
        sp20[1] = temp_fv1;
        sp20[2] *= var_ft1;
        M2C_FIELD(arg2, f32 *, 0) = (f32) (M2C_FIELD(arg2, f32 *, 0) + temp_ft0);
        M2C_FIELD(arg2, f32 *, 4) = (f32) (M2C_FIELD(arg2, f32 *, 4) + temp_fv1);
        M2C_FIELD(arg2, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 8) + sp20[2]);
    }
    sp10[0] = M2C_FIELD(arg0, f32 *, 0x150);
    sp10[1] = M2C_FIELD(arg0, f32 *, 0x154);
    var_v1 = 0;
    sp10[2] = M2C_FIELD(arg0, f32 *, 0x158);
    if (D_80129FFC_program_800B82B0_1 > 0) {
        do {
            sp10[0] *= M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xAC), f32 *, 8);
            sp10[1] *= M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xAC), f32 *, 8);
            var_v1 += 1;
            sp10[2] *= M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xAC), f32 *, 8);
        } while (var_v1 < D_80129FFC_program_800B82B0_1);
    }
    M2C_FIELD(arg2, f32 *, 0) = (f32) (M2C_FIELD(arg2, f32 *, 0) - sp10[0]);
    M2C_FIELD(arg2, f32 *, 4) = (f32) (M2C_FIELD(arg2, f32 *, 4) - sp10[1]);
    M2C_FIELD(arg2, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 8) - sp10[2]);
    func_8010CCE8_program_800B82B0_1(arg0, arg2, arg1 + 0x18C);
    temp_a1 = M2C_FIELD(arg0, s16 *, 0xF4);
    *(s32 *)(temp_a1 + &D_801ED728_program_800B82B0_1) = (s32) (M2C_FIELD(arg1, f32 *, 0x18C) * D_800C4E10_program_800B82B0_1) - 0x80;
    *(s32 *)(temp_a1 + &D_801ED72C_program_800B82B0_1) = (s32) (M2C_FIELD(arg1, f32 *, 0x190) * D_800C4E10_program_800B82B0_1) - 0x80;
    if ((M2C_FIELD(arg0, u16 *, 0xD0) != 0) && (D_800C4E14_program_800B82B0_1 < M2C_FIELD(arg1, f32 *, 0x194))) {
        var_v1_2 = (temp_a1 * 2) + &D_801ED720_program_800B82B0_1;
        var_v0 = *var_v1_2 & 0xFFB7;
        goto block_14;
    }
    if (M2C_FIELD(arg1, f32 *, 0x194) > 0.0f) {
        temp_v1 = (temp_a1 * 2) + &D_801ED720_program_800B82B0_1;
        *temp_v1 &= 0xFFF7;
    }
    if (M2C_FIELD(arg1, f32 *, 0x194) < 0.0f) {
        var_v1_2 = (temp_a1 * 2) + &D_801ED720_program_800B82B0_1;
        var_v0 = *var_v1_2 & 0xFFFD;
block_14:
        *var_v1_2 = var_v0;
    }
}
