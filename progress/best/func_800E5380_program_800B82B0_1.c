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

M2C_UNK func_800E4C94_program_800B82B0_1(void *, s32, void *, s32); /* extern */
extern s32 D_80129FFC_program_800B82B0_1;

void func_800E5380_program_800B82B0_1(void *arg0) {
    s32 temp_a3;
    s32 temp_lo;
    s32 var_a1;
    void *temp_a2;
    void *temp_t0;

    var_a1 = M2C_FIELD(arg0, s16 *, 0x24) * D_80129FFC_program_800B82B0_1;
    if (var_a1 >= 0x1001) {
        var_a1 = 0x1000;
    }
    temp_a3 = 0x1000 - var_a1;
    temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x20);
    temp_t0 = arg0 + 0x10;
    if (M2C_FIELD(arg0, s16 *, 0x26) < 0) {
        var_a1 = -var_a1;
    }
    M2C_FIELD(temp_a2, s32 *, 0) = (s32) (((s32) (temp_a3 * M2C_FIELD(arg0, s32 *, 0)) >> 0xC) + ((s32) (var_a1 * M2C_FIELD(arg0, s32 *, 0x10)) >> 0xC));
    M2C_FIELD(temp_a2, s32 *, 4) = (s32) (((s32) (temp_a3 * M2C_FIELD(arg0, s32 *, 4)) >> 0xC) + ((s32) (var_a1 * M2C_FIELD(temp_t0, s32 *, 4)) >> 0xC));
    M2C_FIELD(temp_a2, s32 *, 8) = (s32) (((s32) (temp_a3 * M2C_FIELD(arg0, s32 *, 8)) >> 0xC) + ((s32) (var_a1 * M2C_FIELD(temp_t0, s32 *, 8)) >> 0xC));
    temp_lo = var_a1 * M2C_FIELD(temp_t0, s32 *, 0xC);
    M2C_FIELD(temp_a2, s32 *, 0xC) = (s32) (((s32) (temp_a3 * M2C_FIELD(arg0, s32 *, 0xC)) >> 0xC) + (temp_lo >> 0xC));
    func_800E4C94_program_800B82B0_1(temp_a2, temp_lo, temp_a2, temp_a3);
}
