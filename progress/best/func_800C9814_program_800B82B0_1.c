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

M2C_UNK func_800C98E8_program_800B82B0_1(s16, s16, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_800C9814_program_800B82B0_1(f32 arg0, f32 arg1, s32 arg2, s32 arg3, s16 arg4, s16 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11) {
    func_800C98E8_program_800B82B0_1((s16) arg7, (s16) arg8, arg0 + (f32) arg4, arg1 + (f32) arg5, (f32) (arg4 - 1), (f32) (arg5 - 1), arg2, arg3, (s32) arg4, (s32) arg5, (s32) (s16) arg6, (s32) (s16) arg7, (s32) (s16) arg8, (s32) (s16) arg9, (s32) (s16) arg10, (s32) (s16) arg11);
}
