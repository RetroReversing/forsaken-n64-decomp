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

void * func_800DDC90_program_800B82B0_1();
void func_800E5AE0_program_800B82B0_1();
void func_800E5B04_program_800B82B0_1();
void *func_800E5D80_program_800B82B0_1();
s32 func_800E5DA0_program_800B82B0_1();
extern char D_8012D2B4_program_800B82B0_1[];
extern char D_8012D37C_program_800B82B0_1[];

void func_800E9F50_program_800B82B0_1(s32 arg0, void *arg1, s8 arg2, s16 arg3) {
    s32 temp_v1;
    void *temp_s0;
    void *temp_v0;

    temp_v0 = func_800E5D80_program_800B82B0_1();
    if (temp_v0 != NULL) {
        func_800E5B04_program_800B82B0_1(arg1, temp_v0);
        temp_v1 = arg2 & 0xFF;
        temp_s0 = temp_v0 + 0x20;
        M2C_FIELD(temp_v0, s8 *, 0x86) = arg2;
        M2C_FIELD(temp_v0, s8 *, 0x87) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x80) = arg3;
        M2C_FIELD(temp_v0, u16 *, 0x7C) = (u16) *(s32 *)((temp_v1 * 2) + D_8012D37C_program_800B82B0_1);
        func_800E5AE0_program_800B82B0_1((temp_v1 * 4) + D_8012D2B4_program_800B82B0_1, temp_s0);
        M2C_FIELD(temp_v0, s8 *, 0x88) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x89) = 2;
        M2C_FIELD(temp_v0, s8 *, 0x8A) = 2;
        M2C_FIELD(temp_v0, s32 **, 0x24) = func_800DDC90_program_800B82B0_1((s32) temp_v0, (s32) temp_s0, 0x300);
        M2C_FIELD(temp_v0, s32 *, 0x28) = arg0;
        func_800E5DA0_program_800B82B0_1(temp_v0);
    }
}
