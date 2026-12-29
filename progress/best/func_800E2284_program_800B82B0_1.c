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

M2C_UNK func_800DF4D8_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800DF6C0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800DFB3C_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_8010649C_program_800B82B0_1(void *, f32 *, void *, void *); /* extern */
M2C_UNK func_80106740_program_800B82B0_1(void *, f32 *); /* extern */
extern u8 D_8008ED6B;
extern s32 D_80135BEC_program_800B82B0_1;
extern s32 gPhaseFlags;

void func_800E2284_program_800B82B0_1(void *arg0) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20[3];
    f32 var_fv0;
    s32 temp_a0;
    s32 temp_v1_2;
    s32 temp_v1_3;
    u16 temp_v1;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    if (D_80135BEC_program_800B82B0_1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    if ((gPhaseFlags & 0x100) || (D_8008ED6B == 0x12)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    temp_v1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_v1 == 0xA) {
        func_800DF4D8_program_800B82B0_1(arg0);
    } else if (temp_v1 == 9) {
        func_800DF6C0_program_800B82B0_1(arg0);
    } else {
        func_800DFB3C_program_800B82B0_1(arg0);
    }
    sp18 = 0.0f;
    sp14 = 0.0f;
    sp10 = 0.0f;
    sp20[2] = 0.0f;
    sp20[1] = 0.0f;
    sp20[0] = 0.0f;
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_v1_2 != 0) {
        if (temp_v1_2 & 1) {
            sp18 = M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xAC), f32 *, 0x10);
        } else if (temp_v1_2 & 2) {
            sp18 = -M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xAC), f32 *, 0x10);
        }
        temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_v1_3 & 0x40) {
            sp20[0] = M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xAC), f32 *, 0x24);
        } else if (temp_v1_3 & 0x80) {
            sp20[0] = -M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xAC), f32 *, 0x24);
        }
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_a0 & 0x200) {
            var_fv0 = -M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xAC), f32 *, 0x24);
            goto block_23;
        }
        if (temp_a0 & 0x100) {
            var_fv0 = M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0xAC), f32 *, 0x24);
block_23:
            sp20[1] = var_fv0;
        }
    }
    func_8010649C_program_800B82B0_1(temp_s0, &sp10, temp_s0 + 0x6C, temp_s0 + 0x8C);
    func_80106740_program_800B82B0_1(temp_s0, sp20);
}
