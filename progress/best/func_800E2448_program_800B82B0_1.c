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

void func_800DF004_program_800B82B0_1(void *); /* matched callee */
void func_800E074C_program_800B82B0_1(void *); /* matched callee */
void func_800E1C3C_program_800B82B0_1(void *); /* matched callee */
void stopTimerRecord(f32 *, s32); /* matched callee */
void timerRecordStamp(s32); /* matched callee */
M2C_UNK func_800CB748_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800DF264_program_800B82B0_1(void *);   /* extern */
s32 func_800E0804_program_800B82B0_1(s32);          /* extern */
M2C_UNK func_800E1834_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800E1F0C_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F9960_program_800B82B0_1(void *);   /* extern */
M2C_UNK func_800F9990_program_800B82B0_1(void *);   /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, s32, M2C_UNK, f32); /* extern */
extern f32 D_800B90D0_program_800B82B0_1;
extern M2C_UNK D_80128080_program_800B82B0_1;
extern M2C_UNK D_80129FFC_program_800B82B0_1;
extern f32 D_8013769C_program_800B82B0_1;
extern s32 D_8014AFD0_program_800B82B0_1;
extern void *D_8014B7A0_program_800B82B0_1;
extern void *D_8014B7A8_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;

void func_800E2448_program_800B82B0_1(void) {
    M2C_UNK (*temp_v0_3)(void *);
    f32 temp_fs0;
    s16 temp_v1_2;
    s32 *temp_a0_3;
    s32 temp_v1_5;
    s32 var_v0;
    u16 temp_a0;
    u16 temp_a0_2;
    u16 temp_a1;
    u16 temp_v0;
    u16 temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_3;
    u16 temp_v1_4;
    u16 var_v0_2;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s2;
    void *var_a0;
    void *var_s0;
    void *var_s0_2;

    timerRecordStamp((s32) &D_8013769C_program_800B82B0_1);
    D_8014AFD0_program_800B82B0_1 = 0x2000;
    if (!(D_8014E308_program_800B82B0_1 & 0x2060)) {
        var_s0 = D_8014B7A8_program_800B82B0_1;
        if (var_s0 != NULL) {
            do {
                temp_s1 = M2C_FIELD(var_s0, M2C_UNK **, 0x64);
                temp_v1 = M2C_FIELD(temp_s1, u16 *, 0xDC);
                temp_s2 = M2C_FIELD(var_s0, M2C_UNK **, 0x7C);
                if (temp_v1 & 8) {
                    func_800E1C3C_program_800B82B0_1(temp_s1);
                    var_s0 = temp_s2;
                } else if (temp_v1 & 4) {
                    func_800E1834_program_800B82B0_1(temp_s1);
                    var_s0 = temp_s2;
                } else {
                    var_a0 = M2C_FIELD(var_s0, M2C_UNK **, 0x14);
                    if (var_a0 != NULL) {
                        do {
                            temp_v0 = M2C_FIELD(var_a0, u16 *, 0x84) - M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
                            M2C_FIELD(var_a0, u16 *, 0x84) = temp_v0;
                            if (temp_v0 & 0x8000) {
                                M2C_FIELD(var_a0, u16 *, 0x84) = 0U;
                            }
                            temp_v0_2 = M2C_FIELD(var_a0, u16 *, 0x80) - M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2);
                            M2C_FIELD(var_a0, u16 *, 0x80) = temp_v0_2;
                            if (temp_v0_2 & 0x8000) {
                                M2C_FIELD(var_a0, u16 *, 0x80) = 0U;
                            }
                            var_a0 = M2C_FIELD(var_a0, M2C_UNK **, 0x7C);
                        } while (var_a0 != NULL);
                    }
                    func_800F9960_program_800B82B0_1(M2C_FIELD(var_s0, M2C_UNK **, 0x64));
                    func_800F9990_program_800B82B0_1(M2C_FIELD(var_s0, M2C_UNK **, 0x64));
                    M2C_FIELD(var_s0, s32 *, 0x24) = 0;
                    M2C_FIELD(var_s0, s32 *, 0x28) = 0;
                    M2C_FIELD(var_s0, s32 *, 0x2C) = 0;
                    M2C_FIELD(var_s0, s32 *, 0x1C) = (s32) (M2C_FIELD(var_s0, s32 *, 0x1C) & 0x20000);
                    temp_v0_3 = (&D_80128080_program_800B82B0_1)[M2C_FIELD(var_s0, u16 *, 2)];
                    if (temp_v0_3 != NULL) {
                        temp_v0_3(var_s0);
                    }
                    M2C_FIELD(var_s0, s32 *, 0x1C) = (s32) (M2C_FIELD(var_s0, s32 *, 0x1C) & 0xFFFDFFFF);
                    func_800E1F0C_program_800B82B0_1(var_s0);
                    if (M2C_FIELD(var_s0, u16 *, 0x70) & 0x17) {
                        temp_v1_2 = M2C_FIELD(var_s0, s16 *, 0x6A);
                        temp_a1 = M2C_FIELD(var_s0, u16 *, 0x68) + (temp_v1_2 * M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0));
                        M2C_FIELD(var_s0, u16 *, 0x68) = temp_a1;
                        if (temp_v1_2 > 0) {
                            temp_v1_3 = (u16) M2C_FIELD(var_s0, s16 *, 0x6C);
                            if ((s16) temp_a1 >= M2C_FIELD(var_s0, s16 *, 0x6C)) {
                                if (M2C_FIELD(var_s0, u16 *, 0x70) & 1) {
                                    var_v0 = temp_v1_3 - M2C_FIELD(var_s0, u16 *, 0x6E);
                                    goto block_26;
                                }
                                temp_a0 = M2C_FIELD(var_s0, u16 *, 0x70);
                                M2C_FIELD(var_s0, u16 *, 0x68) = temp_v1_3;
                                if (!(temp_a0 & 0x10)) {
                                    var_v0_2 = temp_a0 & 0xFFF9;
                                    goto block_30;
                                }
                                goto block_28;
                            }
                        } else {
                            temp_a0_2 = (u16) M2C_FIELD(var_s0, s16 *, 0x6C);
                            if (M2C_FIELD(var_s0, s16 *, 0x6C) >= (s16) temp_a1) {
                                if (M2C_FIELD(var_s0, u16 *, 0x70) & 1) {
                                    var_v0 = temp_a0_2 - M2C_FIELD(var_s0, u16 *, 0x6E);
block_26:
                                    M2C_FIELD(var_s0, u16 *, 0x68) = (u16) (temp_a1 - var_v0);
                                } else {
                                    temp_v1_4 = M2C_FIELD(var_s0, u16 *, 0x70);
                                    M2C_FIELD(var_s0, u16 *, 0x68) = temp_a0_2;
                                    if (temp_v1_4 & 0x10) {
block_28:
                                        func_800E074C_program_800B82B0_1(var_s0);
                                    } else {
                                        var_v0_2 = temp_v1_4 & 0xFFF9;
block_30:
                                        M2C_FIELD(var_s0, u16 *, 0x70) = var_v0_2;
                                    }
                                }
                            }
                        }
                    }
                    temp_a0_3 = M2C_FIELD(temp_s1, s32 **, 0xBC);
                    if ((temp_a0_3 != NULL) && (M2C_FIELD(var_s0, s32 *, 8) & *temp_a0_3)) {
                        M2C_FIELD(var_s0, s32 **, 0x3C) = temp_a0_3;
                    }
                    if (M2C_FIELD(var_s0, s32 *, 0x20) & 0x20000) {
                        func_800CB748_program_800B82B0_1(var_s0, temp_s1);
                    }
                    var_s0 = temp_s2;
                }
            } while (var_s0 != NULL);
        }
        var_s0_2 = D_8014B7A0_program_800B82B0_1;
        if (var_s0_2 != NULL) {
            temp_fs0 = D_800B90D0_program_800B82B0_1;
            do {
                temp_s1_2 = M2C_FIELD(var_s0_2, M2C_UNK **, 8);
                temp_v1_5 = M2C_FIELD(var_s0_2, s32 *, 0) - M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0);
                M2C_FIELD(var_s0_2, s32 *, 0) = temp_v1_5;
                if (temp_v1_5 <= 0) {
                    if (func_800E0804_program_800B82B0_1(M2C_FIELD(var_s0_2, s32 *, 4)) != 0) {
                        sfxStart3D(0xC, &D_8014C5A0_program_800B82B0_1, M2C_FIELD(var_s0_2, s32 *, 4) + 4, 0, temp_fs0);
                    }
                    func_800DF264_program_800B82B0_1(var_s0_2);
                    func_800DF004_program_800B82B0_1(var_s0_2);
                }
                var_s0_2 = temp_s1_2;
            } while (var_s0_2 != NULL);
        }
        stopTimerRecord(&D_8013769C_program_800B82B0_1, 0);
    }
}
