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

void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_8010B144_program_800B82B0_1(M2C_UNK *, u16 *, M2C_UNK *); /* extern */
extern void *D_8014AFB8_program_800B82B0_1;

void func_800D8920_program_800B82B0_1(void) {
    s32 sp32;
    s32 sp36;
    s32 sp3A;
    M2C_UNK sp10;
    M2C_UNK sp30;
    u16 sp40[3];
    void *temp_s0;
    void *var_a0;
    void *var_s1;

    var_s1 = D_8014AFB8_program_800B82B0_1;
    if (var_s1 != NULL) {
        var_a0 = var_s1 + 0xC;
        do {
            temp_s0 = M2C_FIELD(var_s1, M2C_UNK **, 0x34);
            func_8010B02C_program_800B82B0_1(var_a0, &sp10);
            sp40[0] = M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x2C), u16 *, 0x40);
            sp40[1] = M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x2C), u16 *, 0x42);
            sp40[2] = M2C_FIELD(M2C_FIELD(temp_s0, M2C_UNK **, 0x2C), u16 *, 0x44);
            func_8010B144_program_800B82B0_1(&sp10, sp40, &sp30);
            M2C_FIELD(var_s1, s16 *, 0x2C) = (s16) (M2C_FIELD(temp_s0, u16 *, 0) + sp32);
            M2C_FIELD(var_s1, s16 *, 0x2E) = (s16) (M2C_FIELD(temp_s0, u16 *, 2) + sp36);
            M2C_FIELD(var_s1, s16 *, 0x30) = (s16) (M2C_FIELD(temp_s0, u16 *, 4) + sp3A);
            var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0x3C);
            var_a0 = var_s1 + 0xC;
        } while (var_s1 != NULL);
    }
}
