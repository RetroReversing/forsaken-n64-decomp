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

void func_800F5DB8_program_800B82B0_1(void *arg0) {
    s32 var_t0;
    u16 temp_a0;
    u16 temp_v0;
    u16 temp_v1;
    u8 temp_a1;
    void *var_a2;

    var_t0 = 0;
    var_a2 = arg0;
    temp_a1 = M2C_FIELD(arg0, u8 *, 0xF0);
    temp_a0 = M2C_FIELD(arg0, u16 *, 0xD0);
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x102);
    M2C_FIELD(arg0, u8 *, 0xF0) = 3U;
    M2C_FIELD(arg0, u16 *, 0xD0) = 0x800U;
    M2C_FIELD(arg0, u16 *, 0x102) = 4U;
    M2C_FIELD(arg0, u8 *, 0xE3) = temp_a1;
    M2C_FIELD(arg0, u16 *, 0xE4) = temp_a0;
    M2C_FIELD(arg0, u16 *, 0xFE) = temp_v1;
    __repair_rows: {
        temp_v0 = M2C_FIELD(var_a2, u16 *, 0x104);
        var_t0 += 1;
        M2C_FIELD(var_a2, u16 *, 0x104) = 0x64U;
        M2C_FIELD(var_a2, u16 *, 0x10C) = temp_v0;
        var_a2 += 2;
    }
if (var_t0 < 4) goto __repair_rows;
    M2C_FIELD(arg0, s16 *, 0xFC) = 0x708;
}
