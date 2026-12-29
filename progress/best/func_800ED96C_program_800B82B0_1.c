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

void func_800E5B04_program_800B82B0_1();
void *func_800E5D80_program_800B82B0_1();
s32 func_800E5DA0_program_800B82B0_1();
s32 func_800E6C68_program_800B82B0_1();
s32 func_800E73E0_program_800B82B0_1();
s32 func_800EC770_program_800B82B0_1();

void func_800ED96C_program_800B82B0_1(void *arg0) {
    void *temp_v0;

    if ((u8) M2C_FIELD(arg0, u8 *, 0x87) < 2U) {
        if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
            func_800E6C68_program_800B82B0_1();
        } else {
            func_800E73E0_program_800B82B0_1(arg0);
        }
        temp_v0 = func_800E5D80_program_800B82B0_1();
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0xC) = 0;
            M2C_FIELD(temp_v0, s16 *, 0xA) = 0;
            M2C_FIELD(temp_v0, s16 *, 8) = 0;
            func_800E5B04_program_800B82B0_1(arg0, temp_v0);
            M2C_FIELD(temp_v0, s16 *, 0x7C) = 0x1E;
            M2C_FIELD(temp_v0, s8 *, 0x86) = 0x25;
            M2C_FIELD(temp_v0, s8 *, 0x89) = 6;
            M2C_FIELD(temp_v0, s8 *, 0x8A) = 6;
            M2C_FIELD(temp_v0, s16 *, 0x80) = 0x10;
            M2C_FIELD(temp_v0, s8 *, 0x87) = 0;
            M2C_FIELD(temp_v0, s8 *, 0x88) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x18) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x82) = 0x48;
            M2C_FIELD(temp_v0, u8 *, 0x20) = 0xFF;
            M2C_FIELD(temp_v0, u8 *, 0x21) = 0xFF;
            M2C_FIELD(temp_v0, u8 *, 0x22) = 0xFF;
            M2C_FIELD(temp_v0, s32 *, 0x24) = 0;
            M2C_FIELD(temp_v0, u8 *, 0x23) = 0xC8;
            M2C_FIELD(temp_v0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
            func_800E5DA0_program_800B82B0_1(temp_v0);
        }
        func_800EC770_program_800B82B0_1(arg0);
    }
}
