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

void func_800E5BE0_program_800B82B0_1(s32, s32, void *); /* matched callee */
M2C_UNK func_800E4C94_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_800E4D64_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800E55F0_program_800B82B0_1(s32 *, s32 *, M2C_UNK *); /* extern */
M2C_UNK func_80107B6C_program_800B82B0_1(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_8014BC28_program_800B82B0_1;

void func_800D86D4_program_800B82B0_1(void *arg0) {
    s32 sp10[3];
    s32 sp20;
    s32 sp30[3];
    s32 sp40[3];
    M2C_UNK sp50;
    M2C_UNK sp60;
    M2C_UNK sp70;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x34);
    sp10[0] = (s32) M2C_FIELD(temp_s1, s16 *, 8);
    sp10[1] = (s32) M2C_FIELD(temp_s1, s16 *, 0xA);
    sp40[0] = 0;
    sp40[1] = 0;
    sp40[2] = -0x1000;
    sp30[0] = 0;
    sp30[1] = -0x1000;
    sp30[2] = 0;
    sp10[2] = (s32) M2C_FIELD(temp_s1, s16 *, 0xC);
    func_800E55F0_program_800B82B0_1(sp10, sp40, &sp50);
    func_800E4D64_program_800B82B0_1(&sp50, &D_8014BC28_program_800B82B0_1);
    func_800E5BE0_program_800B82B0_1((s32) &D_8014BC28_program_800B82B0_1, (s32) (temp_s1 + 0x10), &sp20);
    func_800E55F0_program_800B82B0_1(&sp20, sp30, &sp60);
    func_80107B6C_program_800B82B0_1(&sp60, &sp50, &sp70);
    func_800E4C94_program_800B82B0_1(&sp70);
    func_800E4D64_program_800B82B0_1(&sp70, arg0 + 0xC);
}
