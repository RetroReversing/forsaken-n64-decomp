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

s32 func_800E27CC_program_800B82B0_1(void); /* matched callee */
void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800E69DC_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800EA850_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800EBCB0_program_800B82B0_1(void *);   /* extern */
void *func_80105690_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *); /* extern */
extern s32 D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_8012D3E0_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern s16 D_8014E4C0_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;

void func_800EFEAC_program_800B82B0_1(void *arg0) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s16 sp20;
    s16 sp22;
    s16 sp24;
    s16 temp_a0;
    s16 temp_lo;
    s16 temp_lo_2;
    s16 temp_lo_3;
    s16 var_a0;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    u16 temp_a0_2;
    u16 temp_a0_3;
    u16 temp_v0;
    u8 temp_v1;
    void *temp_v0_2;

    temp_v1 = M2C_FIELD(arg0, u8 *, 0x87);
    switch (temp_v1) {                              /* irregular */
    case 0:
        temp_lo = M2C_FIELD(arg0, s16 *, 8) * D_80129FFC_program_800B82B0_1;
        sp18 = temp_lo;
        temp_lo_2 = M2C_FIELD(arg0, s16 *, 0xA) * D_80129FFC_program_800B82B0_1;
        sp1A = temp_lo_2;
        temp_lo_3 = M2C_FIELD(arg0, s16 *, 0xC) * D_80129FFC_program_800B82B0_1;
        sp1C = temp_lo_3;
        temp_a0 = M2C_FIELD(arg0, u16 *, 0) + temp_lo;
        sp10 = temp_a0;
        sp12 = M2C_FIELD(arg0, u16 *, 2) + temp_lo_2;
        sp14 = M2C_FIELD(arg0, u16 *, 4) + temp_lo_3;
        temp_v0 = (u16) M2C_FIELD(arg0, s16 *, 0x10);
        if ((M2C_FIELD(arg0, s16 *, 0x10) - temp_a0) < 0) {
            var_v0 = temp_a0 - temp_v0;
        } else {
            var_v0 = temp_v0 - temp_a0;
        }
        sp20 = var_v0;
        temp_a0_2 = (u16) M2C_FIELD(arg0, s16 *, 0x12);
        var_v0_2 = temp_a0_2 - (u16) sp12;
        if ((M2C_FIELD(arg0, s16 *, 0x12) - sp12) < 0) {
            var_v0_2 = (u16) sp12 - temp_a0_2;
        }
        sp22 = var_v0_2;
        temp_a0_3 = (u16) M2C_FIELD(arg0, s16 *, 0x14);
        if ((M2C_FIELD(arg0, s16 *, 0x14) - sp14) < 0) {
            var_a0 = (u16) sp14 - temp_a0_3;
        } else {
            var_a0 = temp_a0_3 - (u16) sp14;
        }
        sp24 = var_a0;
        if (D_8014E4C0_program_800B82B0_1 >= sp20) {
            if (D_8014E4C0_program_800B82B0_1 >= sp22) {
                if (D_8014E4C0_program_800B82B0_1 >= var_a0) {
                    func_800E5B04_program_800B82B0_1(arg0 + 0x10, arg0);
                    M2C_FIELD(arg0, u8 *, 0x87) = 5U;
                    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
                    M2C_FIELD(arg0, u16 *, 0x7C) = (u16) *((M2C_FIELD(arg0, u8 *, 0x86) * 2) + &D_8012D3E0_program_800B82B0_1);
                    func_800EA850_program_800B82B0_1(arg0);
                    return;
                }
                goto block_24;
            }
            goto block_23;
        }
block_23:
block_24:
        temp_v0_2 = func_80105690_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &sp18, &D_8014BC20_program_800B82B0_1);
        D_801CF508_program_800B82B0_1 = temp_v0_2;
        if (temp_v0_2 != NULL) {
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0_2, u8 *, 4) << 6));
        }
        M2C_FIELD(arg0, u16 *, 0) = (u16) sp10;
        M2C_FIELD(arg0, u16 *, 2) = (u16) sp12;
        M2C_FIELD(arg0, u16 *, 4) = (u16) sp14;
        if (M2C_FIELD(arg0, s16 *, 0x18) != 0) {
            var_v0_3 = (u16) M2C_FIELD(arg0, s16 *, 0xA) + 1;
        } else {
            var_v0_3 = (u16) M2C_FIELD(arg0, s16 *, 0xA) + 2;
        }
        M2C_FIELD(arg0, s16 *, 0xA) = var_v0_3;
        if (((s32) M2C_FIELD(arg0, s16 *, 8) == 0) && (M2C_FIELD(arg0, s16 *, 0xC) == 0)) {
            M2C_FIELD(arg0, s16 *, 0xA) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0xA) + 1);
        }
        func_800E69DC_program_800B82B0_1(arg0);
        return;
    case 5:
        if ((u8) M2C_FIELD(arg0, u8 *, 0x88) >= 0xBU) {
            M2C_FIELD(arg0, u8 *, 0x88) = 0xBU;
            M2C_FIELD(arg0, u16 *, 0x7C) = 0U;
            return;
        }
block_37:
        func_800EBCB0_program_800B82B0_1(arg0);
        return;
    case 6:
        if ((u8) M2C_FIELD(arg0, u8 *, 0x88) >= 3U) {
            M2C_FIELD(arg0, u8 *, 0x88) = 3U;
            M2C_FIELD(arg0, u8 *, 0x87) = 7U;
            M2C_FIELD(arg0, u16 *, 0x7C) = (u16) (*((M2C_FIELD(arg0, u8 *, 0x86) * 2) + &D_8012D3E0_program_800B82B0_1) + ((func_800E27CC_program_800B82B0_1() & 0xF) * 8));
            return;
        }
        goto block_37;
    }
}
