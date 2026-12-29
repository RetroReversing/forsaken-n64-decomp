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

s32 func_800DEDBC_program_800B82B0_1();
extern char D_80127B90_program_800B82B0_1[];
extern char D_8014B550_program_800B82B0_1[];
extern char D_8014B5A8_program_800B82B0_1[];
extern char D_8014B6B8_program_800B82B0_1[];
extern s32 D_8014E308_program_800B82B0_1;
extern char D_8014E520_program_800B82B0_1[];
extern s16 D_8014EB18_program_800B82B0_1;
extern char D_801ED720_program_800B82B0_1[];
extern char D_801ED728_program_800B82B0_1[];
extern char D_801ED72C_program_800B82B0_1[];
extern char D_801ED730_program_800B82B0_1[];
extern char D_801ED734_program_800B82B0_1[];
extern s8 gAvailablePadIndices;
extern s32 gPadState;
extern s16 gPhase;

void func_800DE554_program_800B82B0_1(void) {
    s32 *var_s0;
    s32 *var_s1;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_fp;
    s32 var_s6;
    char *var_s3;
    s8 var_a0;
    s8 var_a0_2;
    s8 var_a1;
    s8 var_a2;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_9;
    u8 temp_v0_3;
    u8 temp_v1;
    u8 temp_v1_7;
    u8 temp_v1_8;
    u8 var_v0;
    void *temp_a0;
    void *temp_a1;
    void *temp_a3;
    void *temp_v0_2;
    void *temp_v1_6;
    void *var_s2;

    if (!(D_8014E308_program_800B82B0_1 & 0x1000)) {
        var_s6 = 0;
        if (D_8014EB18_program_800B82B0_1 > 0) {
            var_s2 = D_8014E520_program_800B82B0_1 + 0xE0;
            var_fp = 0;
            var_s0 = D_8014B6B8_program_800B82B0_1;
            var_s1 = D_8014B550_program_800B82B0_1;
            var_s3 = &gAvailablePadIndices;
            do {
                temp_v1 = M2C_FIELD(var_s2, u8 *, 0);
                if (temp_v1 != 1) {
                    if (temp_v1 == 0) {
                        if (!(D_8014E308_program_800B82B0_1 & 0x10000)) {
                            temp_v1_2 = M2C_FIELD(var_s0, u16 *, 0);
                            M2C_FIELD(var_s0, u16 *, 0) = 0xFFFFU;
                            M2C_FIELD(var_s0, u16 *, 4) = temp_v1_2;
                            temp_v0 = M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 0x1C);
                            if ((*((*(s8 *)var_s3 * 6) + &gPadState) & temp_v0) == temp_v0) {
                                M2C_FIELD(var_s0, u16 *, 0) = 0xFFBFU;
                                temp_v0_2 = (M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1;
                                if (M2C_FIELD(temp_v0_2, s32 *, 0x1C) & M2C_FIELD(temp_v0_2, s32 *, 4)) {
                                    M2C_FIELD(var_s0, u16 *, 0) = 0xFFB7U;
                                }
                            }
                            if (*((*(s8 *)var_s3 * 6) + &gPadState) & M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 4)) {
                                M2C_FIELD(var_s0, u16 *, 0) &= 0xFFFD;
                            }
                            if (*((*(s8 *)var_s3 * 6) + &gPadState) & *((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1)) {
                                M2C_FIELD(var_s0, u16 *, 0) &= 0xFFF7;
                            }
                            if (gPhase == 6) {
                                temp_a0 = (M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1;
                                temp_v1_3 = *((*(s8 *)var_s3 * 6) + &gPadState);
                                if (!(temp_v1_3 & M2C_FIELD(temp_a0, s32 *, 8))) {
                                    if (temp_v1_3 & M2C_FIELD(temp_a0, s32 *, 0xC)) {
                                        goto block_20;
                                    }
                                } else {
                                    goto block_20;
                                }
                            } else {
                                if (*((*(s8 *)var_s3 * 6) + &gPadState) & M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 8)) {
                                    M2C_FIELD(var_s0, u16 *, 0) &= 0xFFFB;
                                }
                                if (*((*(s8 *)var_s3 * 6) + &gPadState) & M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 0xC)) {
block_20:
                                    M2C_FIELD(var_s0, u16 *, 0) &= 0xFFFE;
                                }
                            }
                            if (*((*(s8 *)var_s3 * 6) + &gPadState) & M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 0x10)) {
                                M2C_FIELD(var_s0, u16 *, 0) &= 0xF7FF;
                            }
                            if (*((*(s8 *)var_s3 * 6) + &gPadState) & M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 0x14)) {
                                M2C_FIELD(var_s0, u16 *, 0) &= 0x7FFF;
                            }
                            if (*((*(s8 *)var_s3 * 6) + &gPadState) & M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 0x18)) {
                                M2C_FIELD(var_s0, u16 *, 0) &= 0xDFFF;
                            }
                            if (*((*(s8 *)var_s3 * 6) + &gPadState) & M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 0x38)) {
                                M2C_FIELD(var_s0, u16 *, 0) &= 0xFF7F;
                            }
                            if (*((*(s8 *)var_s3 * 6) + &gPadState) & M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 0x3C)) {
                                M2C_FIELD(var_s0, u16 *, 0) &= 0xFFDF;
                            }
                            temp_a3 = (M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1;
                            temp_v1_4 = M2C_FIELD(temp_a3, s32 *, 0x24);
                            if (temp_v1_4 == 0x11) {
                                temp_a1 = (*(s8 *)var_s3 * 6) + &gPadState;
                                var_a2 = M2C_FIELD(temp_a1, s8 *, 2);
                                var_a0 = M2C_FIELD(temp_a1, s8 *, 3);
                                if ((u32) (var_a2 + 3) < 7U) {
                                    var_a2 = 0;
                                }
                                if ((u32) (var_a0 + 3) < 7U) {
                                    var_a0 = 0;
                                }
                                if (M2C_FIELD(temp_a3, s32 *, 0x40) == 0x14) {
                                    var_a0 = -var_a0;
                                }
                                temp_v1_5 = M2C_FIELD(temp_a3, s32 *, 0x20);
                                temp_v0_3 = var_a2 + 0x80;
                                if ((M2C_FIELD(temp_a1, u16 *, 0) & temp_v1_5) == temp_v1_5) {
                                    M2C_FIELD(var_s1, u8 *, 0) = temp_v0_3;
                                    M2C_FIELD(var_s1, u8 *, 1) = (u8) (var_a0 + 0x80);
                                    M2C_FIELD(var_s1, u8 *, 2) = 0x80U;
                                    M2C_FIELD(var_s1, u8 *, 3) = 0x80U;
                                    M2C_FIELD(var_s0, u16 *, 0) |= 0xA;
                                } else {
                                    M2C_FIELD(var_s1, u8 *, 2) = temp_v0_3;
                                    var_v0 = var_a0 + 0x80;
                                    M2C_FIELD(var_s1, u8 *, 0) = 0x80U;
                                    M2C_FIELD(var_s1, u8 *, 1) = 0x80U;
                                    goto block_73;
                                }
                            } else if (temp_v1_4 == 0x12) {
                                temp_v1_6 = (*(s8 *)var_s3 * 6) + &gPadState;
                                var_a1 = M2C_FIELD(temp_v1_6, s8 *, 2);
                                var_a0_2 = M2C_FIELD(temp_v1_6, s8 *, 3);
                                if ((u32) (var_a1 + 3) < 7U) {
                                    var_a1 = 0;
                                }
                                if ((u32) (var_a0_2 + 3) < 7U) {
                                    var_a0_2 = 0;
                                }
                                if (M2C_FIELD(temp_a3, s32 *, 0x40) == 0x14) {
                                    var_a0_2 = -var_a0_2;
                                }
                                M2C_FIELD(var_s1, u8 *, 3) = (u8) (var_a0_2 + 0x80);
                                M2C_FIELD(var_s1, u8 *, 2) = (u8) (var_a1 + 0x80);
                                M2C_FIELD(var_s1, u8 *, 0) = 0x80U;
                                if (*((*(s8 *)var_s3 * 6) + &gPadState) & M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 0x28)) {
                                    M2C_FIELD(var_s1, u8 *, 0) = 0x40U;
                                }
                                if (*((*(s8 *)var_s3 * 6) + &gPadState) & M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 0x2C)) {
                                    M2C_FIELD(var_s1, u8 *, 0) += 0x40;
                                }
                                M2C_FIELD(var_s1, u8 *, 1) = 0x80U;
                                if (*((*(s8 *)var_s3 * 6) + &gPadState) & M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 0x30)) {
                                    M2C_FIELD(var_s1, u8 *, 1) = 0x40U;
                                }
                                if (*((*(s8 *)var_s3 * 6) + &gPadState) & M2C_FIELD(((M2C_FIELD(var_s2, s16 *, 0x14) * 0x54) + D_80127B90_program_800B82B0_1), s32 *, 0x34)) {
                                    M2C_FIELD(var_s1, u8 *, 1) += 0x40;
                                }
                            }
                        } else {
                            goto block_57;
                        }
                    } else {
block_57:
                        if (M2C_FIELD(var_s2, u8 *, 0) == 2) {
                            goto block_62;
                        }
                        if ((M2C_FIELD(var_s2, u8 *, 0) == 0) && (D_8014E308_program_800B82B0_1 & 0x10000)) {
block_62:
                            M2C_FIELD(var_s0, u16 *, 4) = (u16) M2C_FIELD(var_s0, u16 *, 0);
                            M2C_FIELD(var_s0, u16 *, 0) = (u16) *(s32 *)((var_s6 * 2) + D_801ED720_program_800B82B0_1);
                            temp_v1_7 = *(u8 *)(var_s6 + D_801ED728_program_800B82B0_1);
                            if (temp_v1_7 >= 0xA1U) {
                                M2C_FIELD(var_s1, u8 *, 0) = 0xC0U;
                            } else if (temp_v1_7 < 0x60U) {
                                M2C_FIELD(var_s1, u8 *, 0) = 0x40U;
                            } else {
                                M2C_FIELD(var_s1, u8 *, 0) = 0x80U;
                            }
                            temp_v1_8 = *(u8 *)(var_s6 + D_801ED72C_program_800B82B0_1);
                            if (temp_v1_8 >= 0xA1U) {
                                M2C_FIELD(var_s1, u8 *, 1) = 0xC0U;
                            } else if (temp_v1_8 < 0x60U) {
                                M2C_FIELD(var_s1, u8 *, 1) = 0x40U;
                            } else {
                                M2C_FIELD(var_s1, u8 *, 1) = 0x80U;
                            }
                            M2C_FIELD(var_s1, u8 *, 2) = (u8) *(s32 *)(var_s6 + D_801ED730_program_800B82B0_1);
                            var_v0 = *(u8 *)(var_s6 + D_801ED734_program_800B82B0_1);
block_73:
                            M2C_FIELD(var_s1, u8 *, 3) = var_v0;
                        }
                    }
                    temp_v1_9 = M2C_FIELD(var_s0, u16 *, 0);
                    temp_t0 = ~temp_v1_9;
                    M2C_FIELD(var_s0, s16 *, 2) = (s16) (~M2C_FIELD(var_s0, u16 *, 4) | temp_v1_9);
                    func_800DEDBC_program_800B82B0_1(var_s6 & 0xFF, temp_t0 & 0xFFFF, M2C_FIELD(var_s0, u16 *, 4) & temp_t0, var_fp + D_8014B5A8_program_800B82B0_1);
                }
                var_fp += 0x24;
                var_s0 += 8;
                var_s1 += 4;
                var_s3 += 1;
                var_s6 += 1;
                var_s2 += 0x17C;
            } while (var_s6 < D_8014EB18_program_800B82B0_1);
        }
    }
}
