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

void func_800F0AF0_program_800B82B0_1(void *); /* matched callee */
void func_800F0B94_program_800B82B0_1(void *); /* matched callee */
void func_800F3298_program_800B82B0_1(void *); /* matched callee */
M2C_UNK func_800F0B24_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800F0BEC_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F0D20_program_800B82B0_1(); /* extern */
M2C_UNK func_800F13E0_program_800B82B0_1();         /* extern */
s32 func_800F2E9C_program_800B82B0_1(void *);       /* extern */
M2C_UNK func_800F3000_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F33E0_program_800B82B0_1(void *);   /* extern */
extern M2C_UNK D_80129FFC_program_800B82B0_1;
extern s32 D_80135BEC_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern void *D_8014E4D4_program_800B82B0_1;
extern s32 D_8014E4DC_program_800B82B0_1;
extern s16 D_8014E4F0_program_800B82B0_1;
extern s16 gPhase;

void func_800F34F4_program_800B82B0_1(void) {
    u16 temp_v0;
    u16 temp_v0_2;
    u8 temp_v1;
    void *temp_a0;
    void *temp_a1;
    void *temp_s1;
    void *temp_s2;
    void *var_s0;

    if ((D_80135BEC_program_800B82B0_1 <= 0) && !(D_8014E308_program_800B82B0_1 & 0x2060)) {
        D_8014E4F0_program_800B82B0_1 = M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0) << 7;
        func_800F13E0_program_800B82B0_1();
        var_s0 = D_8014E4D4_program_800B82B0_1;
        if (var_s0 != NULL) {
            do {
                temp_s2 = M2C_FIELD(var_s0, M2C_UNK **, 0x5C);
                temp_v0 = M2C_FIELD(var_s0, u16 *, 0x44) + M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
                M2C_FIELD(var_s0, u16 *, 0x44) = temp_v0;
                if ((u32) (temp_v0 & 0xFFFF) >= 0x7D01U) {
                    M2C_FIELD(var_s0, u16 *, 0x44) = 0x78U;
                }
                if ((gPhase != 1) && (gPhase != 8) && (gPhase != 7) && (gPhase != 9)) {
                    if (M2C_FIELD(var_s0, s16 *, 0x46) == -1) {
                        if ((u16) M2C_FIELD(var_s0, u16 *, 0x44) >= 0x385U) {
                            func_800F33E0_program_800B82B0_1(var_s0);
                            var_s0 = temp_s2;
                        } else {
                            goto block_13;
                        }
                    } else {
                        goto block_14;
                    }
                } else {
block_13:
                    if (M2C_FIELD(var_s0, s16 *, 0x46) != -1) {
block_14:
                        temp_s1 = D_8014E4DC_program_800B82B0_1 + (M2C_FIELD(var_s0, s16 *, 0x46) * 0x14);
                        temp_a0 = M2C_FIELD(temp_s1, M2C_UNK **, 4);
                        temp_a1 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x58) + (M2C_FIELD(temp_a0, u8 *, 1) * 0x10);
                        if (M2C_FIELD(temp_a1, u8 *, 5) != 0) {
                            temp_v0_2 = M2C_FIELD(temp_a0, u16 *, 2) - M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
                            M2C_FIELD(temp_a0, u16 *, 2) = temp_v0_2;
                            if (temp_v0_2 & 0x8000) {
                                M2C_FIELD(temp_a0, u16 *, 2) = 0U;
                            }
                            if ((s16) M2C_FIELD(temp_a0, u16 *, 2) == 0) {
                                temp_v1 = M2C_FIELD(temp_a1, u8 *, 2);
                                if (temp_v1 == 2) {
                                    func_800F0AF0_program_800B82B0_1(temp_a0);
                                    func_800F0BEC_program_800B82B0_1(temp_s1);
                                    func_800F0B94_program_800B82B0_1(temp_s1);
                                    goto block_23;
                                }
                                if (temp_v1 == 1) {
                                    M2C_FIELD(temp_a0, s8 *, 0) = 0;
                                    M2C_FIELD(temp_a0, u16 *, 4) = (u16) M2C_FIELD(temp_a0, u16 *, 6);
                                    M2C_FIELD(temp_s1, s16 *, 2) = (s16) (M2C_FIELD(temp_a1, u8 *, 4) * 0x3C);
                                    func_800F0D20_program_800B82B0_1(var_s0);
                                    var_s0 = temp_s2;
                                } else {
                                    M2C_FIELD(temp_a0, s8 *, 0) = 0;
                                    M2C_FIELD(temp_a0, u16 *, 4) = (u16) M2C_FIELD(temp_a0, u16 *, 6);
                                    M2C_FIELD(temp_s1, M2C_UNK **, 4) = NULL;
                                    func_800F0B24_program_800B82B0_1(temp_a0, temp_a1);
block_23:
                                    func_800F0D20_program_800B82B0_1(var_s0);
                                    var_s0 = temp_s2;
                                }
                            } else {
                                goto block_24;
                            }
                        } else {
                            goto block_24;
                        }
                    } else {
block_24:
                        if (func_800F2E9C_program_800B82B0_1(var_s0) == 0) {
                            func_800F3298_program_800B82B0_1(var_s0);
                            func_800F3000_program_800B82B0_1(var_s0);
                        }
                        var_s0 = temp_s2;
                    }
                }
            } while (var_s0 != NULL);
        }
    }
}
