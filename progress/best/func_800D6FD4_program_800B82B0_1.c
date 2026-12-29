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

M2C_UNK func_800D0B60_program_800B82B0_1(s32, s32, M2C_UNK *); /* extern */
M2C_UNK func_800D4850_program_800B82B0_1();         /* extern */
M2C_UNK func_800E2284_program_800B82B0_1(void *);   /* extern */
extern f32 D_800B8D10_program_800B82B0_1;
extern f32 D_8012925C_program_800B82B0_1;
extern s32 D_8014ACB0_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;

void func_800D6FD4_program_800B82B0_1(void *arg0) {
    s32 temp_s2;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    temp_s2 = M2C_FIELD(arg0, s32 *, 0x64);
    func_800D4850_program_800B82B0_1();
    M2C_FIELD(temp_s0, s32 *, 8) = 0x200;
    M2C_FIELD(temp_s0, f32 *, 0x10) = (f32) D_800B8D10_program_800B82B0_1;
    if (M2C_FIELD(temp_s0, f32 *, 0x60) == (f32) (s16) (s32) D_8012925C_program_800B82B0_1) {
        M2C_FIELD(arg0, s8 *, 0x51) = 3;
    }
    func_800D0B60_program_800B82B0_1(temp_s2 + 0x6C, temp_s2, &D_8014E520_program_800B82B0_1);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (D_8014ACB0_program_800B82B0_1 & 0xC0);
    func_800E2284_program_800B82B0_1(arg0);
}
