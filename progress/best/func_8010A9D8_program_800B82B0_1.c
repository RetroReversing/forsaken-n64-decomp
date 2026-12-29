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

void fontDrawTextCentered(s32, u8 *, s16); /* matched callee */
void func_800C875C_program_800B82B0_1(s8, s8, s8, s8); /* matched callee */
void func_8010D334_program_800B82B0_1(void); /* matched callee */
M2C_UNK func_8010CC8C_program_800B82B0_1(); /* extern */
M2C_UNK sfxStart(s32, M2C_UNK, M2C_UNK);            /* extern */
extern f32 D_800C4610_program_800B82B0_1;
extern f32 D_800C4614_program_800B82B0_1;
extern f32 D_800C4618_program_800B82B0_1;
extern M2C_UNK D_80126E50_program_800B82B0_1;
extern s32 D_80129FFC_program_800B82B0_1;
extern s32 D_80135BEC_program_800B82B0_1;
extern s32 D_80135BF0_program_800B82B0_1;
extern M2C_UNK D_80135BF4_program_800B82B0_1;
extern M2C_UNK D_80135C14_program_800B82B0_1;
extern s32 D_80135C34_program_800B82B0_1;
extern s32 D_80135C38_program_800B82B0_1;
extern s32 D_80135C3C_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern s16 D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern M2C_UNK D_801ED7F0_program_800B82B0_1;
extern s16 gPhase;
extern M2C_UNK gSceneStepTable;
extern u8 gSceneUsedMask;

void func_8010A9D8_program_800B82B0_1(s32 arg0) {
    f32 unset_f0;
    f32 sp10[3];
    f32 sp20[3];
    f32 sp30[3];
    f32 sp40[3];
    f32 sp50[3];
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s16 *var_a0;
    s16 *var_a1;
    s16 temp_v1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a2;
    void *temp_s2;

    if (D_80135C3C_program_800B82B0_1 > 0) {
        D_80135C3C_program_800B82B0_1 -= D_80129FFC_program_800B82B0_1;
        return;
    }
    if (gPhase == 9) {
        D_80135C38_program_800B82B0_1 = 1;
    }
    if ((D_80135C38_program_800B82B0_1 != 1) && !(D_8014E308_program_800B82B0_1 & 0x4000) && (arg0 == 0) && (gPhase == 7)) {
        if (D_80135BF0_program_800B82B0_1 > 0) {
            temp_v0 = D_80135BF0_program_800B82B0_1 - D_80129FFC_program_800B82B0_1;
            D_80135BF0_program_800B82B0_1 = temp_v0;
            if (temp_v0 <= 0) {
                sfxStart(*(s32 *)((D_80135C34_program_800B82B0_1 * 4) + &D_80135C14_program_800B82B0_1), 0, 0x3F800000);
            }
        }
        if (D_80135BEC_program_800B82B0_1 > 0) {
            func_800C875C_program_800B82B0_1(-1, -1, -1, 0xC0);
            D_80135BEC_program_800B82B0_1 -= D_80129FFC_program_800B82B0_1;
            fontDrawTextCentered((s32) &D_80126E50_program_800B82B0_1, *(s32 *)((D_80135C34_program_800B82B0_1 * 4) + &D_80135BF4_program_800B82B0_1), (s16) (M2C_FIELD(&D_8014C5A0_program_800B82B0_1, u16 *, 0x26) - 0x40));
            return;
        }
        if (M2C_FIELD(&D_8014C5A0_program_800B82B0_1, s32 *, 0x744) == 6) {
            temp_s2 = M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0x14);
            temp_v1 = *((M2C_FIELD(temp_s2, s16 *, 0xF4) * 2) + &gSceneStepTable);
            D_80135C34_program_800B82B0_1 = (s32) temp_v1;
            if (temp_v1 < 8) {
                temp_v0_2 = 1 << temp_v1;
                if (!(gSceneUsedMask & temp_v0_2)) {
                    temp_ft0 = (f32) (M2C_FIELD(temp_s2, s16 *, 0) - M2C_FIELD(M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0), s16 *, 0));
                    sp10[0] = temp_ft0;
                    temp_fv1 = (f32) (M2C_FIELD(temp_s2, s16 *, 2) - M2C_FIELD(M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0), s16 *, 2));
                    sp10[1] = temp_fv1;
                    temp_fv0 = (f32) (M2C_FIELD(temp_s2, s16 *, 4) - M2C_FIELD(M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0), s16 *, 4));
                    sp10[2] = temp_fv0;
                    temp_ft1 = (f32) M2C_FIELD(temp_s2, s16 *, 0xF6);
                    temp_ft2 = temp_ft1 * D_800C4614_program_800B82B0_1;
                    temp_ft0_2 = sqrtf((temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0));
                    if (!(temp_ft0_2 < (temp_ft1 * D_800C4610_program_800B82B0_1)) && !(temp_ft2 < temp_ft0_2)) {
                        var_a1 = &D_8014E520_program_800B82B0_1;
                        var_a2 = 0;
                        if (D_8014EB18_program_800B82B0_1 > 0) {
                            var_a0 = &D_8014E520_program_800B82B0_1 + 4;
loop_20:
                            if ((var_a1 == temp_s2) || (temp_fv1_2 = (f32) (*var_a1 - M2C_FIELD(M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0), s16 *, 0)), sp10[0] = temp_fv1_2, temp_ft0_3 = (f32) (M2C_FIELD(var_a0, s16 *, -2) - M2C_FIELD(M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0), s16 *, 2)), sp10[1] = temp_ft0_3, temp_fv0_2 = (f32) (M2C_FIELD(var_a0, s16 *, 0) - M2C_FIELD(M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0), s16 *, 4)), sp10[2] = temp_fv0_2, !(sqrtf((temp_fv1_2 * temp_fv1_2) + (temp_ft0_3 * temp_ft0_3) + (temp_fv0_2 * temp_fv0_2)) < temp_ft2))) {
                                var_a2 += 1;
                                var_a0 += 0x17C;
                                var_a1 += 0x17C;
                                if (var_a2 >= D_8014EB18_program_800B82B0_1) {
                                    goto block_23;
                                }
                                goto loop_20;
                            }
                        } else {
block_23:
                            sp20[0] = (f32) M2C_FIELD(M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0), s16 *, 0);
                            sp20[1] = (f32) M2C_FIELD(M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0), s16 *, 2);
                            sp20[2] = (f32) M2C_FIELD(M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0), s16 *, 4);
                            sp40[0] = (f32) M2C_FIELD(temp_s2, s16 *, 0);
                            sp40[1] = (f32) M2C_FIELD(temp_s2, s16 *, 2);
                            sp30[0] = (f32) M2C_FIELD(&D_801ED7F0_program_800B82B0_1, s16 *, 0x9C);
                            sp30[1] = (f32) M2C_FIELD(&D_801ED7F0_program_800B82B0_1, s16 *, 0x9E);
                            sp30[2] = (f32) M2C_FIELD(&D_801ED7F0_program_800B82B0_1, s16 *, 0xA0);
                            sp40[2] = (f32) M2C_FIELD(temp_s2, s16 *, 4);
                            sp50[0] = (f32) M2C_FIELD(temp_s2, s16 *, 8);
                            sp50[1] = (f32) M2C_FIELD(temp_s2, s16 *, 0xA);
                            sp50[2] = (f32) M2C_FIELD(temp_s2, s16 *, 0xC);
                            func_8010CC8C_program_800B82B0_1(sp30, var_a1, var_a2);
                            func_8010CC8C_program_800B82B0_1(sp50);
                            func_8010D334_program_800B82B0_1();
                            if (!(unset_f0 < D_800C4618_program_800B82B0_1)) {
                                sp10[0] = (f32) (M2C_FIELD(temp_s2, s16 *, 0) - M2C_FIELD(M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0), s16 *, 0));
                                sp10[1] = (f32) (M2C_FIELD(temp_s2, s16 *, 2) - M2C_FIELD(M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0), s16 *, 2));
                                sp10[2] = (f32) (M2C_FIELD(temp_s2, s16 *, 4) - M2C_FIELD(M2C_FIELD(&D_8014C5A0_program_800B82B0_1, M2C_UNK **, 0), s16 *, 4));
                                func_8010CC8C_program_800B82B0_1(sp10);
                                D_80135BEC_program_800B82B0_1 = 0xB4;
                                D_80135BF0_program_800B82B0_1 = 0x2D;
                                gSceneUsedMask |= temp_v0_2;
                            }
                        }
                    }
                }
            }
        }
    }
}
