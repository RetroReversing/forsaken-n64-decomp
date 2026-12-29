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

void func_800F0A30_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    s32 sp0[3];
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_v1;

    temp_a3 = M2C_FIELD(arg1, s32 *, 0);
    temp_t0 = -(((s32) ((temp_a3 * M2C_FIELD(arg0, s32 *, 0)) + (M2C_FIELD(arg1, s32 *, 4) * M2C_FIELD(arg0, s32 *, 4)) + (M2C_FIELD(arg1, s32 *, 8) * M2C_FIELD(arg0, s32 *, 8))) >> 0xC) * 2);
    temp_v1 = (s32) (temp_a3 * temp_t0) >> 0xC;
    sp0[0] = temp_v1;
    sp0[1] = (s32) (M2C_FIELD(arg1, s32 *, 4) * temp_t0) >> 0xC;
    sp0[2] = (s32) (M2C_FIELD(arg1, s32 *, 8) * temp_t0) >> 0xC;
    M2C_FIELD(arg2, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + temp_v1);
    M2C_FIELD(arg2, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + sp0[1]);
    M2C_FIELD(arg2, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + sp0[2]);
}
