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

u32 guRandom(void); /* matched callee */
s32 func_800E54D8_program_800B82B0_1();
s32 func_8011A73C_program_800B82B0_1();
s32 func_8011A87C_program_800B82B0_1();
s32 func_8011B1A8_program_800B82B0_1();

void func_8011B378_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    s32 temp_v0;
    void *temp_a2;
    void *temp_s2;
    void *temp_v0_2;

    if (func_8011A73C_program_800B82B0_1(arg0, arg1, arg2, M2C_FIELD(arg2, s32 *, 0xB0)) & 0xFF) {
        M2C_FIELD(arg0, s32 *, 0x744) = 6;
        M2C_FIELD(arg0, s32 **, 0x14) = arg2;
        goto block_7;
    }
    if ((guRandom() % 100) >= 0x19) {
        func_8011B1A8_program_800B82B0_1(arg0, arg1, arg2);
        return;
    }
    temp_s2 = arg1 + 0x24;
    temp_v0 = func_8011A87C_program_800B82B0_1(M2C_FIELD(arg2, s32 *, 0xBC), (guRandom() % 300) + 0x12C, arg2, M2C_FIELD(arg2, s32 *, 0xB0), temp_s2);
    M2C_FIELD(arg1, s32 *, 0) = temp_v0;
    if (temp_v0 == 0) {
        M2C_FIELD(arg0, s32 **, 0x10) = NULL;
        M2C_FIELD(arg0, s32 *, 0x744) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 **, 0) = temp_s2;
    temp_a2 = arg1 + 0x38;
    M2C_FIELD(arg0, s32 **, 0x74C) = arg2;
    temp_v0_2 = arg1 + 4;
    M2C_FIELD(arg0, s32 **, 8) = temp_v0_2;
    M2C_FIELD(arg0, s32 **, 0xC) = temp_v0_2;
    M2C_FIELD(arg0, s32 **, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x744) = 6;
    M2C_FIELD(arg0, s32 **, 0x14) = arg2;
    M2C_FIELD(arg0, s32 **, 4) = temp_a2;
    func_800E54D8_program_800B82B0_1(temp_s2, arg2, temp_a2);
block_7:
    M2C_FIELD(arg1, s16 *, 0x34) = (s16) (((guRandom() % 60) * 2) + 0xB4);
}
