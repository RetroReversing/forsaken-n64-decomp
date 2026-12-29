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

void func_80106BB0_program_800B82B0_1();
void func_800E0174_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    s16 var_a0;

    M2C_FIELD(arg2, u16 *, 0xF4) = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg1, s32 **, 0x64) = arg2;
    M2C_FIELD(arg2, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(arg2, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 6);
    M2C_FIELD(arg2, s16 *, 0x46) = 0xA00;
    var_a0 = M2C_FIELD(arg2, s16 *, 0x46);
    M2C_FIELD(arg2, s16 *, 0x3A) = 0x200;
    M2C_FIELD(arg2, s16 *, 0x3C) = 0x40;
    M2C_FIELD(arg2, s16 *, 0x40) = 0x20;
    M2C_FIELD(arg2, s16 *, 0x42) = 4;
    M2C_FIELD(arg2, s16 *, 0x34) = 0;
    M2C_FIELD(arg2, s16 *, 0x32) = 0;
    M2C_FIELD(arg2, s16 *, 0x30) = 0;
    M2C_FIELD(arg2, s16 *, 0xE8) = 0;
    M2C_FIELD(arg2, s16 *, 0xEA) = 0;
    M2C_FIELD(arg2, s16 *, 0x38) = 0;
    M2C_FIELD(arg2, s16 *, 0x3E) = 0;
    M2C_FIELD(arg2, s16 *, 0xD4) = 0;
    M2C_FIELD(arg2, s16 *, 0x44) = 0;
    M2C_FIELD(arg2, s16 *, 0x48) = 0xA0;
    M2C_FIELD(arg2, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 8);
    if (var_a0 < 0) {
        var_a0 += 0xF;
    }
    M2C_FIELD(arg2, s16 *, 0x4A) = (s16) (var_a0 >> 4);
    M2C_FIELD(arg2, s16 *, 0xC8) = 0x8000;
    M2C_FIELD(arg2, s16 *, 0xE6) = 0;
    M2C_FIELD(arg2, s32 *, 0xB0) = 0;
    M2C_FIELD(arg2, s32 *, 0xB8) = 0;
    M2C_FIELD(arg2, s32 *, 0xBC) = 0;
    M2C_FIELD(arg2, s16 *, 0xC4) = 0;
    M2C_FIELD(arg2, s16 *, 0xC6) = 0;
    M2C_FIELD(arg2, s16 *, 0xCE) = 0;
    M2C_FIELD(arg2, s8 *, 0xEC) = 0;
    M2C_FIELD(arg2, s8 *, 0xED) = 0;
    M2C_FIELD(arg2, s8 *, 0xEE) = 0;
    M2C_FIELD(arg2, s8 *, 0xEF) = 0;
    M2C_FIELD(arg2, u8 *, 0xF2) = 0xFF;
    M2C_FIELD(arg2, s16 *, 0xF8) = 0;
    M2C_FIELD(arg2, s16 *, 0xD8) = 0;
    M2C_FIELD(arg2, s16 *, 0xDA) = 0;
    M2C_FIELD(arg2, s8 *, 0xF1) = 0;
    M2C_FIELD(arg2, s16 *, 0xCA) = 0;
    M2C_FIELD(arg2, s16 *, 0xCC) = 0;
    M2C_FIELD(arg2, s16 *, 0xD0) = 0;
    M2C_FIELD(arg2, s8 *, 0xB4) = 0;
    M2C_FIELD(arg2, s8 *, 0xB5) = 0;
    M2C_FIELD(arg2, s8 *, 0xB6) = 0;
    M2C_FIELD(arg2, s16 *, 0xFC) = 0;
    M2C_FIELD(arg2, s16 *, 0x102) = 0;
    M2C_FIELD(arg2, f32 *, 0x164) = 0.0f;
    M2C_FIELD(arg2, f32 *, 0x160) = 0.0f;
    M2C_FIELD(arg2, f32 *, 0x15C) = 0.0f;
    func_80106BB0_program_800B82B0_1(arg2);
    if (M2C_FIELD(arg1, u16 *, 2) == 6) {
        M2C_FIELD(arg2, s16 *, 0xDC) = 0;
        return;
    }
    M2C_FIELD(arg2, s16 *, 0xDC) = 0x10;
}
