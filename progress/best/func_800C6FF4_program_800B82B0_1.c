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

void func_800C6FF4_program_800B82B0_1(void *arg0, s32 arg1) {
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0);
    if (temp_v1 < (u32) (arg1 & 0xFF)) {
        M2C_FIELD(arg0, u8 *, 0) = 0U;
    } else {
        M2C_FIELD(arg0, u8 *, 0) = (u8) (temp_v1 - arg1);
    }
    temp_v1_2 = M2C_FIELD(arg0, u8 *, 1);
    if (temp_v1_2 < (u32) (arg1 & 0xFF)) {
        M2C_FIELD(arg0, u8 *, 1) = 0U;
    } else {
        M2C_FIELD(arg0, u8 *, 1) = (u8) (temp_v1_2 - arg1);
    }
    temp_v1_3 = M2C_FIELD(arg0, u8 *, 2);
    if (temp_v1_3 >= (u32) (arg1 & 0xFF)) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) (temp_v1_3 - arg1);
    } else {
        M2C_FIELD(arg0, u8 *, 2) = 0U;
    }
}
