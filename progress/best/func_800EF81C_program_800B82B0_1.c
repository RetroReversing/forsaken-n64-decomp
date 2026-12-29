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

s32 func_800FB6EC_program_800B82B0_1(s16, void *, u16 *, M2C_UNK); /* extern */
void *func_80105690_program_800B82B0_1(void *, void *, u16 *, M2C_UNK *); /* extern */
extern M2C_UNK D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern M2C_UNK D_8012D3E0_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

void func_800EF81C_program_800B82B0_1(void *arg0) {
    u16 sp10[3];
    u16 sp18[3];
    s32 temp_v0;
    u16 temp_a0;
    u16 temp_a1;
    u16 temp_lo;
    u16 temp_lo_2;
    u16 temp_lo_3;
    u8 temp_v0_2;
    u8 temp_v1;
    void *temp_v0_3;

    temp_lo = M2C_FIELD(arg0, s16 *, 8) * M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0);
    sp10[0] = temp_lo;
    temp_lo_2 = M2C_FIELD(arg0, s16 *, 0xA) * M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0);
    sp10[1] = temp_lo_2;
    temp_lo_3 = M2C_FIELD(arg0, s16 *, 0xC) * M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0);
    sp10[2] = temp_lo_3;
    if (M2C_FIELD(arg0, u8 *, 0x86) == 0x26) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x78) + M2C_FIELD(arg0, s16 *, 0x7E);
        M2C_FIELD(arg0, s32 *, 0x78) = temp_v0;
        temp_a1 = sp10[0] + ((s32) (M2C_FIELD(arg0, s16 *, 0x10) * *(s32 *)(((temp_v0 & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1)) >> 0xC);
        sp10[0] = temp_a1;
        temp_a0 = sp10[2] + ((s32) (M2C_FIELD(arg0, s16 *, 0x14) * *(s32 *)(((M2C_FIELD(arg0, s32 *, 0x78) & 0xFFF) * 2) + &D_8012A520_program_800B82B0_1)) >> 0xC);
        sp10[2] = temp_a0;
        sp18[0] = M2C_FIELD(arg0, u16 *, 0) + temp_a1;
        sp18[1] = M2C_FIELD(arg0, u16 *, 2) + sp10[1];
        sp18[2] = M2C_FIELD(arg0, u16 *, 4) + temp_a0;
        if (func_800FB6EC_program_800B82B0_1(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), s16 *, 0xE), arg0, sp18, 0x38D1B717) == 1) {
            M2C_FIELD(arg0, u16 *, 0x7C) = (u16) *((M2C_FIELD(arg0, u8 *, 0x86) * 2) + &D_8012D3E0_program_800B82B0_1);
            return;
        }
        goto block_9;
    }
    sp18[0] = M2C_FIELD(arg0, u16 *, 0) + temp_lo;
    sp18[1] = M2C_FIELD(arg0, u16 *, 2) + temp_lo_2;
    sp18[2] = M2C_FIELD(arg0, u16 *, 4) + temp_lo_3;
    if ((u8) M2C_FIELD(arg0, u8 *, 0x88) < 0x17U) {
        temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x89) - M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
        if ((temp_v0_2 << 0x10) > 0) {
            M2C_FIELD(arg0, u8 *, 0x89) = temp_v0_2;
        } else {
            temp_v1 = M2C_FIELD(arg0, u8 *, 0x88) + 1;
            M2C_FIELD(arg0, u8 *, 0x88) = temp_v1;
            M2C_FIELD(arg0, u8 *, 0x89) = (u8) M2C_FIELD(arg0, u8 *, 0x8A);
            if ((temp_v1 & 0xFF) == 0x17) {
                M2C_FIELD(arg0, u16 *, 0x7C) = (u16) *((M2C_FIELD(arg0, u8 *, 0x86) * 2) + &D_8012D3E0_program_800B82B0_1);
            }
        }
    }
block_9:
    temp_v0_3 = func_80105690_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0x28), arg0, sp10, &D_8014BC20_program_800B82B0_1);
    if (temp_v0_3 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x28) = (void *) (D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0_3, u8 *, 4) << 6));
    }
    M2C_FIELD(arg0, u16 *, 0) = sp18[0];
    M2C_FIELD(arg0, u16 *, 2) = sp18[1];
    M2C_FIELD(arg0, u16 *, 4) = sp18[2];
}
