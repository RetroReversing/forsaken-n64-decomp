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

M2C_UNK func_800D210C_program_800B82B0_1(void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800D2FB8_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800D6808_program_800B82B0_1(void *, s16, s16); /* extern */
M2C_UNK func_800F99C0_program_800B82B0_1(s32);      /* extern */
extern M2C_UNK D_80127F20_program_800B82B0_1;

void func_800D7304_program_800B82B0_1(void *arg0) {
    M2C_UNK (*temp_v0)(void *);
    s16 var_a1;
    s16 var_a2;
    u16 temp_a2;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    func_800F99C0_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x64));
    func_800D210C_program_800B82B0_1(arg0, 0, 0);
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        func_800D2FB8_program_800B82B0_1(arg0);
    }
    temp_v0 = (&D_80127F20_program_800B82B0_1)[M2C_FIELD(arg0, u8 *, 0x51)];
    if (temp_v0 != NULL) {
        temp_v0(arg0);
    }
    var_a1 = M2C_FIELD(temp_s1, s16 *, 0x80);
    temp_a2 = (u16) M2C_FIELD(temp_s1, s16 *, 0x80);
    if (var_a1 >= 0x118) {
        var_a1 = 0x14;
        var_a2 = temp_a2 - 0x118;
        goto block_8;
    }
    if (var_a1 < 0x65) {
        var_a2 = 0xC8 - (temp_a2 * 2);
block_8:
        func_800D6808_program_800B82B0_1(arg0, var_a1, var_a2);
    }
}
