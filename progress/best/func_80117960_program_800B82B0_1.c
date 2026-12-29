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

void func_80111570_program_800B82B0_1(s32, void *, s32); /* matched callee */
void func_80111598_program_800B82B0_1(s32, void *, s32); /* matched callee */
u32 guRandom(void); /* matched callee */
void sndPostRequest(s32, s16); /* matched callee */
M2C_UNK func_800E4108_program_800B82B0_1();         /* extern */
M2C_UNK func_80104B00_program_800B82B0_1(s32);      /* extern */
M2C_UNK func_80107174_program_800B82B0_1(M2C_UNK *, s16); /* extern */
M2C_UNK func_80111610_program_800B82B0_1(M2C_UNK *, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80111664_program_800B82B0_1(M2C_UNK *, void *, u16, f32, f32 *); /* extern */
M2C_UNK func_80111730_program_800B82B0_1(M2C_UNK *, void *, s32); /* extern */
M2C_UNK func_801171F0_program_800B82B0_1();         /* extern */
M2C_UNK func_801172F8_program_800B82B0_1();         /* extern */
M2C_UNK sfxStart(M2C_UNK, M2C_UNK *, M2C_UNK);      /* extern */
extern s8 D_800220AA;
extern s32 D_80023410;
extern f32 D_800C5BE4_program_800B82B0_1;
extern f32 D_800C5BE8_program_800B82B0_1;
extern M2C_UNK D_80137504_program_800B82B0_1;
extern M2C_UNK D_80137518_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;
extern void *D_8014B9BC_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern M2C_UNK D_801E75E0_program_800B82B0_1;
extern s32 gLanguageIndex;
extern s16 gMenuSlotIndex;
extern f32 gMissionTimeLimit;
extern s16 gPhase;
extern s16 gPhaseArg;
extern M2C_UNK setPendingFlag;

void func_80117960_program_800B82B0_1(M2C_UNK *arg0, void *arg1) {
    f32 sp18[3];
    M2C_UNK *var_s0;
    M2C_UNK *var_v1;
    M2C_UNK var_a0;
    f32 temp_fs1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    s16 temp_s0;
    s16 temp_s1;
    s16 temp_s1_3;
    s32 *temp_s0_3;
    s32 *temp_s1_2;
    s32 *temp_v1;
    s32 temp_a0;
    s32 temp_hi;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s1;
    u16 temp_s0_2;

    temp_s1 = M2C_FIELD(arg0, s16 *, 0xF4);
    if (gPhase == 9) {
        temp_fs1 = D_800C5BE4_program_800B82B0_1;
        temp_s0 = gPhaseArg;
        gMissionTimeLimit = temp_fs1;
        if (temp_s0 != 7) {
            if ((temp_s0 >= 8) || (temp_s0 != 1)) {
                temp_v1 = (temp_s1 * 4) + &D_801E75E0_program_800B82B0_1;
                temp_a0 = *temp_v1;
                if (temp_a0 != 1) {
                    if ((temp_a0 < 2) && (temp_a0 == 0)) {
                        D_80023410 = 0;
                        if (gMenuSlotIndex != 5) {
                            if (gMenuSlotIndex < 6) {
                                if (gMenuSlotIndex != 3) {

                                } else {
                                    var_a0 = 0x79;
                                    goto block_16;
                                }
                            } else if (gMenuSlotIndex != 0xE) {

                            } else {
                                var_a0 = 0x77;
                                goto block_16;
                            }
                        } else {
                            var_a0 = 0x82;
block_16:
                            sfxStart(var_a0, &setPendingFlag, 0x3F800000);
                        }
                        *(s32 *)((temp_s1 * 4) + &D_801E75E0_program_800B82B0_1) = 1;
                    }
                } else if (D_80023410 == temp_a0) {
                    *temp_v1 = 2;
                    if (gMenuSlotIndex != 5) {
                        if (gMenuSlotIndex >= 6) {
                            if (gMenuSlotIndex != 0xE) {
                                return;
                            }
                            var_v1 = &D_80137518_program_800B82B0_1;
                            goto block_25;
                        }
                    } else {
                        var_v1 = &D_80137504_program_800B82B0_1;
block_25:
                        func_80104B00_program_800B82B0_1(*(s32 *)((gLanguageIndex * 4) + var_v1));
                        D_800220AA = 0xFF;
                    }
                }
            } else {
                temp_s1_2 = (temp_s1 * 4) + &D_801E75E0_program_800B82B0_1;
                temp_v1_2 = *temp_s1_2;
                if (temp_v1_2 != temp_s0) {
                    if (temp_v1_2 >= 2) {
                        if (temp_v1_2 != 2) {
                            return;
                        }
                        sndPostRequest(1, 0x100);
                        gPhase = (s16) (u16) gPhaseArg;
                        M2C_FIELD(arg0, s8 *, 0xE0) = 0;
                        func_80107174_program_800B82B0_1(arg0, M2C_FIELD(arg0, s16 *, 0xF4));
                        func_801172F8_program_800B82B0_1();
                    } else {
                        if (temp_v1_2 != 0) {
                            return;
                        }
                        func_801171F0_program_800B82B0_1();
                        func_80111730_program_800B82B0_1(arg0, arg1, 0x21);
                        *temp_s1_2 = (s32) temp_s0;
                        func_80111570_program_800B82B0_1((s32) arg0, arg1, 0);
                        func_80111610_program_800B82B0_1(arg0, arg1, 0, 0);
                        func_80111598_program_800B82B0_1((s32) arg0, arg1, 0);
                    }
                } else {
                    temp_s0_2 = M2C_FIELD(D_8014B9BC_program_800B82B0_1, u16 *, 6);
                    sp18[0] = (f32) M2C_FIELD(D_8014B9BC_program_800B82B0_1, s16 *, 0);
                    sp18[1] = (f32) M2C_FIELD(D_8014B9BC_program_800B82B0_1, s16 *, 2);
                    sp18[2] = (f32) M2C_FIELD(D_8014B9BC_program_800B82B0_1, s16 *, 4);
                    func_80111570_program_800B82B0_1((s32) arg0, arg1, 0);
                    func_80111610_program_800B82B0_1(arg0, arg1, 0, 0);
                    func_80111664_program_800B82B0_1(arg0, arg1, temp_s0_2, temp_fs1, sp18);
                    temp_fv0 = sp18[0] - (f32) M2C_FIELD(arg0, s16 *, 0);
                    sp18[0] = temp_fv0;
                    temp_fv0_2 = sp18[1] - (f32) M2C_FIELD(arg0, s16 *, 2);
                    sp18[1] = temp_fv0_2;
                    temp_fv0_3 = sp18[2] - (f32) M2C_FIELD(arg0, s16 *, 4);
                    sp18[2] = temp_fv0_3;
                    if (sqrtf((temp_fv0 * temp_fv0) + (temp_fv0_2 * temp_fv0_2) + (temp_fv0_3 * temp_fv0_3)) < ((f32) M2C_FIELD(arg0, s16 *, 0xF6) * D_800C5BE8_program_800B82B0_1)) {
                        *temp_s1_2 = 2;
                    }
                }
            }
        } else {
            temp_s0_3 = (temp_s1 * 4) + &D_801E75E0_program_800B82B0_1;
            temp_v1_3 = *temp_s0_3;
            if (temp_v1_3 != 1) {
                if (temp_v1_3 >= 2) {
                    if (temp_v1_3 != 2) {
                        return;
                    }
                    temp_s1_3 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xB0), s16 *, 0xE);
                    do {
                        temp_hi = guRandom() % (s16) M2C_FIELD(&D_8014B970_program_800B82B0_1, s16 *, 4);
                    } while (temp_hi == temp_s1_3);
                    var_s1 = 0;
                    sfxStart(0x7D, NULL, 0x3F800000);
                    gPhase = (s16) (u16) gPhaseArg;
                    func_80111730_program_800B82B0_1(arg0, arg1, temp_hi);
                    func_800E4108_program_800B82B0_1();
                    var_s0 = &D_8014E520_program_800B82B0_1;
                    if (D_8014EB18_program_800B82B0_1 > 0) {
                        do {
                            var_s1 += 1;
                            func_80107174_program_800B82B0_1(var_s0, M2C_FIELD(var_s0, s16 *, 0xF4));
                            var_s0 += 0x17C;
                        } while (var_s1 < D_8014EB18_program_800B82B0_1);
                    }
                } else {
                    if (temp_v1_3 != 0) {
                        return;
                    }
                    D_80023410 = 0;
                    sfxStart(0x7C, &setPendingFlag, 0x3F800000);
                    *temp_s0_3 = 1;
                }
            } else if (D_80023410 == temp_v1_3) {
                *temp_s0_3 = 2;
            }
        }
    }
}
