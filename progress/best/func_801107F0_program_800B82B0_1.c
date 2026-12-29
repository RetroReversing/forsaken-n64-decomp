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

s32 func_80110314_program_800B82B0_1();
s32 func_8011058C_program_800B82B0_1();
extern s32 D_801E7FC0_program_800B82B0_1;
extern s32 D_801E7FC4_program_800B82B0_1;
extern s32 D_801E7FC8_program_800B82B0_1;
extern char D_801EC7D0_program_800B82B0_1[];
extern char D_801ECDE0_program_800B82B0_1[];

s32 *func_801107F0_program_800B82B0_1(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = func_80110314_program_800B82B0_1(arg0, arg2, arg3, arg4);
    temp_v0 = func_80110314_program_800B82B0_1(arg1, arg2, (s32) arg3, arg4);
    M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 0) = 0;
    M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 **, 8) = D_801EC7D0_program_800B82B0_1;
    M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 4) = 0;
    if (temp_s1 != 0) {
        D_801E7FC4_program_800B82B0_1 = (s32) arg2;
        D_801E7FC8_program_800B82B0_1 = temp_v0;
        D_801E7FC0_program_800B82B0_1 = arg4;
        func_8011058C_program_800B82B0_1(temp_s1, 0, M2C_FIELD(D_801ECDE0_program_800B82B0_1, s32 *, 4));
    }
    return D_801ECDE0_program_800B82B0_1;
}
