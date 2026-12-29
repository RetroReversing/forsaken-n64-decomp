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

s32 func_800D5AD0_program_800B82B0_1();
extern u16 D_80129FFE_program_800B82B0_1;

void func_800D6054_program_800B82B0_1(void *arg0) {
    u16 temp_v1;
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 **, 0x64);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x30) - D_80129FFE_program_800B82B0_1;
    M2C_FIELD(arg0, u16 *, 0x30) = temp_v1;
    if ((temp_v1 & 0x8000) || (M2C_FIELD(arg0, s32 *, 0x1C) & 0x20000)) {
        M2C_FIELD(arg0, u16 *, 0x30) = 0U;
        M2C_FIELD(temp_a1, u16 *, 0xDC) |= 4;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, u16 *, 0x4E);
    func_800D5AD0_program_800B82B0_1(arg0, temp_a1);
}
