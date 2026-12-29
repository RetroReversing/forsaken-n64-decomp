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

extern M2C_UNK D_220F0;
extern M2C_UNK D_228F0;
extern M2C_UNK D_3010;
extern M2C_UNK D_4440;
extern M2C_UNK D_8011DA70_program_800B82B0_1;
extern M2C_UNK D_8011DAA0_program_800B82B0_1;
extern M2C_UNK D_8011DBE8_program_800B82B0_1;
extern void *D_80145938_program_800B82B0_1;
extern s32 D_80145940_program_800B82B0_1;
extern s32 D_80145948_program_800B82B0_1;
extern s32 D_80145950_program_800B82B0_1;
extern void *gDisplayListPtr;

void func_800CB0B0_program_800B82B0_1(void) {
    void *temp_a1;
    void *temp_t0;
    void *temp_t1;
    void *temp_t2;
    void *temp_t3;
    void *temp_t4;
    void *temp_t5;
    void *temp_t6;
    void *temp_v1;

    if ((D_80145948_program_800B82B0_1 >= 8) && (D_80145950_program_800B82B0_1 != 0)) {
        temp_a1 = D_80145938_program_800B82B0_1;
        temp_t0 = gDisplayListPtr;
        temp_v1 = gDisplayListPtr + 8;
        D_80145938_program_800B82B0_1 += 8;
        temp_t1 = temp_v1 + 8;
        temp_t2 = temp_v1 + 0x10;
        temp_t3 = temp_v1 + 0x18;
        temp_t4 = temp_v1 + 0x20;
        temp_t5 = temp_v1 + 0x28;
        temp_t6 = temp_v1 + 0x30;
        M2C_FIELD(temp_a1, s32 *, 0) = 0xB8000000;
        M2C_FIELD(temp_a1, s32 *, 4) = 0;
        gDisplayListPtr = temp_v1;
        gDisplayListPtr = temp_t1;
        gDisplayListPtr = temp_t2;
        gDisplayListPtr = temp_t3;
        gDisplayListPtr = temp_t4;
        gDisplayListPtr = temp_t5;
        gDisplayListPtr = temp_t6;
        D_80145948_program_800B82B0_1 -= 8;
        M2C_FIELD(temp_t0, M2C_UNK **, 4) = &D_228F0;
        M2C_FIELD(temp_t0, s32 *, 0) = 0xB4000000;
        M2C_FIELD(temp_v1, M2C_UNK **, 4) = &D_4440;
        M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xAF0007FF;
        M2C_FIELD(temp_v1, s32 *, 8) = 0x06000000;
        gDisplayListPtr = temp_v1 + 0x38;
        M2C_FIELD(temp_t1, s32 *, 4) = (s32) D_80145940_program_800B82B0_1;
        M2C_FIELD(temp_v1, s32 *, 0x10) = 0xB4000000;
        M2C_FIELD(temp_t2, M2C_UNK **, 4) = &D_220F0;
        M2C_FIELD(temp_v1, s32 *, 0x18) = 0xAF0007FF;
        M2C_FIELD(temp_t3, M2C_UNK **, 4) = &D_3010;
        M2C_FIELD(temp_v1, s32 *, 0x20) = 0x06000000;
        M2C_FIELD(temp_t4, M2C_UNK **, 4) = &D_8011DAA0_program_800B82B0_1;
        M2C_FIELD(temp_v1, s32 *, 0x28) = 0x06000000;
        M2C_FIELD(temp_t5, M2C_UNK **, 4) = &D_8011DA70_program_800B82B0_1;
        M2C_FIELD(temp_v1, s32 *, 0x30) = 0x06000000;
        M2C_FIELD(temp_t6, M2C_UNK **, 4) = &D_8011DBE8_program_800B82B0_1;
    }
}
