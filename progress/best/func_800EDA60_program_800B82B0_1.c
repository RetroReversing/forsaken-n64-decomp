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

void func_800E5B8C_program_800B82B0_1(s32, s32, void *); /* matched callee */
u32 guRandom(void); /* matched callee */
M2C_UNK func_800E6C68_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E73E0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E8D20_program_800B82B0_1(s32, void *, void *, M2C_UNK, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800E9150_program_800B82B0_1(s32, void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800E93F8_program_800B82B0_1(s32, void *, M2C_UNK); /* extern */
M2C_UNK func_800E9F50_program_800B82B0_1(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800EC770_program_800B82B0_1(void *);   /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B94E4_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;

void func_800EDA60_program_800B82B0_1(void *arg0) {
    volatile u64 scratch;
    s16 temp_v0_2;
    s16 temp_v0_6;
    s32 temp_hi;
    s32 temp_hi_2;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_2;
    u8 temp_v0_3;
    u8 temp_v0_5;
    void *temp_a1;
    void *temp_a1_2;

    if ((M2C_FIELD(arg0, s16 *, 0x7E) == 0) || (M2C_FIELD(arg0, s16 *, 0x7C) < 8)) {
        sfxStart3D(0xE, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B94E4_program_800B82B0_1);
        func_800E9F50_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, 0x21, 0x20);
        if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
            temp_v0 = guRandom();
            temp_hi = MULT_HI(temp_v0, 0x88888889);
            temp_v1 = temp_v0 >> 0x1F;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -((temp_v0 - ((((s32) (temp_hi + temp_v0) >> 3) - temp_v1) * 0xF)) + 8);
            func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, 4);
            M2C_FIELD(arg0, s16 *, 0x7C) = 0;
            return;
        }
        func_800E93F8_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, 2);
        M2C_FIELD(arg0, s16 *, 0x7C) = 0;
        return;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x87) < 2U) {
        if (M2C_FIELD(arg0, u8 *, 0x86) == 0x1C) {
            if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
                if (M2C_FIELD(arg0, s16 *, 0xE) >= 0x15) {
                    temp_a1 = arg0 + 8;
                    temp_v0_2 = (u16) M2C_FIELD(arg0, s16 *, 0xE) - 1;
                    M2C_FIELD(arg0, s16 *, 0xE) = temp_v0_2;
                    M2C_FIELD(arg0, s16 *, 8) = 0;
                    M2C_FIELD(arg0, s16 *, 0xA) = 0;
                    M2C_FIELD(arg0, s16 *, 0xC) = temp_v0_2;
                    func_800E5B8C_program_800B82B0_1((s32) (arg0 + 0x58), (s32) temp_a1, temp_a1);
                }
                temp_v0_3 = M2C_FIELD(arg0, u8 *, 0x88);
                M2C_FIELD(arg0, u8 *, 0x88) = (u8) (temp_v0_3 + 1);
                if (temp_v0_3 & 1) {
                    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
                    temp_v0_4 = guRandom();
                    temp_hi_2 = MULT_HI(temp_v0_4, 0x88888889);
                    temp_v1_2 = temp_v0_4 >> 0x1F;
                    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
                    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -((temp_v0_4 - ((((s32) (temp_hi_2 + temp_v0_4) >> 3) - temp_v1_2) * 0xF)) + 8);
                    func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, 1);
                }
            } else {
                temp_v0_5 = M2C_FIELD(arg0, u8 *, 0x88);
                M2C_FIELD(arg0, u8 *, 0x88) = (u8) (temp_v0_5 + 1);
                if (temp_v0_5 & 1) {
                    func_800E8D20_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, arg0 + 8, 1, 0x10, 1, 2, 0xC, 0xFF, 0xFF, 0xFF, 0xAA);
                }
                if (M2C_FIELD(arg0, s16 *, 0xE) < 0x1E) {
                    temp_a1_2 = arg0 + 8;
                    temp_v0_6 = (u16) M2C_FIELD(arg0, s16 *, 0xE) + 1;
                    M2C_FIELD(arg0, s16 *, 0xE) = temp_v0_6;
                    M2C_FIELD(arg0, s16 *, 8) = 0;
                    M2C_FIELD(arg0, s16 *, 0xA) = 0;
                    M2C_FIELD(arg0, s16 *, 0xC) = temp_v0_6;
                    func_800E5B8C_program_800B82B0_1((s32) (arg0 + 0x58), (s32) temp_a1_2, temp_a1_2);
                }
            }
            if (M2C_FIELD(arg0, s16 *, 0x7C) < 0xFF6) {
                if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
                    goto block_21;
                }
                goto block_20;
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
block_20:
            func_800E6C68_program_800B82B0_1(arg0);
        } else {
block_21:
            func_800E73E0_program_800B82B0_1(arg0);
        }
        func_800EC770_program_800B82B0_1(arg0);
    }
}
