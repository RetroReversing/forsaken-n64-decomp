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
M2C_UNK func_800CCFD0_program_800B82B0_1(void *, s16, s16); /* extern */
M2C_UNK func_800CD0D8_program_800B82B0_1(void *, s16, s16); /* extern */
extern M2C_UNK D_80129FFC_program_800B82B0_1;
extern s32 D_80135BEC_program_800B82B0_1;
extern void *D_8014A850_program_800B82B0_1;
extern s32 D_8014BBF8_program_800B82B0_1;

void func_800CD378_program_800B82B0_1(void) {
    s16 temp_a0;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_a1_5;
    s16 temp_a1_6;
    s16 temp_a2_2;
    s16 temp_v0;
    s16 temp_v1_3;
    s16 var_a2;
    s32 temp_v0_5;
    s32 var_a1;
    s32 var_a1_2;
    u16 temp_a1_4;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v0_4;
    u16 temp_v0_6;
    u16 temp_v0_7;
    u32 temp_hi;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_4;
    void *temp_a1_3;
    void *temp_a2;
    void *temp_a2_3;
    void *temp_s1;
    void *var_s0;

    if ((D_80135BEC_program_800B82B0_1 <= 0) && (D_8014BBF8_program_800B82B0_1 != 0)) {
        var_s0 = D_8014A850_program_800B82B0_1;
        if (var_s0 != NULL) {
            do {
                if (M2C_FIELD(var_s0, s16 *, 2) != 0) {
                    temp_v0 = (u16) M2C_FIELD(var_s0, s16 *, 2) - M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
                    M2C_FIELD(var_s0, s16 *, 2) = temp_v0;
                    if ((temp_v0 << 0x10) <= 0) {
                        M2C_FIELD(var_s0, s16 *, 2) = 0;
                        M2C_FIELD(var_s0, u8 *, 0x10) = 1U;
                    }
                }
                if (M2C_FIELD(var_s0, u8 *, 0x10) != 0) {
                    temp_v1 = M2C_FIELD(var_s0, u8 *, 0);
                    switch (temp_v1) {              /* switch 1; irregular */
                    case 0:                         /* switch 1 */
                        temp_v1_2 = M2C_FIELD(var_s0, u8 *, 0x11);
                        temp_a2 = var_s0 + 0x1C;
                        switch (temp_v1_2) {        /* switch 2; irregular */
                        case 0:                     /* switch 2 */
                            M2C_FIELD(var_s0, u16 *, 0xE) = 0U;
                            M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x30), s16 *, 0xA) = 0;
                            M2C_FIELD(var_s0, s16 *, 0x12) = 0;
                            break;
                        case 1:                     /* switch 2 */
                            temp_v0_2 = M2C_FIELD(var_s0, u16 *, 0xE) + M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
                            M2C_FIELD(var_s0, u16 *, 0xE) = temp_v0_2;
                            temp_a1 = M2C_FIELD(temp_a2, s16 *, 4);
                            if ((s16) temp_v0_2 < temp_a1) {
                                var_a1 = (s32) ((s16) temp_v0_2 << 0xC) / temp_a1;
block_33:
                                func_800CCFD0_program_800B82B0_1(var_s0, (s16) var_a1, M2C_FIELD(var_s0, s16 *, 0x1C));
                            } else {
                                M2C_FIELD(var_s0, s32 *, 0x14) = (s32) M2C_FIELD(var_s0, s32 *, 0x18);
                                M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x30), s16 *, 0xA) = 1;
                                M2C_FIELD(var_s0, u8 *, 0x11) = 2U;
                            }
                            break;
                        case 2:                     /* switch 2 */
                            M2C_FIELD(var_s0, s32 *, 0x14) = (s32) M2C_FIELD(var_s0, s32 *, 0x18);
block_36:
                            M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x30), s16 *, 0xA) = 1;
                            break;
                        case 3:                     /* switch 2 */
                            temp_v0_3 = M2C_FIELD(var_s0, u16 *, 0xE) + M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
                            M2C_FIELD(var_s0, u16 *, 0xE) = temp_v0_3;
                            temp_a1_2 = M2C_FIELD(temp_a2, s16 *, 6);
                            if ((s16) temp_v0_3 < temp_a1_2) {
                                var_a1_2 = (s32) ((s16) temp_v0_3 << 0xC) / temp_a1_2;
                                var_a2 = M2C_FIELD(temp_a2, s16 *, 2);
                                goto block_59;
                            }
                            M2C_FIELD(var_s0, u8 *, 0x11) = 0U;
                            M2C_FIELD(var_s0, u16 *, 0xE) = 0U;
                            goto block_62;
                        }
                        break;
                    case 1:                         /* switch 1 */
                        temp_a1_3 = var_s0 + 0x1C;
                        temp_v0_4 = M2C_FIELD(var_s0, u16 *, 0xE) + M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
                        M2C_FIELD(var_s0, u16 *, 0xE) = temp_v0_4;
                        temp_a0 = M2C_FIELD(temp_a1_3, s16 *, 0xE);
                        if (temp_a0 < (s16) temp_v0_4) {
                            M2C_FIELD(var_s0, u16 *, 0xE) = (u16) ((s16) temp_v0_4 % temp_a0);
                        }
                        temp_v1_3 = (s16) M2C_FIELD(var_s0, u16 *, 0xE);
                        if (temp_v1_3 < M2C_FIELD(temp_a1_3, s16 *, 2)) {
                            M2C_FIELD(var_s0, u8 *, 0x11) = 1U;
                            var_a1 = (s32) (temp_v1_3 << 0xC) / (s16) M2C_FIELD(temp_a1_3, s16 *, 2);
                            goto block_33;
                        }
                        if (temp_v1_3 < M2C_FIELD(temp_a1_3, s16 *, 0xA)) {
                            M2C_FIELD(var_s0, u8 *, 0x11) = 2U;
                            M2C_FIELD(var_s0, s32 *, 0x14) = (s32) M2C_FIELD(var_s0, s32 *, 0x18);
                            goto block_36;
                        }
                        if (temp_v1_3 < M2C_FIELD(temp_a1_3, s16 *, 0xC)) {
                            M2C_FIELD(var_s0, u8 *, 0x11) = 3U;
                            var_a1_2 = (s32) (((s16) M2C_FIELD(var_s0, u16 *, 0xE) - M2C_FIELD(temp_a1_3, s16 *, 0xA)) << 0xC) / (s16) M2C_FIELD(temp_a1_3, s16 *, 6);
                            goto block_58;
                        }
                        goto block_61;
                    case 2:                         /* switch 1 */
                        temp_s1 = var_s0 + 0x1C;
                        temp_v0_5 = func_800E27CC_program_800B82B0_1() & 0xFFFF;
                        temp_hi = MULTU_HI(temp_v0_5, 0x10624DD3);
                        temp_a1_4 = M2C_FIELD(var_s0, u16 *, 0xE) + M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
                        M2C_FIELD(var_s0, u16 *, 0xE) = temp_a1_4;
                        temp_a2_2 = temp_v0_5 - ((temp_hi >> 6) * 0x3E8);
                        if (M2C_FIELD(var_s0, u8 *, 0x11) == 2) {
                            if ((M2C_FIELD(temp_s1, s16 *, 4) < (s16) temp_a1_4) && (M2C_FIELD(var_s0, s16 *, 0x1C) < temp_a2_2)) {
                                M2C_FIELD(var_s0, u8 *, 0x11) = 0U;
                                M2C_FIELD(var_s0, u16 *, 0xE) = 0U;
                                goto block_62;
                            }
                        } else if ((M2C_FIELD(temp_s1, s16 *, 6) < (s16) temp_a1_4) && (M2C_FIELD(temp_s1, s16 *, 2) < temp_a2_2)) {
                            M2C_FIELD(var_s0, u8 *, 0x11) = 2U;
                            M2C_FIELD(var_s0, u16 *, 0xE) = 0U;
                            M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x30), s16 *, 0xA) = 1;
                        }
                        break;
                    }
                } else if (M2C_FIELD(var_s0, u8 *, 0x11) == 3) {
                    temp_v1_4 = M2C_FIELD(var_s0, u8 *, 0);
                    switch (temp_v1_4) {            /* switch 3; irregular */
                    default:                        /* switch 3 */
                        temp_a2_3 = var_s0 + 0x1C;
                        if (temp_v1_4 != 0) {

                        } else {
                            temp_v0_6 = M2C_FIELD(var_s0, u16 *, 0xE) + M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
                            M2C_FIELD(var_s0, u16 *, 0xE) = temp_v0_6;
                            temp_a1_5 = M2C_FIELD(temp_a2_3, s16 *, 6);
                            if ((s16) temp_v0_6 < temp_a1_5) {
                                var_a1_2 = (s32) ((s16) temp_v0_6 << 0xC) / temp_a1_5;
                                var_a2 = M2C_FIELD(temp_a2_3, s16 *, 2);
block_59:
                                func_800CD0D8_program_800B82B0_1(var_s0, (s16) var_a1_2, var_a2);
                            } else {
                                M2C_FIELD(var_s0, u8 *, 0x11) = 0U;
                                M2C_FIELD(var_s0, u16 *, 0xE) = 0U;
                                goto block_62;
                            }
                        }
                        break;
                    case 1:                         /* switch 3 */
                        temp_a1_6 = M2C_FIELD(var_s0, s16 *, 0x22);
                        temp_v0_7 = M2C_FIELD(var_s0, u16 *, 0xE) + M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
                        M2C_FIELD(var_s0, u16 *, 0xE) = temp_v0_7;
                        if ((s16) temp_v0_7 < temp_a1_6) {
                            var_a1_2 = (s32) ((s16) temp_v0_7 << 0xC) / temp_a1_6;
block_58:
                            var_a2 = M2C_FIELD(var_s0, s16 *, 0x1C);
                            goto block_59;
                        }
                        M2C_FIELD(var_s0, u8 *, 0x11) = 0U;
                        M2C_FIELD(var_s0, u16 *, 0xE) = 0U;
                        goto block_62;
                    }
                } else {
block_61:
                    M2C_FIELD(var_s0, u8 *, 0x11) = 0U;
block_62:
                    M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x30), s16 *, 0xA) = 0;
                }
                var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x34);
            } while (var_s0 != NULL);
        }
    }
}
