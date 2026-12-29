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

void func_800E4354_program_800B82B0_1(void); /* matched callee */
void func_800F15E4_program_800B82B0_1(void); /* matched callee */
M2C_UNK func_800CF450_program_800B82B0_1();         /* extern */
M2C_UNK func_800D7F00_program_800B82B0_1();         /* extern */
M2C_UNK func_800DD920_program_800B82B0_1();         /* extern */
M2C_UNK func_800E3448_program_800B82B0_1();         /* extern */
M2C_UNK func_800E5D50_program_800B82B0_1();         /* extern */
extern M2C_UNK D_8014E2E8_program_800B82B0_1;
extern M2C_UNK D_8014E2F8_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern s32 D_8014E338_program_800B82B0_1;
extern s32 D_8014E340_program_800B82B0_1;
extern s32 D_8014E348_program_800B82B0_1;
extern s32 D_8014E350_program_800B82B0_1;

void func_800E43EC_program_800B82B0_1(void) {
    D_8014E308_program_800B82B0_1 = D_8014E308_program_800B82B0_1 & ~0x2000 & ~0x20 & ~0x40 & ~0x400 & ~0x200 & ~0x1000 & ~0x4000 & 0xFFFF7FFF & 0xFFFEFFFF;
    D_8014E350_program_800B82B0_1 = M2C_FIELD(&D_8014E2F8_program_800B82B0_1, s32 *, 0);
    D_8014E340_program_800B82B0_1 = M2C_FIELD(&D_8014E2F8_program_800B82B0_1, s32 *, 4);
    D_8014E338_program_800B82B0_1 = M2C_FIELD(&D_8014E2F8_program_800B82B0_1, s32 *, 8);
    D_8014E348_program_800B82B0_1 = M2C_FIELD(&D_8014E2F8_program_800B82B0_1, s32 *, 0xC);
    func_800E4354_program_800B82B0_1();
    func_800E5D50_program_800B82B0_1();
    func_800F15E4_program_800B82B0_1();
    func_800D7F00_program_800B82B0_1();
    func_800DD920_program_800B82B0_1();
    func_800E3448_program_800B82B0_1();
    func_800CF450_program_800B82B0_1();
    M2C_FIELD(&D_8014E2E8_program_800B82B0_1, s32 *, 0) = (s32) D_8014E350_program_800B82B0_1;
    M2C_FIELD(&D_8014E2E8_program_800B82B0_1, s32 *, 8) = (s32) D_8014E338_program_800B82B0_1;
    M2C_FIELD(&D_8014E2E8_program_800B82B0_1, s32 *, 0xC) = (s32) D_8014E348_program_800B82B0_1;
    M2C_FIELD(&D_8014E2E8_program_800B82B0_1, s32 *, 4) = (s32) D_8014E340_program_800B82B0_1;
}
