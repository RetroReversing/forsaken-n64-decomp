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

s32 func_800C7A10_program_800B82B0_1(s32, f32, f32, f32, f32, s32, s32, s32, s32); /* extern */

void func_800FC5D8_program_800B82B0_1(s32 arg0, void *arg1) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(arg1, u8 *, 0x86);
    if ((temp_v1 == 0x25) || (temp_v1 == 0x2B)) {
        func_800C7A10_program_800B82B0_1(M2C_FIELD(arg1, u16 *, 0x82) + M2C_FIELD(arg1, u8 *, 0x88), (f32) M2C_FIELD(arg1, s16 *, 0), (f32) M2C_FIELD(arg1, s16 *, 2), (f32) M2C_FIELD(arg1, s16 *, 4), (f32) M2C_FIELD(arg1, s16 *, 0x80), (s32) M2C_FIELD(arg1, u8 *, 0x20), (s32) M2C_FIELD(arg1, u8 *, 0x21), (s32) M2C_FIELD(arg1, u8 *, 0x22), (s32) M2C_FIELD(arg1, u8 *, 0x23));
    }
}
