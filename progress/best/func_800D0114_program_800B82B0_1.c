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

extern s32 *D_80137720_program_800B82B0_1;
extern s32 D_8014AB80_program_800B82B0_1;
extern M2C_UNK D_8014AB88_program_800B82B0_1;

void func_800D0114_program_800B82B0_1(void) {
    M2C_UNK *var_v1;

    var_v1 = &D_8014AB88_program_800B82B0_1;
    do {
        if (M2C_FIELD(var_v1, s32 *, 0) == 1) {
            if ((M2C_FIELD(M2C_FIELD(var_v1, M2C_UNK **, 0x20), u8 *, 5) == 0x34) && (D_80137720_program_800B82B0_1 != NULL)) {
                *D_80137720_program_800B82B0_1 = 1;
            }
            M2C_FIELD(var_v1, s32 *, 0) = 4;
            M2C_FIELD(var_v1, s32 *, 0x18) = 1;
            D_8014AB80_program_800B82B0_1 = M2C_FIELD(var_v1, s32 *, 8);
        }
        var_v1 += 9;
    } while ((s32) var_v1 < (s32) (&D_8014AB88_program_800B82B0_1 + 0x120));
}
