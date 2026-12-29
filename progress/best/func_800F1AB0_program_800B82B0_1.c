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

void * func_800F19A8_program_800B82B0_1(void *, s8, s16); /* matched callee */
M2C_UNK func_800F61D0_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F66A4_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_8011A6C8_program_800B82B0_1(s32, M2C_UNK); /* extern */
extern M2C_UNK D_8012A368_program_800B82B0_1;
extern s32 D_8014C5B4_program_800B82B0_1;
extern s16 gPhase;
extern s32 gPhaseFlags;
extern M2C_UNK gSceneStepTable;

s32 func_800F1AB0_program_800B82B0_1(void *arg0) {
    s16 temp_a2_3;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_s0;
    s16 var_s0_2;
    s16 var_s0_3;
    s16 var_s1;
    s16 var_s1_2;
    s16 var_v0_4;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s8 var_a1;
    u16 temp_a2;
    u16 temp_a2_2;
    u8 temp_v0_3;
    u8 var_a2;
    void *temp_s1;

    var_s3 = 0;
    var_s1 = -1;
    var_s0 = 0;
    var_v0 = 0 << 0x10;
loop_1:
    temp_v0 = var_s0 + 1;
    if (M2C_FIELD((arg0 + (var_v0 >> 0x10)), u8 *, 0x11D) == 0) {
        var_s0 = temp_v0;
        var_v0 = var_s0 << 0x10;
        if (temp_v0 < 0x16) {
            goto loop_1;
        }
    } else {
        var_s1 = var_s0;
    }
    if (var_s1 != -1) {
        switch (var_s1) {                           /* switch 1 */
        case 11:                                    /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0x2A;
block_26:
            if (func_800F19A8_program_800B82B0_1(arg0, var_a1, (s16) var_a2) != NULL) {
                var_s3 = 1;
            }
            break;
        case 12:                                    /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0x2B;
            goto block_26;
        case 13:                                    /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0x2C;
            goto block_26;
        case 14:                                    /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0x2D;
            goto block_26;
        case 15:                                    /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0x2E;
            goto block_26;
        case 16:                                    /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0x2F;
            goto block_26;
        case 17:                                    /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0x30;
            goto block_26;
        case 18:                                    /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0x31;
            goto block_26;
        case 19:                                    /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0x32;
            goto block_26;
        case 20:                                    /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0x33;
            goto block_26;
        case 0:                                     /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 6;
            goto block_26;
        case 1:                                     /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 8;
            goto block_26;
        case 3:                                     /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0xA;
            goto block_26;
        case 4:                                     /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0xD;
            goto block_26;
        case 5:                                     /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0xB;
            goto block_26;
        case 6:                                     /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0xC;
            goto block_26;
        case 7:                                     /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0xE;
            goto block_26;
        case 9:                                     /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0xF;
            goto block_26;
        case 10:                                    /* switch 1 */
            var_a2 = M2C_FIELD((arg0 + var_s1), u8 *, 0x11D);
            var_a1 = 0x10;
            goto block_26;
        }
        if (var_s3 != 0) {
            M2C_FIELD((arg0 + var_s1), s8 *, 0x11D) = 0;
            func_800F66A4_program_800B82B0_1(arg0);
            return 1;
        }
        goto block_31;
    }
block_31:
    var_s1_2 = 0;
    var_s0_2 = 1;
    var_v0_2 = 1 << 0x10;
loop_32:
    temp_v0_2 = var_s0_2 + 1;
    if (M2C_FIELD((arg0 + (var_v0_2 >> 0x10)), u8 *, 0x114) == 7) {
        var_s0_2 = temp_v0_2;
        var_v0_2 = var_s0_2 << 0x10;
        if (temp_v0_2 < 7) {
            goto loop_32;
        }
    } else {
        var_s1_2 = var_s0_2;
    }
    if (var_s1_2 != 0) {
        temp_v0_3 = M2C_FIELD((arg0 + var_s1_2), u8 *, 0x114);
        switch (temp_v0_3) {                        /* switch 2 */
        case 2:                                     /* switch 2 */
            break;
        case 1:                                     /* switch 2 */
            if (func_800F19A8_program_800B82B0_1(arg0, 2, 1) != NULL) {
                var_s3 = 1;
            }
            break;
        case 3:                                     /* switch 2 */
            if (func_800F19A8_program_800B82B0_1(arg0, 0, 1) != NULL) {
                var_s3 = 1;
            }
            break;
        case 4:                                     /* switch 2 */
            if (func_800F19A8_program_800B82B0_1(arg0, 4, 1) != NULL) {
                var_s3 = 1;
            }
            break;
        case 5:                                     /* switch 2 */
            if (func_800F19A8_program_800B82B0_1(arg0, 3, M2C_FIELD(arg0, s16 *, 0xCC)) != NULL) {
                M2C_FIELD(arg0, s16 *, 0xCC) = 0;
                var_s3 = 1;
            }
            break;
        }
        if (var_s3 != 0) {
            M2C_FIELD((arg0 + var_s1_2), s8 *, 0x114) = 7;
            func_800F61D0_program_800B82B0_1(arg0);
            return 1;
        }
        goto block_47;
    }
block_47:
    temp_a2 = (u16) M2C_FIELD(arg0, s16 *, 0xCC);
    if ((temp_a2 != 0) && (func_800F19A8_program_800B82B0_1(arg0, 0x16, (s16) temp_a2) != NULL)) {
        M2C_FIELD(arg0, s16 *, 0xCC) = 0;
        return 1;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x178) > 0) && (func_800F19A8_program_800B82B0_1(arg0, 0x15, 1) != NULL)) {
        M2C_FIELD(arg0, s32 *, 0x178) = (s32) (M2C_FIELD(arg0, s32 *, 0x178) - 1);
        return 1;
    }
    temp_a2_2 = M2C_FIELD(arg0, u16 *, 0xD0);
    if ((temp_a2_2 != 0) && (func_800F19A8_program_800B82B0_1(arg0, 0x1D, (s16) temp_a2_2) != NULL)) {
        M2C_FIELD(arg0, u16 *, 0xD0) = 0U;
        return 1;
    }
    if (M2C_FIELD(arg0, s16 *, 0x102) != 0) {
        var_s0_3 = 0;
        var_v0_3 = 0 << 0x10;
loop_58:
        temp_s1 = (var_v0_3 >> 0xF) + arg0;
        temp_a2_3 = M2C_FIELD(temp_s1, s16 *, 0x104);
        var_v0_4 = var_s0_3 + 1;
        if ((temp_a2_3 == 0) || (var_v0_4 = var_s0_3 + 1, (func_800F19A8_program_800B82B0_1(arg0, 0x22, temp_a2_3) == NULL))) {
            var_s0_3 = var_v0_4;
            var_v0_3 = var_s0_3 << 0x10;
            if (var_v0_4 >= 4) {
                goto block_61;
            }
            goto loop_58;
        }
        M2C_FIELD(temp_s1, s16 *, 0x104) = 0;
        M2C_FIELD(arg0, s16 *, 0x102) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x102) - 1);
        return 1;
    }
block_61:
    if ((M2C_FIELD(arg0, u16 *, 0xC4) != 0) && (func_800F19A8_program_800B82B0_1(arg0, 0x20, 1) != NULL)) {
        if ((gPhase == 1) && (D_8014C5B4_program_800B82B0_1 == arg0)) {
            if (!(gPhaseFlags & 0x40000)) {
                goto block_67;
            }
        } else {
block_67:
            func_8011A6C8_program_800B82B0_1(*((*((M2C_FIELD(arg0, s16 *, 0xF4) * 2) + &gSceneStepTable) * 4) + &D_8012A368_program_800B82B0_1), 0);
        }
        M2C_FIELD(arg0, u16 *, 0xC4) = 0U;
        return 1;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0xF0) >= 2U) {
        if (func_800F19A8_program_800B82B0_1(arg0, 0x17, 1) != NULL) {
            M2C_FIELD(arg0, u8 *, 0xF0) = (u8) (M2C_FIELD(arg0, u8 *, 0xF0) - 1);
            return 1;
        }
        /* Duplicate return node #74. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
