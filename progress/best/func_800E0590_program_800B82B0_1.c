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

void func_800F5D68_program_800B82B0_1(void *); /* matched callee */
M2C_UNK func_800D0184_program_800B82B0_1(void *, u8, M2C_UNK); /* extern */
M2C_UNK func_800DFFB8_program_800B82B0_1(void *, void *); /* extern */
s16 func_800E00D4_program_800B82B0_1();             /* extern */
M2C_UNK func_800F5AE0_program_800B82B0_1(void *, M2C_UNK *, s16 *); /* extern */
M2C_UNK func_800F5CC8_program_800B82B0_1(void *, s32); /* extern */
M2C_UNK func_801071D8_program_800B82B0_1(void *, s16, s16, M2C_UNK *); /* extern */
M2C_UNK func_80117824_program_800B82B0_1(void *);   /* extern */
s32 func_8011A370_program_800B82B0_1(s16, M2C_UNK *); /* extern */
extern M2C_UNK D_80040140;
extern M2C_UNK D_801280BC_program_800B82B0_1;
extern M2C_UNK D_8012A368_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern M2C_UNK D_801E75E0_program_800B82B0_1;
extern M2C_UNK gSceneStepTable;

void func_800E0590_program_800B82B0_1(void *arg0, s16 arg1) {
    M2C_UNK sp10;
    u16 sp18;
    u16 sp1A;
    u16 sp1C;
    u16 sp1E;
    u16 sp20;
    u16 sp22;
    s16 *temp_a2;
    s16 temp_s1_2;
    s16 temp_s3;
    s32 temp_a1;
    u8 temp_s1;
    void *temp_s0;

    temp_s1 = M2C_FIELD(arg0, u8 *, 0);
    temp_s3 = func_800E00D4_program_800B82B0_1();
    temp_s1_2 = temp_s1 - 0x1C;
    temp_s0 = (temp_s3 * 0x17C) + &D_8014E520_program_800B82B0_1;
    *(s32 *)((temp_s1_2 * 4) + &D_8012A368_program_800B82B0_1) = func_8011A370_program_800B82B0_1(temp_s1_2, &D_80040140);
    temp_a2 = (temp_s3 * 2) + &gSceneStepTable;
    *temp_a2 = temp_s1_2;
    func_800F5AE0_program_800B82B0_1(temp_s0, &D_8012A368_program_800B82B0_1, temp_a2);
    sp1E = M2C_FIELD(arg0, u16 *, 0x10);
    sp20 = M2C_FIELD(arg0, u16 *, 0x12);
    sp22 = M2C_FIELD(arg0, u16 *, 0x14);
    sp18 = M2C_FIELD(arg0, u16 *, 0xA);
    sp1A = M2C_FIELD(arg0, u16 *, 0xC);
    D_8014E308_program_800B82B0_1 |= 0x400;
    sp1C = M2C_FIELD(arg0, u16 *, 0xE);
    func_801071D8_program_800B82B0_1(temp_s0, temp_s3, arg1, &sp10);
    M2C_FIELD(temp_s0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(temp_s0, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 6);
    D_8014E308_program_800B82B0_1 &= ~0x400;
    M2C_FIELD(temp_s0, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 8);
    temp_a1 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(arg0, s16 *, 0x16) << 6);
    M2C_FIELD(temp_s0, s32 *, 0xB0) = temp_a1;
    func_800F5CC8_program_800B82B0_1(temp_s0, temp_a1);
    func_800F5D68_program_800B82B0_1(temp_s0);
    func_800DFFB8_program_800B82B0_1(temp_s0, arg0);
    (&D_801280BC_program_800B82B0_1)[M2C_FIELD(temp_s0, s16 *, 0xF4)] = arg0;
    (&D_801E75E0_program_800B82B0_1)[M2C_FIELD(temp_s0, s16 *, 0xF4)] = 0;
    func_800D0184_program_800B82B0_1(temp_s0, M2C_FIELD(arg0, u8 *, 0), 0);
    M2C_FIELD(arg0, u8 *, 0) = 0xFFU;
    func_80117824_program_800B82B0_1(temp_s0);
}
