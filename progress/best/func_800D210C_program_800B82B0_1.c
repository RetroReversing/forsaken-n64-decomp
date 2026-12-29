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
extern s16 gMenuSlotIndex;
s32 func_800D09A4_program_800B82B0_1(); /* extern */
M2C_UNK func_800D1930_program_800B82B0_1();         /* extern */
s32 func_800D1FB0_program_800B82B0_1(void *);       /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, M2C_UNK *, s16 *, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_80129804_program_800B82B0_1;
extern u16 D_80129FFE_program_800B82B0_1;
extern s16 D_8012AD20_program_800B82B0_1;
extern void *D_8014B770_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;

void func_800D210C_program_800B82B0_1(void *arg0, s32 arg1, s32 arg2) {
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    M2C_UNK *temp_a1;
    M2C_UNK *temp_s0;
    M2C_UNK *temp_s2;
    M2C_UNK *var_a1;
    M2C_UNK *var_a3;
    M2C_UNK *var_v1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_fv0;
    f32 temp_fv0_3;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 temp_a0;
    s32 temp_fv0_2;
    s32 temp_fv0_4;
    s32 temp_fv0_6;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s3;
    s32 var_v0;
    u16 temp_v0;
    void **var_t0;
    void *temp_v0_3;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    func_800D1930_program_800B82B0_1();
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x32) - D_80129FFE_program_800B82B0_1;
    M2C_FIELD(arg0, u16 *, 0x32) = temp_v0;
    if (((arg1 & 0xFF) || ((temp_v0 << 0x10) <= 0)) && (temp_a0 = M2C_FIELD(arg0, s32 *, 0x20) & 0x11890, M2C_FIELD(arg0, u16 *, 0x32) = (u16) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)&D_80129804_program_800B82B0_1), u16 *, 0x2E), M2C_FIELD(arg0, s32 *, 0x20) = temp_a0, (gPhase != 9))) {
        if (gMenuSlotIndex == 0xE) {
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_a0 | 4);
        }
        temp_v0_2 = arg2 & 0xFF;
        if ((f32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)&D_80129804_program_800B82B0_1), s16 *, 0x30) != 0.0f) {
            var_a3 = NULL;
            if (temp_v0_2 == 0) {
                var_a3 = M2C_FIELD(arg0, M2C_UNK **, 0x58);
            }
            var_a2 = 0;
            var_t0 = &D_8014B770_program_800B82B0_1;
loop_9:
            temp_v0_3 = *var_t0;
            if ((temp_v0_3 != NULL) && (temp_a1 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0x64), ((M2C_FIELD(temp_a1, s32 *, 0xDC) & 0xC0000) == 0))) {
                temp_fv1 = (f32) (M2C_FIELD(temp_a1, s16 *, 0) - M2C_FIELD(temp_s2, s16 *, 0));
                temp_ft0 = (f32) (M2C_FIELD(temp_a1, s16 *, 2) - M2C_FIELD(temp_s2, s16 *, 2));
                temp_fv0 = (f32) (M2C_FIELD(temp_a1, s16 *, 4) - M2C_FIELD(temp_s2, s16 *, 4));
                temp_fv0_2 = (s32) sqrtf((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0));
                if (temp_fv0_2 < M2C_FIELD(arg0, s16 *, 0x12)) {
                    var_a3 = temp_a1;
                }
                if (temp_fv0_2 < M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)&D_80129804_program_800B82B0_1), s16 *, 0x30)) {
                    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 4);
                    if (var_a3 == NULL) {
                        if (temp_v0_2 != 0) {
                            goto block_18;
                        }
                    }
                } else {
                    goto block_18;
                }
            } else {
block_18:
                var_a2 += 1;
                var_t0 += 1;
                if (var_a2 < 4) {
                    goto loop_9;
                }
            }
            var_a2_2 = 0;
            if (D_8014EB18_program_800B82B0_1 > 0) {
                var_a1 = &D_8014E520_program_800B82B0_1;
loop_21:
                if (!(M2C_FIELD(var_a1, s32 *, 0xDC) & 0xC0000)) {
                    temp_fv1_2 = (f32) (M2C_FIELD(var_a1, s16 *, 0) - M2C_FIELD(temp_s2, s16 *, 0));
                    temp_ft0_2 = (f32) (M2C_FIELD(var_a1, s16 *, 2) - M2C_FIELD(temp_s2, s16 *, 2));
                    temp_fv0_3 = (f32) (M2C_FIELD(var_a1, s16 *, 4) - M2C_FIELD(temp_s2, s16 *, 4));
                    temp_fv0_4 = (s32) sqrtf((temp_fv1_2 * temp_fv1_2) + (temp_ft0_2 * temp_ft0_2) + (temp_fv0_3 * temp_fv0_3));
                    if (temp_fv0_4 < M2C_FIELD(arg0, s16 *, 0x12)) {
                        var_a3 = var_a1;
                    }
                    if ((temp_fv0_4 >= M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)&D_80129804_program_800B82B0_1), s16 *, 0x30)) || ((M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 4), (var_a3 == NULL)) && (arg2 & 0xFF))) {
                        goto block_27;
                    }
                } else {
block_27:
                    var_a2_2 += 1;
                    var_a1 += 95;
                    if (var_a2_2 < D_8014EB18_program_800B82B0_1) {
                        goto loop_21;
                    }
                }
            }
            if (M2C_FIELD(arg0, s32 *, 0x20) & 4) {
                if ((arg2 & 0xFF) && (var_a3 != NULL)) {
                    M2C_FIELD(arg0, M2C_UNK **, 0x58) = var_a3;
                }
                temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x58);
                if (temp_s0 != NULL) {
                    if (M2C_FIELD(temp_s0, s32 *, 0xDC) & 0xC0000) {
                        M2C_FIELD(arg0, M2C_UNK **, 0x58) = NULL;
                        return;
                    }
                    temp_fv1_3 = (f32) (M2C_FIELD(temp_s0, s16 *, 0) - M2C_FIELD(temp_s2, s16 *, 0));
                    temp_ft0_3 = (f32) (M2C_FIELD(temp_s0, s16 *, 2) - M2C_FIELD(temp_s2, s16 *, 2));
                    temp_fv0_5 = (f32) (M2C_FIELD(temp_s0, s16 *, 4) - M2C_FIELD(temp_s2, s16 *, 4));
                    temp_fv0_6 = (s32) sqrtf((temp_fv1_3 * temp_fv1_3) + (temp_ft0_3 * temp_ft0_3) + (temp_fv0_5 * temp_fv0_5));
                    M2C_FIELD(arg0, s16 *, 0x12) = (s16) temp_fv0_6;
                    if ((s16) temp_fv0_6 < M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)&D_80129804_program_800B82B0_1), s16 *, 0x30)) {
                        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 2);
                    }
                    temp_v1 = M2C_FIELD(arg0, s32 *, 0x20);
                    temp_v0_4 = temp_v1 | 2;
                    if (temp_v1 & 2) {
                        M2C_FIELD(arg0, s32 *, 0x20) = temp_v0_4;
                        var_s3 = 1;
                        if (!(temp_v0_4 & 8)) {
                            var_s3 = func_800D09A4_program_800B82B0_1(temp_s2, temp_s0, M2C_FIELD(arg0, s16 *, 0xE), var_a3);
                        }
                        temp_s3 = var_s3 & 0xFF;
                        temp_s4 = func_800D09A4_program_800B82B0_1(temp_s0, temp_s2, D_8012AD20_program_800B82B0_1);
                        if (((temp_s3 != 0) || (temp_s4 & 0xFF)) && (sp18 = (u16) M2C_FIELD(temp_s0, s16 *, 0) - (u16) M2C_FIELD(temp_s2, s16 *, 0), sp1A = (u16) M2C_FIELD(temp_s0, s16 *, 2) - (u16) M2C_FIELD(temp_s2, s16 *, 2), sp1C = (u16) M2C_FIELD(temp_s0, s16 *, 4) - (u16) M2C_FIELD(temp_s2, s16 *, 4), (func_80105BCC_program_800B82B0_1(M2C_FIELD(temp_s2, s32 *, 0xB0), temp_s2, &sp18, &D_8014BC20_program_800B82B0_1, M2C_FIELD(temp_s0, s32 *, 0xB0)) != 0))) {
                            var_v0 = temp_s4 & 0xFF;
                            if (temp_s3 != 0) {
                                M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 0x18);
                                var_v0 = temp_s4 & 0xFF;
                            }
                            if (var_v0 != 0) {
                                M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 0x40);
                            }
                            if (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)&D_80129804_program_800B82B0_1), s16 *, 0x32) >= M2C_FIELD(arg0, s16 *, 0x12)) {
                                var_v1 = &D_80129804_program_800B82B0_1;
                                if (M2C_FIELD(temp_s0, s16 *, 0xD4) != 0) {
                                    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 0x400);
                                    goto block_50;
                                }
                            } else {
                                goto block_51;
                            }
                        } else {
block_50:
block_51:
                            var_v1 = &D_80129804_program_800B82B0_1;
                        }
                        if ((M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)var_v1), s32 *, 0x20) & 2) && (func_800D1FB0_program_800B82B0_1(arg0) != 0)) {
                            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 0x20);
                        }
                    }
                }
            }
        }
    }
}
