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

void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
s32 func_800D9FCC_program_800B82B0_1(s16, void *, u16 *, M2C_UNK); /* extern */
M2C_UNK func_800DC944_program_800B82B0_1(void *, u16 *, s16, u8); /* extern */
M2C_UNK func_800DCBC4_program_800B82B0_1(void *, u16 *, s16, u8); /* extern */
u32 func_800E548C_program_800B82B0_1();   /* extern */
M2C_UNK func_800EA850_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800EB27C_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800EB82C_program_800B82B0_1(void *, void *); /* extern */
s32 func_800EBCEC_program_800B82B0_1(void *, u16 *, s32 *, u32); /* extern */
s32 func_800EC244_program_800B82B0_1(void *, u16 *, s32 *, u32); /* extern */
M2C_UNK func_800EC62C_program_800B82B0_1(void *, s32 *); /* extern */
s32 func_800FB6EC_program_800B82B0_1(s16, void *, u16 *, M2C_UNK); /* extern */
void *func_80105690_program_800B82B0_1(void *, void *, u16 *, u16 *); /* extern */
M2C_UNK func_8010B24C_program_800B82B0_1(s32 *, s32 *, s16); /* extern */
extern void *D_80127FB0_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_8012D3E0_program_800B82B0_1;
extern M2C_UNK D_8014AE50_program_800B82B0_1;
extern u32 D_8014AE84_program_800B82B0_1;
extern void *D_8014AF88_program_800B82B0_1;
extern s32 D_8014AFD0_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern u16 D_8014BC20_program_800B82B0_1;
extern void *D_8014E3B0_program_800B82B0_1;
extern u32 D_8014E3B4_program_800B82B0_1;
extern M2C_UNK D_8014E3B8_program_800B82B0_1;
extern M2C_UNK D_8014E3C0_program_800B82B0_1;
extern void *D_8014E3D0_program_800B82B0_1;
extern u32 D_8014E3D4_program_800B82B0_1;
extern M2C_UNK D_8014E3D8_program_800B82B0_1;
extern M2C_UNK D_8014E3E0_program_800B82B0_1;
extern s16 D_8014E4C0_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;

void func_800EC770_program_800B82B0_1(void *arg0) {
    u16 sp10[3];
    u16 sp18[3];
    s32 sp20[3];
    M2C_UNK var_a3;
    s16 temp_a2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s4;
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_a1;
    u32 temp_v0;
    u32 var_a0;
    u32 var_a3_2;
    u8 temp_v1;
    u8 temp_v1_2;
    void *temp_s1;
    void *temp_v0_3;

    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x40);
    sp20[0] = (s32) M2C_FIELD(arg0, s16 *, 8);
    sp20[1] = (s32) M2C_FIELD(arg0, s16 *, 0xA);
    temp_a2 = M2C_FIELD(arg0, s16 *, 0xC);
    D_8014AFD0_program_800B82B0_1 = 0x2000;
    sp20[2] = (s32) temp_a2;
    func_8010B24C_program_800B82B0_1(sp20, sp20, temp_a2);
    sp10[0] = M2C_FIELD(arg0, s16 *, 8) * D_80129FFC_program_800B82B0_1;
    sp10[1] = M2C_FIELD(arg0, s16 *, 0xA) * D_80129FFC_program_800B82B0_1;
    sp10[2] = M2C_FIELD(arg0, s16 *, 0xC) * D_80129FFC_program_800B82B0_1;
    temp_v0 = func_800E548C_program_800B82B0_1(sp10);
    sp18[0] = M2C_FIELD(arg0, u16 *, 0) + sp10[0];
    sp18[1] = M2C_FIELD(arg0, u16 *, 2) + sp10[1];
    sp18[2] = M2C_FIELD(arg0, u16 *, 4) + sp10[2];
    if (func_800FB6EC_program_800B82B0_1(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), s16 *, 0xE), arg0, sp18, 0x3F800000) == 1) {
        M2C_FIELD(arg0, u8 *, 0x8C) = (u8) (M2C_FIELD(arg0, u8 *, 0x8C) ^ 1);
    }
    if (temp_s1 != NULL) {
        if (M2C_FIELD(temp_s1, u8 *, 0xE0) != 1) {
            func_800DC944_program_800B82B0_1(arg0, sp18, M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), s16 *, 0xE), M2C_FIELD(arg0, u8 *, 0x86));
        } else {
            func_800DCBC4_program_800B82B0_1(arg0, sp18, M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), s16 *, 0xE), M2C_FIELD(arg0, u8 *, 0x86));
        }
    }
    var_a3 = 3;
    temp_s4 = func_800EBCEC_program_800B82B0_1(arg0, sp18, sp20, temp_v0);
    if ((temp_s1 != NULL) && (M2C_FIELD(temp_s1, u8 *, 0xE0) != 1)) {
        var_a3 = 1;
    }
    D_80127FB0_program_800B82B0_1 = temp_s1;
    temp_s0 = func_800D9FCC_program_800B82B0_1(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x28), s16 *, 0xE), arg0, sp18, var_a3);
    temp_v0_2 = func_800EC244_program_800B82B0_1(arg0, sp18, sp20, temp_v0);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 0) = M2C_FIELD(arg0, u16 *, 0x10) - M2C_FIELD(arg0, u16 *, 0);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(arg0, u16 *, 0x12) - M2C_FIELD(arg0, u16 *, 2));
    temp_a1 = M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(arg0, u16 *, 0x14) - temp_a1);
    var_a0 = func_800E548C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, temp_a1);
    var_a3_2 = ((u32) D_8014E4C0_program_800B82B0_1 >= var_a0) * 4;
    if (temp_s0 != 0) {
        var_v0 = temp_s4 << 0x10;
        if (var_a0 >= (u32) D_8014AE84_program_800B82B0_1) {
            var_a0 = D_8014AE84_program_800B82B0_1;
            var_a3_2 = 1;
            goto block_12;
        }
    } else {
block_12:
        var_v0 = temp_s4 << 0x10;
    }
    if (var_v0 != 0) {
        var_v0_2 = temp_v0_2 << 0x10;
        if (var_a0 >= (u32) D_8014E3B4_program_800B82B0_1) {
            var_a0 = D_8014E3B4_program_800B82B0_1;
            var_a3_2 = 2;
            goto block_16;
        }
    } else {
block_16:
        var_v0_2 = temp_v0_2 << 0x10;
    }
    if ((var_v0_2 != 0) && (var_a0 >= (u32) D_8014E3D4_program_800B82B0_1)) {
        var_a3_2 = 3;
    }
    switch (var_a3_2) {
    default:
        temp_v0_3 = func_80105690_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0x28), arg0, sp10, &D_8014BC20_program_800B82B0_1);
        D_801CF508_program_800B82B0_1 = temp_v0_3;
        if (temp_v0_3 != NULL) {
            M2C_FIELD(arg0, M2C_UNK **, 0x28) = (void *) (D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0_3, u8 *, 4) << 6));
        }
        M2C_FIELD(arg0, u16 *, 0) = sp18[0];
        M2C_FIELD(arg0, u16 *, 2) = sp18[1];
        M2C_FIELD(arg0, u16 *, 4) = sp18[2];
        return;
    case 4:
        M2C_FIELD(arg0, M2C_UNK **, 0x28) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x2C);
        func_800E5B04_program_800B82B0_1(arg0 + 0x10, arg0);
        temp_v1 = M2C_FIELD(arg0, u8 *, 0x86);
        temp_a0 = temp_v1 & 0xFF;
        if (temp_a0 != 0x1A) {
            if (((u32) (temp_v1 - 1) < 2U) || (temp_a0 == 0x1D)) {
                if (M2C_FIELD(arg0, u8 *, 0x87) != 1) {
                    func_800EC62C_program_800B82B0_1(arg0, sp20);
                    if (M2C_FIELD(arg0, u8 *, 0x87) == 1) {
                        if (M2C_FIELD(arg0, u8 *, 0x86) == 0x1D) {
                            M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) + 0x10);
                            return;
                        }
                        return;
                    }
                    goto block_39;
                }
block_38:
                goto block_39;
            }
            goto block_39;
        }
block_33:
        func_800EC62C_program_800B82B0_1(arg0, sp20);
block_39:
        M2C_FIELD(arg0, u8 *, 0x87) = 2U;
        M2C_FIELD(arg0, u16 *, 0x7C) = (u16) *((M2C_FIELD(arg0, u8 *, 0x86) * 2) + &D_8012D3E0_program_800B82B0_1);
        func_800EA850_program_800B82B0_1(arg0);
        return;
    case 1:
        func_800E5B04_program_800B82B0_1(&D_8014AE50_program_800B82B0_1, arg0);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(D_8014AF88_program_800B82B0_1, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(D_8014AF88_program_800B82B0_1, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(D_8014AF88_program_800B82B0_1, s32 *, 8);
        temp_v1_2 = M2C_FIELD(arg0, u8 *, 0x86);
        temp_a0_2 = temp_v1_2 & 0xFF;
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(D_8014AF88_program_800B82B0_1, s32 *, 0xC);
        if (temp_a0_2 == 0x1A) {
            goto block_33;
        }
        if (((u32) (temp_v1_2 - 1) < 2U) || (temp_a0_2 == 0x1D)) {
            if ((M2C_FIELD(arg0, u8 *, 0x87) == 1) || (func_800EC62C_program_800B82B0_1(arg0, sp20), (M2C_FIELD(arg0, u8 *, 0x87) != 1))) {
                goto block_38;
            }
        } else {
            goto block_39;
        }
        break;
    case 2:
        M2C_FIELD(arg0, M2C_UNK **, 0x28) = (void *) M2C_FIELD(D_8014E3B0_program_800B82B0_1, M2C_UNK **, 0xB0);
        func_800E5B04_program_800B82B0_1(&D_8014E3B8_program_800B82B0_1, arg0);
        func_800E5B04_program_800B82B0_1(&D_8014E3B8_program_800B82B0_1, arg0 + 0x10);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(&D_8014E3C0_program_800B82B0_1, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(&D_8014E3C0_program_800B82B0_1, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(&D_8014E3C0_program_800B82B0_1, s32 *, 8);
        M2C_FIELD(arg0, u8 *, 0x87) = 3U;
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(&D_8014E3C0_program_800B82B0_1, s32 *, 0xC);
        M2C_FIELD(arg0, u16 *, 0x7C) = (u16) *((M2C_FIELD(arg0, u8 *, 0x86) * 2) + &D_8012D3E0_program_800B82B0_1);
        func_800EB27C_program_800B82B0_1(arg0, D_8014E3B0_program_800B82B0_1);
        return;
    case 3:
        M2C_FIELD(arg0, M2C_UNK **, 0x28) = (void *) M2C_FIELD(D_8014E3D0_program_800B82B0_1, M2C_UNK **, 0x28);
        func_800E5B04_program_800B82B0_1(&D_8014E3D8_program_800B82B0_1, arg0);
        func_800E5B04_program_800B82B0_1(&D_8014E3D8_program_800B82B0_1, arg0 + 0x10);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(&D_8014E3E0_program_800B82B0_1, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(&D_8014E3E0_program_800B82B0_1, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(&D_8014E3E0_program_800B82B0_1, s32 *, 8);
        M2C_FIELD(arg0, u8 *, 0x87) = 4U;
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(&D_8014E3E0_program_800B82B0_1, s32 *, 0xC);
        M2C_FIELD(arg0, u16 *, 0x7C) = (u16) *((M2C_FIELD(arg0, u8 *, 0x86) * 2) + &D_8012D3E0_program_800B82B0_1);
        func_800EB82C_program_800B82B0_1(arg0, D_8014E3D0_program_800B82B0_1);
        break;
    }
}
