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
extern s32 gPhaseFlags;
M2C_UNK func_800E54D8_program_800B82B0_1(void *, void *, void *); /* extern */
s32 func_8011A73C_program_800B82B0_1(M2C_UNK *, M2C_UNK *, void *, s32); /* extern */
s32 func_8011A87C_program_800B82B0_1(s32, s32, void *, s32, void *); /* extern */
extern s32 D_801375D8_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern M2C_UNK D_801ED7F0_program_800B82B0_1;

void func_8011B6E0_program_800B82B0_1(void *arg0) {
    M2C_UNK *var_s0;
    M2C_UNK *var_s1;
    s16 temp_a0;
    s32 temp_v0;
    void *temp_a2;
    void *temp_s3;
    void *temp_v0_2;

    if (D_801375D8_program_800B82B0_1 != 0) {
        if ((gPhase != 2) && (gPhase != 8) && (gPhase != 7)) {
            if (!(gPhaseFlags & 0x800) || (M2C_FIELD(arg0, u8 *, 0xE0) != 2)) {
                if (M2C_FIELD(arg0, u8 *, 0xE0) == 1) {
                    var_s0 = &D_8014C5A0_program_800B82B0_1;
                    var_s1 = &D_801ED7F0_program_800B82B0_1;
                } else {
                    temp_a0 = M2C_FIELD(arg0, s16 *, 0xF4);
                    var_s0 = (temp_a0 * 0x750) + (s8 *)&D_8014C5A0_program_800B82B0_1;
                    var_s1 = (temp_a0 * 0xC4) + (s8 *)&D_801ED7F0_program_800B82B0_1;
                }
                goto block_11;
            }
        } else {
            var_s0 = &D_8014C5A0_program_800B82B0_1;
            var_s1 = &D_801ED7F0_program_800B82B0_1;
            if (func_8011A73C_program_800B82B0_1(&D_8014C5A0_program_800B82B0_1, &D_801ED7F0_program_800B82B0_1, arg0, M2C_FIELD(arg0, s32 *, 0xB0)) & 0xFF) {
                M2C_FIELD(&D_8014C5A0_program_800B82B0_1, s32 *, 0x744) = 4;
                M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0x14) = arg0;
            } else {
block_11:
                temp_s3 = var_s1 + (9);
                temp_v0 = func_8011A87C_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0xBC), M2C_FIELD(arg0, s16 *, 0xF6) * 2, arg0, M2C_FIELD(arg0, s32 *, 0xB0), temp_s3);
                M2C_FIELD(var_s1, s32 *, 0) = temp_v0;
                if (temp_v0 == 0) {
                    M2C_FIELD(var_s1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0xB0);
                    M2C_FIELD(var_s1, u16 *, 0x24) = (u16) M2C_FIELD(arg0, u16 *, 0);
                    M2C_FIELD(var_s1, u16 *, 0x26) = (u16) M2C_FIELD(arg0, u16 *, 2);
                    M2C_FIELD(var_s1, u16 *, 0x28) = (u16) M2C_FIELD(arg0, u16 *, 4);
                }
                M2C_FIELD(var_s0, M2C_UNK **, 0) = temp_s3;
                temp_a2 = var_s1 + (14);
                M2C_FIELD(var_s0, M2C_UNK **, 0x74C) = arg0;
                temp_v0_2 = var_s1 + (1);
                M2C_FIELD(var_s0, M2C_UNK **, 8) = temp_v0_2;
                M2C_FIELD(var_s0, M2C_UNK **, 0xC) = temp_v0_2;
                M2C_FIELD(var_s0, M2C_UNK **, 0x10) = var_s1;
                M2C_FIELD(var_s0, M2C_UNK **, 4) = temp_a2;
                func_800E54D8_program_800B82B0_1(temp_s3, arg0, temp_a2);
                M2C_FIELD(var_s0, s32 *, 0x744) = 4;
                M2C_FIELD(var_s0, M2C_UNK **, 0x14) = arg0;
                M2C_FIELD(var_s0, s32 *, 0x748) = 0;
            }
            M2C_FIELD(var_s1, s16 *, 0x34) = 0x7530;
        }
    }
}
