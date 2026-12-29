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

void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800E4D64_program_800B82B0_1(void *, M2C_UNK *); /* extern */
M2C_UNK func_800E54D8_program_800B82B0_1(void *, M2C_UNK *, void *, s16); /* extern */
s32 func_800E69DC_program_800B82B0_1(void *);       /* extern */
s32 func_800E7248_program_800B82B0_1(void *);       /* extern */
M2C_UNK func_800EA248_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800F0A30_program_800B82B0_1(M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014BC28_program_800B82B0_1;

void func_800EC62C_program_800B82B0_1(void *arg0, M2C_UNK arg1) {
    s16 temp_a3;
    s16 temp_a3_2;
    s16 temp_v0;
    s16 temp_v1;
    s16 temp_v1_2;
    void *temp_s0;

    func_800F0A30_program_800B82B0_1(arg1, arg0 + 0x30, &D_8014BC10_program_800B82B0_1);
    temp_v1 = M2C_FIELD(arg0, s16 *, 0xE);
    M2C_FIELD(arg0, s16 *, 8) = (s16) ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) * temp_v1) >> 0xC);
    M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) * temp_v1) >> 0xC);
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) * temp_v1) >> 0xC);
    if (M2C_FIELD(arg0, u8 *, 0x86) == 1) {
        func_800EA248_program_800B82B0_1(arg0, arg0);
        if (func_800E7248_program_800B82B0_1(arg0) == 0) {
            temp_v0 = M2C_FIELD(arg0, s16 *, 8) << 7;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = temp_v0;
            temp_v1_2 = M2C_FIELD(arg0, s16 *, 0xA) << 7;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = temp_v1_2;
            temp_a3 = M2C_FIELD(arg0, s16 *, 0xC) << 7;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = temp_a3;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (temp_v0 + M2C_FIELD(arg0, u16 *, 0));
            temp_s0 = arg0 + 0x48;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (temp_v1_2 + M2C_FIELD(arg0, u16 *, 2));
            temp_a3_2 = temp_a3 + M2C_FIELD(arg0, u16 *, 4);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = temp_a3_2;
            func_800E54D8_program_800B82B0_1(arg0, &D_8014BC20_program_800B82B0_1, temp_s0, temp_a3_2);
            func_800E4D64_program_800B82B0_1(temp_s0, &D_8014BC28_program_800B82B0_1);
            func_8010B02C_program_800B82B0_1(&D_8014BC28_program_800B82B0_1, arg0 + 0x58);
        }
    }
    if (func_800E69DC_program_800B82B0_1(arg0) != 0) {
        M2C_FIELD(arg0, s8 *, 0x87) = 1;
    }
}
