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

extern M2C_UNK D_80157120_program_800B82B0_1;

typedef struct {
    char pad0[0x4];
    s16 m4;
} Rec_func_800FAD1C_program_800B82B0_1_D_8014B970_program_800B82B0_1;
extern Rec_func_800FAD1C_program_800B82B0_1_D_8014B970_program_800B82B0_1 D_8014B970_program_800B82B0_1;

void func_800FAD1C_program_800B82B0_1(void) {
    s16 temp_v1;
    s16 var_a0;
    s32 var_v0;

    var_a0 = 0;
    if (D_8014B970_program_800B82B0_1.m4 > 0) {
        var_v0 = 0 << 0x10;
        do {
            temp_v1 = var_a0 + 1;
            var_a0 = temp_v1;
            *(s32 *)((var_v0 >> 0x10) + &D_80157120_program_800B82B0_1) = 0;
            var_v0 = var_a0 << 0x10;
        } while (temp_v1 < D_8014B970_program_800B82B0_1.m4);
    }
}
