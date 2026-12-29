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

M2C_UNK func_800F32BC_program_800B82B0_1(M2C_UNK, u16, s32); /* extern */

void func_800F5E20_program_800B82B0_1(void *arg0) {
    s32 var_a2;
    u16 temp_a1;
    void *var_a0;

    var_a0 = arg0;
    temp_a1 = M2C_FIELD(var_a0, u16 *, 0xFE);
    var_a2 = 0;
    M2C_FIELD(var_a0, s16 *, 0xFC) = 0;
    M2C_FIELD(var_a0, u8 *, 0xF0) = (u8) M2C_FIELD(var_a0, u8 *, 0xE3);
    M2C_FIELD(var_a0, u16 *, 0xD0) = (u16) M2C_FIELD(var_a0, u16 *, 0xE4);
    M2C_FIELD(var_a0, u16 *, 0x102) = temp_a1;
    __repair_rows: {
        var_a2 += 1;
        M2C_FIELD(var_a0, u16 *, 0x104) = (u16) M2C_FIELD(var_a0, u16 *, 0x10C);
        var_a0 += 2;
    }
if (var_a2 < 4) goto __repair_rows;
    func_800F32BC_program_800B82B0_1(0x23, temp_a1, var_a2);
}
