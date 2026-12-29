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

s32 func_800E5A04_program_800B82B0_1(M2C_UNK);      /* extern */

typedef struct {
    char pad0[0x28];
    s32 m28;
    s32 m2C;
    char pad30[0x38];
    s32 m68;
    s32 m6C;
    char pad70[0x38];
    s32 mA8;
    s32 mAC;
} Rec_func_800C7060_program_800B82B0_1_D_8011D728_program_800B82B0_1;
extern Rec_func_800C7060_program_800B82B0_1_D_8011D728_program_800B82B0_1 D_8011D728_program_800B82B0_1;

void func_800C7060_program_800B82B0_1(void) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = ((u32) (func_800E5A04_program_800B82B0_1(0x10400) + 0xF) >> 4) * 0x10;
    temp_v1 = temp_v0 + 0x10000;
    D_8011D728_program_800B82B0_1.m28 = temp_v0;
    D_8011D728_program_800B82B0_1.m2C = temp_v1;
    D_8011D728_program_800B82B0_1.m68 = temp_v0;
    D_8011D728_program_800B82B0_1.mA8 = temp_v0;
    D_8011D728_program_800B82B0_1.m6C = temp_v1;
    D_8011D728_program_800B82B0_1.mAC = temp_v1;
}
