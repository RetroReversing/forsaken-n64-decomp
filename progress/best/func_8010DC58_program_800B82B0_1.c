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

extern f32 D_800C47B0_program_800B82B0_1;

void func_8010DC58_program_800B82B0_1(void *arg1, void *arg2, f32 arg3) {
    f32 sp0[3];
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;

    temp_fv0 = M2C_FIELD(arg2, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0xC);
    sp0[0] = temp_fv0;
    temp_fv0_2 = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(arg1, f32 *, 0x10);
    sp0[1] = temp_fv0_2;
    temp_fv0_3 = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(arg1, f32 *, 0x14);
    sp0[2] = temp_fv0_3;
    temp_ft0 = sqrtf((temp_fv0 * temp_fv0) + (temp_fv0_2 * temp_fv0_2) + (temp_fv0_3 * temp_fv0_3));
    if ((temp_ft0 <= (arg3 * D_800C47B0_program_800B82B0_1)) && ((temp_fv1 = M2C_FIELD(arg1, f32 *, 0x1A8), (temp_ft0 < temp_fv1)) || (temp_fv1 == 0.0f))) {
        M2C_FIELD(arg1, f32 *, 0x198) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg1, f32 *, 0x19C) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg1, f32 *, 0x1A4) = arg3;
        M2C_FIELD(arg1, f32 *, 0x1A8) = temp_ft0;
        M2C_FIELD(arg1, f32 *, 0x1A0) = (f32) M2C_FIELD(arg2, f32 *, 8);
    }
}
