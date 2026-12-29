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

void * memFill(void *, s32, u32); /* matched callee */
extern void *D_80022074;
extern s32 D_80022078;
extern M2C_UNK D_8014E338_program_800B82B0_1;
extern M2C_UNK D_8014E340_program_800B82B0_1;
extern M2C_UNK D_8014E348_program_800B82B0_1;
extern M2C_UNK D_8014E350_program_800B82B0_1;
extern M2C_UNK D_80400000;
extern s32 osMemSize;

void func_800E58F0_program_800B82B0_1(void) {
    u32 temp_a2;
    u32 temp_a2_2;

    M2C_FIELD(&D_8014E340_program_800B82B0_1, s32 *, 0) = 0;
    temp_a2 = (s32)D_80022078 - (s32)D_80022074;
    M2C_FIELD(&D_8014E350_program_800B82B0_1, M2C_UNK **, 0) = (void *) D_80022074;
    M2C_FIELD(&D_8014E348_program_800B82B0_1, u32 *, 0) = temp_a2;
    M2C_FIELD(&D_8014E338_program_800B82B0_1, u32 *, 0) = temp_a2;
    memFill(D_80022074, 0xFF, temp_a2);
    M2C_FIELD(&D_8014E350_program_800B82B0_1, M2C_UNK **, 4) = &D_80400000;
    M2C_FIELD(&D_8014E340_program_800B82B0_1, s32 *, 4) = 0;
    temp_a2_2 = osMemSize + 0xFFC00000;
    M2C_FIELD(&D_8014E348_program_800B82B0_1, u32 *, 4) = temp_a2_2;
    M2C_FIELD(&D_8014E338_program_800B82B0_1, u32 *, 4) = temp_a2_2;
    memFill(&D_80400000, 0xFF, temp_a2_2);
}
