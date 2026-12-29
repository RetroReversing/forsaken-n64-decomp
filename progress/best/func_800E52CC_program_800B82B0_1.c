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

extern f32 D_800B9178_program_800B82B0_1;
extern f32 D_800B917C_program_800B82B0_1;

s16 func_800E52CC_program_800B82B0_1(void *arg0, void *arg1) {
    return (s16) (s32) ((((f32) M2C_FIELD(arg0, s32 *, 0) * D_800B9178_program_800B82B0_1 * ((f32) M2C_FIELD(arg1, s32 *, 0) * D_800B9178_program_800B82B0_1)) + ((f32) M2C_FIELD(arg0, s32 *, 4) * D_800B9178_program_800B82B0_1 * ((f32) M2C_FIELD(arg1, s32 *, 4) * D_800B9178_program_800B82B0_1)) + ((f32) M2C_FIELD(arg0, s32 *, 8) * D_800B9178_program_800B82B0_1 * ((f32) M2C_FIELD(arg1, s32 *, 8) * D_800B9178_program_800B82B0_1)) + ((f32) M2C_FIELD(arg0, s32 *, 0xC) * D_800B9178_program_800B82B0_1 * ((f32) M2C_FIELD(arg1, s32 *, 0xC) * D_800B9178_program_800B82B0_1))) * D_800B917C_program_800B82B0_1);
}
