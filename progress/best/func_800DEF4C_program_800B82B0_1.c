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

extern char D_8014B5A8_program_800B82B0_1[];

void func_800DEF4C_program_800B82B0_1(s32 arg0) {
    void *temp_v0;

    temp_v0 = ((arg0 & 0xFF) * 0x24) + D_8014B5A8_program_800B82B0_1;
    M2C_FIELD(temp_v0, s16 *, 0) = 0x8000;
    M2C_FIELD(temp_v0, s16 *, 2) = 4;
    M2C_FIELD(temp_v0, s16 *, 4) = 0x2000;
    M2C_FIELD(temp_v0, s16 *, 6) = 1;
    M2C_FIELD(temp_v0, s16 *, 8) = 0x201;
    M2C_FIELD(temp_v0, s16 *, 0xA) = 0x201;
    M2C_FIELD(temp_v0, s16 *, 0xC) = 0x202;
    M2C_FIELD(temp_v0, s16 *, 0xE) = 0x202;
    M2C_FIELD(temp_v0, s16 *, 0x10) = 0x80;
    M2C_FIELD(temp_v0, s16 *, 0x12) = 0x20;
    M2C_FIELD(temp_v0, s16 *, 0x14) = 0x204;
    M2C_FIELD(temp_v0, s16 *, 0x16) = 0x204;
    M2C_FIELD(temp_v0, s16 *, 0x18) = 0x208;
    M2C_FIELD(temp_v0, s16 *, 0x1A) = 0x208;
    M2C_FIELD(temp_v0, s16 *, 0x1C) = 8;
    M2C_FIELD(temp_v0, s16 *, 0x1E) = 2;
    M2C_FIELD(temp_v0, s16 *, 0x20) = 0x40;
    M2C_FIELD(temp_v0, s16 *, 0x22) = 0x10;
}
