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

s32 func_80101960_program_800B82B0_1(s32); /* matched callee */
extern M2C_UNK D_8011DA70_program_800B82B0_1;
extern M2C_UNK D_8011DAA0_program_800B82B0_1;
extern M2C_UNK D_8011DBE8_program_800B82B0_1;
extern s32 D_80145938_program_800B82B0_1;
extern s32 D_80145940_program_800B82B0_1;
extern s32 D_80145948_program_800B82B0_1;
extern s32 D_80145950_program_800B82B0_1;

void func_800CADB8_program_800B82B0_1(void) {
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;

    D_80145948_program_800B82B0_1 = 0x40;
    temp_v0 = func_80101960_program_800B82B0_1(0x40);
    D_80145940_program_800B82B0_1 = temp_v0;
    D_80145938_program_800B82B0_1 = temp_v0;
    D_80145950_program_800B82B0_1 = 0;
    if (temp_v0 != 0) {
        D_80145938_program_800B82B0_1 = temp_v0 + 8;
        M2C_FIELD(temp_v0, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v0, M2C_UNK **, 4) = &D_8011DAA0_program_800B82B0_1;
        temp_v1 = D_80145938_program_800B82B0_1;
        D_80145938_program_800B82B0_1 += 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1, M2C_UNK **, 4) = &D_8011DA70_program_800B82B0_1;
        temp_v1_2 = D_80145938_program_800B82B0_1;
        D_80145938_program_800B82B0_1 += 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0x06000000;
        M2C_FIELD(temp_v1_2, M2C_UNK **, 4) = &D_8011DBE8_program_800B82B0_1;
        temp_v1_3 = D_80145938_program_800B82B0_1;
        D_80145938_program_800B82B0_1 += 8;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xB900031D;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0x504A50;
        temp_v1_4 = D_80145938_program_800B82B0_1;
        D_80145938_program_800B82B0_1 += 8;
        M2C_FIELD(temp_v1_4, s32 *, 0) = 0xFCFFFFFF;
        M2C_FIELD(temp_v1_4, s32 *, 4) = 0xFFFE793C;
        temp_v1_5 = D_80145938_program_800B82B0_1;
        D_80145938_program_800B82B0_1 += 8;
        M2C_FIELD(temp_v1_5, s32 *, 0) = 0xFA000000;
        M2C_FIELD(temp_v1_5, s32 *, 4) = -1;
        D_80145948_program_800B82B0_1 -= 9;
        return;
    }
    D_80145948_program_800B82B0_1 = 0;
}
