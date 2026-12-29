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

void func_800CEA1C_program_800B82B0_1(void); /* matched callee */
void func_800CEB2C_program_800B82B0_1(void); /* matched callee */
void func_800CEB50_program_800B82B0_1(void); /* matched callee */
void func_800CEB74_program_800B82B0_1(void); /* matched callee */
void func_800CEB98_program_800B82B0_1(void); /* matched callee */
void func_800CEBBC_program_800B82B0_1(void); /* matched callee */
void func_800CECEC_program_800B82B0_1(void); /* matched callee */
void func_800CEDE8_program_800B82B0_1(void); /* matched callee */
M2C_UNK func_800CE64C_program_800B82B0_1(void *, void *, u16, u8, s32, s32); /* extern */
M2C_UNK func_800CE6D0_program_800B82B0_1(void *, void *, u16); /* extern */
M2C_UNK func_800CE74C_program_800B82B0_1(void *, void *, u16, u8, s32, s32); /* extern */
M2C_UNK func_800CE7D0_program_800B82B0_1(void *, void *, u16, u8, s32, s32); /* extern */
M2C_UNK func_800CE854_program_800B82B0_1(void *, void *, u16); /* extern */
M2C_UNK func_800CE8C4_program_800B82B0_1(void *, void *, void *, u16, s32, void *); /* extern */
M2C_UNK func_800CEA40_program_800B82B0_1(void *, void *, void *, u16); /* extern */
M2C_UNK func_800CEBE0_program_800B82B0_1(void *, void *, u16); /* extern */
M2C_UNK func_800CEC64_program_800B82B0_1(void *, void *, u16, u8, s32, s32); /* extern */
extern f32 D_800B8660_program_800B82B0_1;
extern void *D_80127A30_program_800B82B0_1;
extern M2C_UNK D_80129FFC_program_800B82B0_1;
extern s32 D_80135BEC_program_800B82B0_1;
extern s32 D_8014BC00_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern M2C_UNK D_80157120_program_800B82B0_1;

void func_800CDC20_program_800B82B0_1(void) {
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 var_fv0;
    s32 var_s1;
    u16 temp_v1;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_4;
    void *var_s0;

    if ((D_80135BEC_program_800B82B0_1 <= 0) && !(D_8014E308_program_800B82B0_1 & 0x40) && (D_8014BC00_program_800B82B0_1 != 0)) {
        var_s0 = D_80127A30_program_800B82B0_1;
        if (var_s0 != NULL) {
            do {
                temp_ft0 = (f32) M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0);
                M2C_FIELD(var_s0, f32 *, 0x3C) = (f32) D_800B8660_program_800B82B0_1;
                M2C_FIELD(var_s0, f32 *, 0x3C) = (f32) (temp_ft0 + D_800B8660_program_800B82B0_1);
                if (M2C_FIELD(var_s0, u16 *, 2) & 1) {
                    temp_v1 = M2C_FIELD(var_s0, u16 *, 4);
                    switch (temp_v1) {              /* switch 1; irregular */
                    case 2:                         /* switch 1 */
                        temp_fv0 = M2C_FIELD(var_s0, f32 *, 0x2C) - temp_ft0;
                        M2C_FIELD(var_s0, f32 *, 0x2C) = temp_fv0;
                        if (temp_fv0 < 0.0f) {
                            var_fv0 = M2C_FIELD(var_s0, f32 *, 0x30);
                            M2C_FIELD(var_s0, u16 *, 4) = 0U;
block_59:
                            M2C_FIELD(var_s0, f32 *, 0x38) = 0.0f;
block_60:
                            M2C_FIELD(var_s0, f32 *, 0x2C) = var_fv0;
                        }
                        break;
                    case 0:                         /* switch 1 */
                        temp_v1_2 = M2C_FIELD(var_s0, u16 *, 0);
                        var_s1 = 0;
                        switch (temp_v1_2) {        /* switch 2 */
                        default:                    /* switch 2 */
                        case 0:                     /* switch 2 */
                        case 1:                     /* switch 2 */
                        case 2:                     /* switch 2 */
                        case 3:                     /* switch 2 */
                        case 4:                     /* switch 2 */
                        case 5:                     /* switch 2 */
                        case 6:                     /* switch 2 */
                        case 7:                     /* switch 2 */
                        case 8:                     /* switch 2 */
                        case 10:                    /* switch 2 */
                        case 11:                    /* switch 2 */
                        case 12:                    /* switch 2 */
                        case 13:                    /* switch 2 */
                        case 14:                    /* switch 2 */
                        case 15:                    /* switch 2 */
                        case 16:                    /* switch 2 */
                            if (*(M2C_FIELD(var_s0, u16 *, 8) + &D_80157120_program_800B82B0_1) != 0) {
                                temp_fv0_2 = M2C_FIELD(var_s0, f32 *, 0x38) + (f32) M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0);
                                temp_ft0_2 = M2C_FIELD(var_s0, f32 *, 0x3C);
                                M2C_FIELD(var_s0, f32 *, 0x38) = temp_fv0_2;
                                if (temp_ft0_2 <= temp_fv0_2) {
                                    temp_v1_3 = M2C_FIELD(var_s0, u16 *, 0);
                                    M2C_FIELD(var_s0, f32 *, 0x38) = (f32) (temp_ft0_2 - ((temp_fv0_2 / temp_ft0_2) * temp_ft0_2));
                                    switch (temp_v1_3) { /* switch 3 */
                                    case 0:         /* switch 3 */
                                        func_800CE74C_program_800B82B0_1(var_s0 + 0x14, var_s0 + 0x1C, M2C_FIELD(var_s0, u16 *, 8), M2C_FIELD(var_s0, u8 *, 0x10), (s32) M2C_FIELD(var_s0, u8 *, 0x11), (s32) M2C_FIELD(var_s0, u8 *, 0x12));
                                        break;
                                    case 1:         /* switch 3 */
                                        func_800CE64C_program_800B82B0_1(var_s0 + 0x14, var_s0 + 0x1C, M2C_FIELD(var_s0, u16 *, 8), M2C_FIELD(var_s0, u8 *, 0x10), (s32) M2C_FIELD(var_s0, u8 *, 0x11), (s32) M2C_FIELD(var_s0, u8 *, 0x12));
                                        break;
                                    case 2:         /* switch 3 */
                                        func_800CE7D0_program_800B82B0_1(var_s0 + 0x14, var_s0 + 0x1C, M2C_FIELD(var_s0, u16 *, 8), M2C_FIELD(var_s0, u8 *, 0x10), (s32) M2C_FIELD(var_s0, u8 *, 0x11), (s32) M2C_FIELD(var_s0, u8 *, 0x12));
                                        break;
                                    case 7:         /* switch 3 */
                                        var_s1 = 1;
                                        func_800CE854_program_800B82B0_1(var_s0 + 0x14, var_s0 + 0x1C, M2C_FIELD(var_s0, u16 *, 8));
                                        break;
                                    case 8:         /* switch 3 */
                                        var_s1 = 1;
                                        func_800CEA1C_program_800B82B0_1();
                                        break;
                                    case 10:        /* switch 3 */
                                        func_800CEA40_program_800B82B0_1(var_s0 + 0x14, var_s0 + 0x1C, var_s0 + 0x24, M2C_FIELD(var_s0, u16 *, 8));
                                        break;
                                    case 11:        /* switch 3 */
                                        func_800CEB2C_program_800B82B0_1();
                                        break;
                                    case 3:         /* switch 3 */
                                        func_800CEB50_program_800B82B0_1();
                                        break;
                                    case 4:         /* switch 3 */
                                        func_800CEB74_program_800B82B0_1();
                                        break;
                                    case 5:         /* switch 3 */
                                        func_800CEB98_program_800B82B0_1();
                                        break;
                                    case 12:        /* switch 3 */
                                        func_800CEDE8_program_800B82B0_1();
                                        break;
                                    case 13:        /* switch 3 */
                                        func_800CEBBC_program_800B82B0_1();
                                        break;
                                    case 14:        /* switch 3 */
                                        var_s1 = 1;
                                        func_800CEBE0_program_800B82B0_1(var_s0 + 0x14, var_s0 + 0x1C, M2C_FIELD(var_s0, u16 *, 8));
                                        break;
                                    case 15:        /* switch 3 */
                                        func_800CEC64_program_800B82B0_1(var_s0 + 0x14, var_s0 + 0x1C, M2C_FIELD(var_s0, u16 *, 8), M2C_FIELD(var_s0, u8 *, 0x10), (s32) M2C_FIELD(var_s0, u8 *, 0x11), (s32) M2C_FIELD(var_s0, u8 *, 0x12));
                                        break;
                                    case 16:        /* switch 3 */
                                        var_s1 = 1;
                                        func_800CECEC_program_800B82B0_1();
                                        break;
                                    case 6:         /* switch 3 */
                                    case 18:        /* switch 3 */
                                        func_800CE6D0_program_800B82B0_1(var_s0 + 0x14, var_s0 + 0x1C, M2C_FIELD(var_s0, u16 *, 8));
                                        break;
                                    }
                                }
                            }
                            break;
                        case 9:                     /* switch 2 */
                            temp_fv0_3 = M2C_FIELD(var_s0, f32 *, 0x38) + (f32) M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, -0x6004);
                            temp_ft0_3 = M2C_FIELD(var_s0, f32 *, 0x3C);
                            M2C_FIELD(var_s0, f32 *, 0x38) = temp_fv0_3;
                            if (temp_ft0_3 <= temp_fv0_3) {
                                temp_v1_4 = M2C_FIELD(var_s0, u16 *, 0);
                                M2C_FIELD(var_s0, f32 *, 0x38) = (f32) (temp_ft0_3 - ((temp_fv0_3 / temp_ft0_3) * temp_ft0_3));
                                switch (temp_v1_4) { /* switch 4; irregular */
                                case 17:            /* switch 4 */
                                    var_s1 = 1;
                                    break;
                                case 9:             /* switch 4 */
                                    var_s1 = 1;
                                    func_800CE8C4_program_800B82B0_1(var_s0 + 0x14, var_s0 + 0x1C, var_s0 + 0x24, M2C_FIELD(var_s0, u16 *, 8), (s32) M2C_FIELD(var_s0, u8 *, 0xF), var_s0);
                                    break;
                                }
                            }
                            break;
                        }
                        temp_fv0_4 = M2C_FIELD(var_s0, f32 *, 0x2C) - (f32) M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0);
                        temp_ft0_4 = M2C_FIELD(var_s0, f32 *, 0x34);
                        M2C_FIELD(var_s0, f32 *, 0x2C) = temp_fv0_4;
                        if (temp_ft0_4 != 0.0f) {
                            if (var_s1 & 0xFF) {
                                if (!(temp_ft0_4 < 0.0f)) {
                                    var_fv0 = temp_fv0_4 + temp_ft0_4;
                                    M2C_FIELD(var_s0, u16 *, 4) = 1U;
                                } else {
                                    var_fv0 = M2C_FIELD(var_s0, f32 *, 0x30);
                                    M2C_FIELD(var_s0, f32 *, 0x38) = 0.0f;
                                    M2C_FIELD(var_s0, u16 *, 2) = (u16) (M2C_FIELD(var_s0, u16 *, 2) & 0xFFFE);
                                }
                                goto block_60;
                            }
                            if (temp_fv0_4 < 0.0f) {
                                if (!(temp_ft0_4 < 0.0f)) {
                                    var_fv0 = temp_fv0_4 + temp_ft0_4;
                                    M2C_FIELD(var_s0, u16 *, 4) = 1U;
                                    goto block_59;
                                }
                                var_fv0 = M2C_FIELD(var_s0, f32 *, 0x30);
                                M2C_FIELD(var_s0, f32 *, 0x38) = 0.0f;
                                M2C_FIELD(var_s0, u16 *, 2) = (u16) (M2C_FIELD(var_s0, u16 *, 2) & 0xFFFE);
                                goto block_60;
                            }
                        }
                        break;
                    case 1:                         /* switch 1 */
                        temp_fv1 = M2C_FIELD(var_s0, f32 *, 0x2C) - temp_ft0;
                        M2C_FIELD(var_s0, f32 *, 0x2C) = temp_fv1;
                        if (temp_fv1 < 0.0f) {
                            var_fv0 = temp_fv1 + M2C_FIELD(var_s0, f32 *, 0x30);
                            M2C_FIELD(var_s0, u16 *, 4) = 0U;
                            goto block_59;
                        }
                        break;
                    }
                }
                var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x44);
            } while (var_s0 != NULL);
        }
    }
}
