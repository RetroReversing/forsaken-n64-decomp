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

M2C_UNK func_800D7F30_program_800B82B0_1(void *, M2C_UNK); /* extern */
M2C_UNK func_800F5CC8_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800F5D08_program_800B82B0_1(void *, void *, s16); /* extern */
extern s32 D_8012E074_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern void *D_8014E510_program_800B82B0_1;

void func_8010489C_program_800B82B0_1(void) {
    volatile u64 scratch;
    s16 temp_a2;
    u16 temp_v0;
    u16 temp_v0_2;
    void *temp_s0;

    temp_s0 = D_8014B9C4_program_800B82B0_1 + (D_8012E074_program_800B82B0_1 << 6);
    temp_v0 = M2C_FIELD(temp_s0, u16 *, 0x2C);
    M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(temp_s0, u16 *, 0x24) + ((s32) ((s16) temp_v0 + ((u32) (temp_v0 << 0x10) >> 0x1F)) >> 1));
    temp_v0_2 = M2C_FIELD(temp_s0, u16 *, 0x2E);
    M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(temp_s0, u16 *, 0x26) + ((s32) ((s16) temp_v0_2 + ((u32) (temp_v0_2 << 0x10) >> 0x1F)) >> 1));
    M2C_FIELD(D_8014E510_program_800B82B0_1, s32 *, 0xBC) = 0;
    temp_a2 = M2C_FIELD(temp_s0, u16 *, 0x28) + ((s16) M2C_FIELD(temp_s0, u16 *, 0x30) / 2);
    M2C_FIELD(D_8014E510_program_800B82B0_1, s16 *, 4) = temp_a2;
    func_800F5D08_program_800B82B0_1(D_8014E510_program_800B82B0_1, M2C_FIELD(D_8014E510_program_800B82B0_1, M2C_UNK **, 0xB0), temp_a2);
    M2C_FIELD(D_8014E510_program_800B82B0_1, M2C_UNK **, 0xB0) = temp_s0;
    func_800F5CC8_program_800B82B0_1(D_8014E510_program_800B82B0_1, temp_s0);
    func_800D7F30_program_800B82B0_1(D_8014E510_program_800B82B0_1, 0);
}
