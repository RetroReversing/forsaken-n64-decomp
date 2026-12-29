/* fitted from the matched look-alike func_800F0CDC_program_800B82B0_1 (91% similar) by autopilot */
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

extern s32 D_8014EB30_program_800B82B0_1;

void func_800F5D08_program_800B82B0_1(void *arg0) {
    void *temp_a1;
    void *temp_v0;

    temp_a1 = M2C_FIELD(arg0, s32 **, 0x13C);
    temp_v0 = M2C_FIELD(arg0, s32 **, 0x140);
    if (temp_a1 != NULL) {
        M2C_FIELD(temp_a1, s32 **, 0x140) = temp_v0;
    }
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 **, 0x13C) = temp_a1;
    } else {
        *(s32 *)((M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x50), s16 *, 0xE) * 4) + D_8014EB30_program_800B82B0_1) = temp_a1;
    }
    M2C_FIELD(arg0, s32 **, 0x13C) = NULL;
    M2C_FIELD(arg0, s32 **, 0x140) = NULL;
}
