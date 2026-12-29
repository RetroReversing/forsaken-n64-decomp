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

s32 func_800E548C_program_800B82B0_1(M2C_UNK *);    /* extern */
M2C_UNK func_80106BD8_program_800B82B0_1(void *, void *, M2C_UNK); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(M2C_UNK *, M2C_UNK *, s16); /* extern */
extern s32 D_8014B788_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern void *D_8014E4B8_program_800B82B0_1;
extern void *D_8014EB2C_program_800B82B0_1;

void func_800EDEE8_program_800B82B0_1(void *arg0) {
    volatile u64 scratch[2];
    void *var_s0;
    void *var_s0_2;

    var_s0 = D_8014E4B8_program_800B82B0_1;
    if (var_s0 != NULL) {
        do {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(arg0, u16 *, 0) - M2C_FIELD(var_s0, u16 *, 0));
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(arg0, u16 *, 2) - M2C_FIELD(var_s0, u16 *, 2));
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(arg0, u16 *, 4) - M2C_FIELD(var_s0, u16 *, 4));
            if (func_800E548C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1) <= 0x640) {
                M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) = (s32) M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0);
                M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) = (s32) M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2);
                M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) = (s32) M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4);
                func_8010B24C_program_800B82B0_1(&D_8014BC10_program_800B82B0_1, &D_8014BC10_program_800B82B0_1, M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4));
                M2C_FIELD(var_s0, u16 *, 8) = (u16) (M2C_FIELD(var_s0, u16 *, 8) + ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 0) * 2) >> 0xC));
                M2C_FIELD(var_s0, u16 *, 0xA) = (u16) (M2C_FIELD(var_s0, u16 *, 0xA) + ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 4) * 2) >> 0xC));
                M2C_FIELD(var_s0, u16 *, 0xC) = (u16) (M2C_FIELD(var_s0, u16 *, 0xC) + ((s32) (M2C_FIELD(&D_8014BC10_program_800B82B0_1, s32 *, 8) * 2) >> 0xC));
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x90);
        } while (var_s0 != NULL);
    }
    var_s0_2 = D_8014EB2C_program_800B82B0_1;
    if (var_s0_2 != NULL) {
        do {
            if (!(M2C_FIELD(var_s0_2, s32 *, 0xDC) & 0x4C0000) && ((M2C_FIELD(var_s0_2, u8 *, 0xE0) != 1) || (M2C_FIELD((D_8014B788_program_800B82B0_1 + (M2C_FIELD(var_s0_2, s16 *, 0xF4) * 0x84)), u16 *, 2) == 2)) && ((M2C_FIELD(arg0, u8 *, 0x86) != 0x1B) || ((u16) M2C_FIELD(var_s0_2, s32 *, 0xDC) & 0x4000))) {
                func_80106BD8_program_800B82B0_1(var_s0_2, arg0, 0x640);
            }
            var_s0_2 = M2C_FIELD(var_s0_2, M2C_UNK **, 0x134);
        } while (var_s0_2 != NULL);
    }
}
