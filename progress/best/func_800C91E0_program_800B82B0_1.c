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

extern void *D_80145920_program_800B82B0_1;
extern s32 D_80145928_program_800B82B0_1;
extern s32 D_80145930_program_800B82B0_1;
extern s32 *gDisplayListPtr;

void func_800C91E0_program_800B82B0_1(void) {
    s32 *temp_a0;
    void *temp_a1;
    void *temp_v1;
    void *temp_v1_2;

    if (D_80145930_program_800B82B0_1 >= 4) {
        temp_v1 = D_80145920_program_800B82B0_1;
        D_80145920_program_800B82B0_1 += 8;
        M2C_FIELD(temp_v1, s32 *, 0) = 0xBA001301;
        M2C_FIELD(temp_v1, s32 *, 4) = 0x80000;
        temp_v1_2 = D_80145920_program_800B82B0_1;
        D_80145920_program_800B82B0_1 += 8;
        M2C_FIELD(temp_v1_2, s32 *, 0) = 0xB9000201;
        M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
        temp_a1 = D_80145920_program_800B82B0_1;
        D_80145920_program_800B82B0_1 += 8;
        temp_a0 = gDisplayListPtr;
        M2C_FIELD(temp_a1, s32 *, 0) = 0xB8000000;
        M2C_FIELD(temp_a1, s32 *, 4) = 0;
        M2C_FIELD(temp_a0, s32 *, 0) = 0x06000000;
        gDisplayListPtr += 2;
        M2C_FIELD(temp_a0, s32 *, 4) = (s32) D_80145928_program_800B82B0_1;
    }
}
