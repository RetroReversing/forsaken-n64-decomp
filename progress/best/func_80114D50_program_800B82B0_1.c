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

extern s16 gPhase;
extern u16 gPhaseArg;
extern s16 gMenuSlotIndex;
extern s16 gSceneStepTable[4];
extern s32 D_80129FFC_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
s32 func_80114A10_program_800B82B0_1(s32 arg0, s32 *arg1);
s32 func_80114A1C_program_800B82B0_1(s32 arg0, s32 *arg1);
void **func_8011292C_program_800B82B0_1(void *, f32 *, void *); /* extern */
void *func_801132EC_program_800B82B0_1(void *, f32 *, void *); /* extern */
void *func_80113794_program_800B82B0_1(void *, f32 *, void *); /* extern */
M2C_UNK func_80113E34_program_800B82B0_1(void *, void *); /* extern */
s32 func_80114238_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_80114828_program_800B82B0_1(void *, void *); /* extern */
void *func_80114A28_program_800B82B0_1(void *, void *); /* extern */
u32 func_80114B90_program_800B82B0_1(f32, f32, f32, f32, f32); /* extern */
s32 func_80114C60_program_800B82B0_1(void *, void *, void **); /* extern */
M2C_UNK func_801183B8_program_800B82B0_1(void *, void *, M2C_UNK **, f32 *, void ***, f32 *, M2C_UNK **, f32 *, s32 *, s32 *, void *); /* extern */
extern f32 D_800C4D88_program_800B82B0_1;
extern f32 D_800C4DC0_program_800B82B0_1;
extern f32 D_800C4DC4_program_800B82B0_1;
extern M2C_UNK D_80136468_program_800B82B0_1;
extern M2C_UNK D_80136E70_program_800B82B0_1;
extern M2C_UNK D_80136E78_program_800B82B0_1;
extern M2C_UNK D_80136EF8_program_800B82B0_1;

void func_80114D50_program_800B82B0_1(void *arg0, void *arg1) {
    f32 sp30;
    f32 sp34;
    f32 sp38;
    s32 sp3C;                                       /* compiler-managed */
    s32 sp40;                                       /* compiler-managed */
    void *sp44;
    void **sp48;
    void *sp4C;
    s32 sp50;
    void *sp54;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft0_3;
    f32 var_ft1;
    f32 var_ft1_2;
    f32 var_ft2;
    f32 var_ft2_2;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    s16 temp_v1_4;
    s16 temp_v1_6;
    s16 temp_v1_8;
    s16 var_v0_2;
    s16 var_v1_3;
    s32 temp_s1;
    s32 temp_v0_3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_s1;
    s32 var_v0;
    u32 var_v1_2;
    u8 temp_a0;
    u8 temp_v0;
    u8 temp_v1_2;
    u8 temp_v1_5;
    u8 temp_v1_7;
    u8 var_a2;
    u8 var_v1;
    void **temp_v1_3;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1;

    temp_v1 = (gSceneStepTable[M2C_FIELD(arg0, s16 *, 0xF4)] * 0x3C) + (s8 *)&D_80136468_program_800B82B0_1;
    temp_fs3 = M2C_FIELD(temp_v1, f32 *, 0x28) * D_800C4D88_program_800B82B0_1;
    temp_fs4 = M2C_FIELD(temp_v1, f32 *, 0x2C) * D_800C4D88_program_800B82B0_1;
    temp_fs2 = M2C_FIELD(temp_v1, f32 *, 0x30) * D_800C4D88_program_800B82B0_1;
    temp_a0 = M2C_FIELD(arg0, u8 *, 0xE1);
    temp_fs1 = M2C_FIELD(temp_v1, f32 *, 0x34) * D_800C4D88_program_800B82B0_1;
    var_a2 = *(u8 *)(temp_a0 + (s8 *)&D_80136E70_program_800B82B0_1);
    temp_fs0 = M2C_FIELD(temp_v1, f32 *, 0x38) * D_800C4D88_program_800B82B0_1;
    if (M2C_FIELD((arg0 + temp_a0), u8 *, 0x114) == 7) {
        var_a2 = 0;
    }
    M2C_FIELD(arg1, u8 *, 4) = var_a2;
    M2C_FIELD(arg1, u8 *, 5) = (u8) *(s32 *)(var_a2 + (s8 *)&D_80136EF8_program_800B82B0_1);
    temp_v0 = M2C_FIELD(arg0, u8 *, 0xE2);
    var_v1 = *(u8 *)(temp_v0 + (s8 *)&D_80136E78_program_800B82B0_1);
    if (M2C_FIELD((arg0 + temp_v0), u8 *, 0x11D) == 0) {
        var_v1 = 0;
    }
    M2C_FIELD(arg1, u8 *, 6) = var_v1;
    M2C_FIELD(arg1, u8 *, 7) = (u8) *(s32 *)(var_v1 + (s8 *)&D_80136EF8_program_800B82B0_1);
    if (gPhase == 9) {
        var_s1 = 0;
        sp44 = NULL;
        sp48 = NULL;
        sp4C = NULL;
        sp50 = 0;
        sp40 = 0;
        sp3C = 0;
        sp38 = 0.0f;
        sp34 = 0.0f;
        sp30 = 0.0f;
        func_801183B8_program_800B82B0_1(arg0, arg1, &sp44, &sp30, &sp48, &sp34, &sp4C, &sp38, &sp50, &sp3C, arg1 + 0x200);
    } else {
        sp44 = func_801132EC_program_800B82B0_1(arg0, &sp30, arg1);
        sp48 = func_8011292C_program_800B82B0_1(arg0, &sp34, arg1);
        sp4C = func_80113794_program_800B82B0_1(arg0, &sp38, arg1);
        sp50 = func_80114A10_program_800B82B0_1((s32) arg0, &sp3C);
        var_s1 = func_80114A1C_program_800B82B0_1((s32) arg0, &sp40);
        func_801183B8_program_800B82B0_1(arg0, arg1, &sp44, &sp30, &sp48, &sp34, &sp4C, &sp38, &sp50, &sp3C, arg1 + 0x200);
    }
    sp30 *= temp_fs3;
    sp34 *= temp_fs4;
    sp38 *= temp_fs2;
    sp3C = M2C_BITWISE(f32, sp3C) * temp_fs1;
    sp40 = M2C_BITWISE(f32, sp40) * temp_fs0;
    if (M2C_FIELD(arg1, u8 *, 2) == 1) {
        if ((sp44 != NULL) || (sp48 != NULL) || (sp4C != NULL) || (sp50 != 0) || (var_v1_2 = 0, (var_s1 != 0))) {
            var_v1_2 = func_80114B90_program_800B82B0_1(sp30, sp34, sp38, sp3C, sp40);
        }
        switch (var_v1_2) {                         /* switch 1 */
        case 0:                                     /* switch 1 */
            M2C_FIELD(arg1, u8 *, 0) = 0U;
            M2C_FIELD(arg1, M2C_UNK **, 0x58) = NULL;
            M2C_FIELD(arg1, void ***, 0x5C) = NULL;
            M2C_FIELD(arg1, M2C_UNK **, 0x60) = NULL;
            M2C_FIELD(arg1, s32 *, 0x64) = 0;
            M2C_FIELD(arg1, s32 *, 0x68) = 0;
            break;
        case 2:                                     /* switch 1 */
            M2C_FIELD(arg1, u8 *, 0) = 2U;
            M2C_FIELD(arg1, M2C_UNK **, 0x60) = NULL;
            M2C_FIELD(arg1, s32 *, 0x64) = 0;
            M2C_FIELD(arg1, s32 *, 0x68) = 0;
            M2C_FIELD(arg1, M2C_UNK **, 0x58) = sp44;
            M2C_FIELD(arg1, void ***, 0x5C) = sp48;
            M2C_FIELD(arg1, f32 *, 0x1F8) = (f32) (M2C_FIELD(arg1, f32 *, 0x1F8) + (f32) D_80129FFC_program_800B82B0_1);
            break;
        case 1:                                     /* switch 1 */
            M2C_FIELD(arg1, u8 *, 0) = 1U;
            M2C_FIELD(arg1, void ***, 0x5C) = NULL;
            M2C_FIELD(arg1, M2C_UNK **, 0x60) = NULL;
            M2C_FIELD(arg1, s32 *, 0x64) = 0;
            M2C_FIELD(arg1, s32 *, 0x68) = 0;
            M2C_FIELD(arg1, M2C_UNK **, 0x58) = sp44;
            M2C_FIELD(arg1, f32 *, 0x1F8) = (f32) (M2C_FIELD(arg1, f32 *, 0x1F8) + (f32) D_80129FFC_program_800B82B0_1);
            break;
        case 3:                                     /* switch 1 */
            M2C_FIELD(arg1, u8 *, 0) = 3U;
            M2C_FIELD(arg1, void ***, 0x5C) = NULL;
            M2C_FIELD(arg1, s32 *, 0x64) = 0;
            M2C_FIELD(arg1, s32 *, 0x68) = 0;
            M2C_FIELD(arg1, M2C_UNK **, 0x58) = sp44;
            M2C_FIELD(arg1, M2C_UNK **, 0x60) = sp4C;
            M2C_FIELD(arg1, f32 *, 0x1F8) = (f32) (M2C_FIELD(arg1, f32 *, 0x1F8) + (f32) D_80129FFC_program_800B82B0_1);
            break;
        case 4:                                     /* switch 1 */
            M2C_FIELD(arg1, u8 *, 0) = 4U;
            M2C_FIELD(arg1, void ***, 0x5C) = NULL;
            M2C_FIELD(arg1, M2C_UNK **, 0x60) = NULL;
            M2C_FIELD(arg1, s32 *, 0x68) = 0;
            M2C_FIELD(arg1, M2C_UNK **, 0x58) = sp44;
            M2C_FIELD(arg1, s32 *, 0x64) = sp50;
            M2C_FIELD(arg1, f32 *, 0x1F8) = (f32) (M2C_FIELD(arg1, f32 *, 0x1F8) + (f32) D_80129FFC_program_800B82B0_1);
            break;
        case 5:                                     /* switch 1 */
            M2C_FIELD(arg1, u8 *, 0) = 5U;
            M2C_FIELD(arg1, M2C_UNK **, 0x58) = NULL;
            M2C_FIELD(arg1, void ***, 0x5C) = NULL;
            M2C_FIELD(arg1, M2C_UNK **, 0x60) = NULL;
            M2C_FIELD(arg1, s32 *, 0x64) = 0;
            M2C_FIELD(arg1, s32 *, 0x68) = var_s1;
            M2C_FIELD(arg1, f32 *, 0x1FC) = (f32) (M2C_FIELD(arg1, f32 *, 0x1FC) + (f32) D_80129FFC_program_800B82B0_1);
            break;
        }
    }
    temp_v1_2 = M2C_FIELD(arg1, u8 *, 0);
    switch (temp_v1_2) {                            /* switch 2 */
    case 0:                                         /* switch 2 */
        sp54 = NULL;
        M2C_FIELD(arg1, s8 *, 0xB) = 0;
        M2C_FIELD(arg1, s32 *, 0x88) = 0;
        M2C_FIELD(arg1, s32 *, 0xA0) = 0;
        M2C_FIELD(arg1, s32 *, 0x8C) = 0;
        M2C_FIELD(arg1, s32 *, 0xA4) = 0;
        M2C_FIELD(arg1, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x98) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x94) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x90) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x84) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x9C) = 0.0f;
        if (gPhase == 9) {
            if ((s16) gPhaseArg == 1) {
                if (gMenuSlotIndex != (s16) gPhaseArg) {
                    goto block_27;
                }
            } else {
                goto block_28;
            }
        } else {
block_27:
block_28:
            if (func_80114C60_program_800B82B0_1(arg0, arg1, &sp54) == 0) {
                sp54 = func_80114A28_program_800B82B0_1(arg0, arg1);
            }
            if (sp54 != NULL) {
                M2C_FIELD(arg1, u8 *, 1) = (u8) M2C_FIELD(sp54, u8 *, 0x13);
                M2C_FIELD(arg1, f32 *, 0x6C) = (f32) M2C_FIELD(sp54, s16 *, 0xC);
                M2C_FIELD(arg1, f32 *, 0x70) = (f32) M2C_FIELD(sp54, s16 *, 0xE);
                M2C_FIELD(arg1, f32 *, 0x74) = (f32) M2C_FIELD(sp54, s16 *, 0x10);
                var_fv0 = (f32) M2C_FIELD(arg0, s16 *, 0xF6);
                M2C_FIELD(arg1, s8 *, 0xB) = 3;
block_72:
                M2C_FIELD(arg1, f32 *, 0xA8) = var_fv0;
            }
        }
    default:                                        /* switch 2 */
        return;
    case 1:                                         /* switch 2 */
        sp44 = M2C_FIELD(arg1, M2C_UNK **, 0x58);
        M2C_FIELD(arg1, s8 *, 0xB) = 0;
        func_80114828_program_800B82B0_1(arg0, arg1);
        return;
    case 2:                                         /* switch 2 */
        temp_v1_3 = M2C_FIELD(arg1, void ***, 0x5C);
        sp48 = temp_v1_3;
        M2C_FIELD(arg1, u8 *, 1) = (u8) M2C_FIELD(M2C_FIELD(*temp_v1_3, M2C_UNK **, 0x50), u8 *, 0xF);
        M2C_FIELD(arg1, f32 *, 0x6C) = (f32) M2C_FIELD(*temp_v1_3, s16 *, 0);
        M2C_FIELD(arg1, f32 *, 0x70) = (f32) M2C_FIELD(*temp_v1_3, s16 *, 2);
        M2C_FIELD(arg1, f32 *, 0x74) = (f32) M2C_FIELD(*temp_v1_3, s16 *, 4);
        M2C_FIELD(arg1, s32 *, 0x88) = 0;
        M2C_FIELD(arg1, s32 *, 0xA0) = 0;
        M2C_FIELD(arg1, s32 *, 0x8C) = 0;
        M2C_FIELD(arg1, s32 *, 0xA4) = 0;
        M2C_FIELD(arg1, s8 *, 0xB) = 3;
        M2C_FIELD(arg1, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x98) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x94) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x90) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x84) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x9C) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, s16 *, 0xF6);
        if (sp44 != NULL) {
            if (M2C_FIELD(sp44, u8 *, 0xE0) == 1) {
                var_a1 = func_80114238_program_800B82B0_1(arg0, sp44);
                var_a0 = M2C_FIELD(sp44, s32 *, 0xB0);
                var_ft2 = (f32) M2C_FIELD(sp44, s16 *, 0);
                var_ft1 = (f32) M2C_FIELD(sp44, s16 *, 2);
                var_ft0 = (f32) M2C_FIELD(sp44, s16 *, 4);
            } else {
                temp_v1_4 = M2C_FIELD(sp44, s16 *, 0xF4);
                temp_a0_2 = (temp_v1_4 * 4) + arg1;
                temp_v0_2 = arg1 + (temp_v1_4 * 0xC);
                var_a1 = M2C_FIELD(temp_a0_2, s32 *, 0x1AC);
                var_ft2 = M2C_FIELD(temp_v0_2, f32 *, 0x18);
                var_ft1 = M2C_FIELD(temp_v0_2, f32 *, 0x1C);
                var_ft0 = M2C_FIELD(temp_v0_2, f32 *, 0x20);
                var_a0 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_a0_2, s32 *, 0x48) << 6);
            }
            if ((sp44 != NULL) && (var_a1 == 1) && (sp38 < sp30)) {
                if (M2C_FIELD(arg1, u8 *, 5) & 0x10) {
                    M2C_FIELD(arg1, s32 *, 0x88) = var_a1;
                    M2C_FIELD(arg1, f32 *, 0x78) = var_ft2;
                    M2C_FIELD(arg1, f32 *, 0x7C) = var_ft1;
                    M2C_FIELD(arg1, f32 *, 0x80) = var_ft0;
                    M2C_FIELD(arg1, s32 *, 0x8C) = var_a0;
                    M2C_FIELD(arg1, f32 *, 0x84) = (f32) M2C_FIELD(sp44, s16 *, 0xF6);
                }
                temp_v1_5 = M2C_FIELD(arg1, u8 *, 7);
                var_v0 = temp_v1_5 & 4;
                if (temp_v1_5 & 0x10) {
                    M2C_FIELD(arg1, s32 *, 0xA0) = var_a1;
                    M2C_FIELD(arg1, f32 *, 0x90) = var_ft2;
                    M2C_FIELD(arg1, f32 *, 0x94) = var_ft1;
                    M2C_FIELD(arg1, f32 *, 0x98) = var_ft0;
                    M2C_FIELD(arg1, s32 *, 0xA4) = var_a0;
                    var_v0_2 = M2C_FIELD(sp44, s16 *, 0xF6);
                    goto block_62;
                }
block_59:
                if ((var_v0 != 0) && (M2C_FIELD(arg1, f32 *, 0x1A8) == 0.0f)) {
                    M2C_FIELD(arg1, s32 *, 0xA0) = var_a1;
                    M2C_FIELD(arg1, f32 *, 0x90) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
                    M2C_FIELD(arg1, f32 *, 0x94) = (f32) M2C_FIELD(arg1, f32 *, 0x10);
                    M2C_FIELD(arg1, f32 *, 0x98) = (f32) M2C_FIELD(arg1, f32 *, 0x14);
                    M2C_FIELD(arg1, s32 *, 0xA4) = (s32) M2C_FIELD(arg0, s32 *, 0xB0);
                    var_v0_2 = M2C_FIELD(arg0, s16 *, 0xF6);
block_62:
                    M2C_FIELD(arg1, f32 *, 0x9C) = (f32) var_v0_2;
                    return;
                }
            } else {
                goto block_63;
            }
        } else {
block_63:
            if (sp4C != NULL) {
                if (M2C_FIELD(arg1, u8 *, 5) & 0x10) {
                    M2C_FIELD(arg1, s32 *, 0x88) = 1;
                    M2C_FIELD(arg1, f32 *, 0x78) = (f32) M2C_FIELD(sp4C, s16 *, 0);
                    M2C_FIELD(arg1, f32 *, 0x7C) = (f32) M2C_FIELD(sp4C, s16 *, 2);
                    M2C_FIELD(arg1, f32 *, 0x80) = (f32) M2C_FIELD(sp4C, s16 *, 4);
                    M2C_FIELD(arg1, s32 *, 0x8C) = (s32) M2C_FIELD(sp4C, s32 *, 0x28);
                    M2C_FIELD(arg1, f32 *, 0x84) = (f32) ((s16) (u16) M2C_FIELD(arg0, s16 *, 0xF6) / 2);
                }
                if (M2C_FIELD(arg1, u8 *, 7) & 0x10) {
                    M2C_FIELD(arg1, s32 *, 0xA0) = 1;
                    M2C_FIELD(arg1, f32 *, 0x90) = (f32) M2C_FIELD(sp4C, s16 *, 0);
                    M2C_FIELD(arg1, f32 *, 0x94) = (f32) M2C_FIELD(sp4C, s16 *, 2);
                    M2C_FIELD(arg1, f32 *, 0x98) = (f32) M2C_FIELD(sp4C, s16 *, 4);
                    M2C_FIELD(arg1, s32 *, 0xA4) = (s32) M2C_FIELD(sp4C, s32 *, 0x28);
                    M2C_FIELD(arg1, f32 *, 0x9C) = (f32) ((s16) (u16) M2C_FIELD(arg0, s16 *, 0xF6) / 2);
                    return;
                }
            }
        }
        break;
    case 3:                                         /* switch 2 */
        M2C_FIELD(arg1, s32 *, 0x88) = 0;
        M2C_FIELD(arg1, s32 *, 0xA0) = 0;
        M2C_FIELD(arg1, s32 *, 0x8C) = 0;
        M2C_FIELD(arg1, s32 *, 0xA4) = 0;
        M2C_FIELD(arg1, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x98) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x94) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x90) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x84) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x9C) = 0.0f;
        func_80113E34_program_800B82B0_1(arg0, arg1);
        if (M2C_FIELD(arg1, u8 *, 5) & 0x10) {
            M2C_FIELD(arg1, s32 *, 0x88) = 1;
            M2C_FIELD(arg1, f32 *, 0x78) = (f32) M2C_FIELD(sp4C, s16 *, 0);
            M2C_FIELD(arg1, f32 *, 0x7C) = (f32) M2C_FIELD(sp4C, s16 *, 2);
            M2C_FIELD(arg1, f32 *, 0x80) = (f32) M2C_FIELD(sp4C, s16 *, 4);
            M2C_FIELD(arg1, s32 *, 0x8C) = (s32) M2C_FIELD(sp4C, s32 *, 0x28);
            M2C_FIELD(arg1, f32 *, 0x84) = (f32) ((f32) M2C_FIELD(arg0, s16 *, 0xF6) * D_800C4DC0_program_800B82B0_1);
        }
        if (M2C_FIELD(arg1, u8 *, 7) & 0x10) {
            M2C_FIELD(arg1, s32 *, 0xA0) = 1;
            M2C_FIELD(arg1, f32 *, 0x90) = (f32) M2C_FIELD(sp4C, s16 *, 0);
            M2C_FIELD(arg1, f32 *, 0x94) = (f32) M2C_FIELD(sp4C, s16 *, 2);
            M2C_FIELD(arg1, f32 *, 0x98) = (f32) M2C_FIELD(sp4C, s16 *, 4);
            M2C_FIELD(arg1, s32 *, 0xA4) = (s32) M2C_FIELD(sp4C, s32 *, 0x28);
            M2C_FIELD(arg1, f32 *, 0x9C) = (f32) ((f32) M2C_FIELD(arg0, s16 *, 0xF6) * D_800C4DC4_program_800B82B0_1);
            return;
        }
        break;
    case 4:                                         /* switch 2 */
        temp_v0_3 = M2C_FIELD(arg1, s32 *, 0x64);
        sp50 = temp_v0_3;
        M2C_FIELD(arg1, f32 *, 0x6C) = (f32) M2C_FIELD(arg1, f32 *, 0x200);
        M2C_FIELD(arg1, f32 *, 0x70) = (f32) M2C_FIELD(arg1, f32 *, 0x204);
        M2C_FIELD(arg1, f32 *, 0x74) = (f32) M2C_FIELD(arg1, f32 *, 0x208);
        M2C_FIELD(arg1, u8 *, 1) = (u8) M2C_FIELD(temp_v0_3, u8 *, 0xF);
        M2C_FIELD(arg1, s32 *, 0x88) = 0;
        M2C_FIELD(arg1, s32 *, 0xA0) = 0;
        M2C_FIELD(arg1, s32 *, 0x8C) = 0;
        M2C_FIELD(arg1, s32 *, 0xA4) = 0;
        M2C_FIELD(arg1, s8 *, 0xB) = 3;
        M2C_FIELD(arg1, f32 *, 0x80) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x98) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x7C) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x94) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x90) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x84) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0x9C) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0xA8) = (f32) M2C_FIELD(arg0, s16 *, 0xF6);
        if (sp44 != NULL) {
            if (M2C_FIELD(sp44, u8 *, 0xE0) == 1) {
                var_a1 = func_80114238_program_800B82B0_1(arg0, sp44);
                var_a0_2 = M2C_FIELD(sp44, s32 *, 0xB0);
                var_ft2_2 = (f32) M2C_FIELD(sp44, s16 *, 0);
                var_ft1_2 = (f32) M2C_FIELD(sp44, s16 *, 2);
                var_ft0_2 = (f32) M2C_FIELD(sp44, s16 *, 4);
            } else {
                temp_v1_6 = M2C_FIELD(sp44, s16 *, 0xF4);
                temp_a0_3 = (temp_v1_6 * 4) + arg1;
                temp_v0_4 = arg1 + (temp_v1_6 * 0xC);
                var_a1 = M2C_FIELD(temp_a0_3, s32 *, 0x1AC);
                var_ft2_2 = M2C_FIELD(temp_v0_4, f32 *, 0x18);
                var_ft1_2 = M2C_FIELD(temp_v0_4, f32 *, 0x1C);
                var_ft0_2 = M2C_FIELD(temp_v0_4, f32 *, 0x20);
                var_a0_2 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_a0_3, s32 *, 0x48) << 6);
            }
            if ((sp44 != NULL) && (var_a1 == 1) && (sp38 < sp30)) {
                if (M2C_FIELD(arg1, u8 *, 5) & 0x10) {
                    M2C_FIELD(arg1, s32 *, 0x88) = var_a1;
                    M2C_FIELD(arg1, f32 *, 0x78) = var_ft2_2;
                    M2C_FIELD(arg1, f32 *, 0x7C) = var_ft1_2;
                    M2C_FIELD(arg1, f32 *, 0x80) = var_ft0_2;
                    M2C_FIELD(arg1, s32 *, 0x8C) = var_a0_2;
                    M2C_FIELD(arg1, f32 *, 0x84) = (f32) M2C_FIELD(sp44, s16 *, 0xF6);
                }
                temp_v1_7 = M2C_FIELD(arg1, u8 *, 7);
                var_v0 = temp_v1_7 & 4;
                if (temp_v1_7 & 0x10) {
                    M2C_FIELD(arg1, s32 *, 0xA0) = var_a1;
                    M2C_FIELD(arg1, f32 *, 0x90) = var_ft2_2;
                    M2C_FIELD(arg1, f32 *, 0x94) = var_ft1_2;
                    M2C_FIELD(arg1, f32 *, 0x98) = var_ft0_2;
                    M2C_FIELD(arg1, s32 *, 0xA4) = var_a0_2;
                    var_v0_2 = M2C_FIELD(sp44, s16 *, 0xF6);
                    goto block_62;
                }
                goto block_59;
            }
            goto block_63;
        }
        goto block_63;
    case 5:                                         /* switch 2 */
        temp_s1 = M2C_FIELD(arg1, s32 *, 0x68);
        if (M2C_FIELD(temp_s1, u8 *, 0xE0) == 1) {
            func_80114238_program_800B82B0_1(arg0, (void *) temp_s1);
            var_ft0_3 = (f32) M2C_FIELD(temp_s1, s16 *, 0);
            var_fv1 = (f32) M2C_FIELD(temp_s1, s16 *, 2);
            var_fv0_2 = (f32) M2C_FIELD(temp_s1, s16 *, 4);
            var_v1_3 = M2C_FIELD(M2C_FIELD(temp_s1, M2C_UNK **, 0xB0), s16 *, 0xE);
        } else {
            temp_v1_8 = M2C_FIELD(temp_s1, s16 *, 0xF4);
            temp_v0_5 = arg1 + (temp_v1_8 * 0xC);
            var_ft0_3 = M2C_FIELD(temp_v0_5, f32 *, 0x18);
            var_fv1 = M2C_FIELD(temp_v0_5, f32 *, 0x1C);
            var_fv0_2 = M2C_FIELD(temp_v0_5, f32 *, 0x20);
            var_v1_3 = (s16) M2C_FIELD(((temp_v1_8 * 4) + arg1), s32 *, 0x48);
        }
        M2C_FIELD(arg1, s8 *, 0xB) = 2;
        M2C_FIELD(arg1, s32 *, 0x88) = 0;
        M2C_FIELD(arg1, s32 *, 0xA0) = 0;
        M2C_FIELD(arg1, f32 *, 0x6C) = var_ft0_3;
        M2C_FIELD(arg1, f32 *, 0x70) = var_fv1;
        M2C_FIELD(arg1, f32 *, 0x74) = var_fv0_2;
        M2C_FIELD(arg1, u8 *, 1) = (u8) var_v1_3;
        var_fv0 = (f32) M2C_FIELD(sp44, s16 *, 0xF6);
        goto block_72;
    }
}
