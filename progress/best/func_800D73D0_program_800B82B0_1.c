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

M2C_UNK func_800D0B60_program_800B82B0_1(s32, void *, s32); /* extern */
void *func_800D1038_program_800B82B0_1(s32, void *, void *, M2C_UNK); /* extern */
void *func_800D1184_program_800B82B0_1(s32, void *); /* extern */
void *func_800D8484_program_800B82B0_1(s32, void *, void *); /* extern */
M2C_UNK func_800E2284_program_800B82B0_1(void *);   /* extern */
extern f32 D_800B8D20_program_800B82B0_1;
extern f32 D_800B8D24_program_800B82B0_1;
extern f32 D_800B8D28_program_800B82B0_1;
extern f32 D_800B8D2C_program_800B82B0_1;
extern f32 D_800B8D30_program_800B82B0_1;
extern M2C_UNK D_8014ACB0_program_800B82B0_1;
extern f32 D_8014ACB4_program_800B82B0_1;
extern M2C_UNK D_8014B790_program_800B82B0_1;

void func_800D73D0_program_800B82B0_1(void *arg0) {
    volatile u64 scratch;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 var_v0;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    temp_s2 = M2C_FIELD(arg0, M2C_UNK **, 0x64);
    if (*M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    } else {
        temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x5C);
        if (temp_s1 != NULL) {
            func_800D0B60_program_800B82B0_1(temp_s2 + 0x6C, temp_s2, temp_s1 + 0xC);
            M2C_FIELD(arg0, f32 *, 0x24) = (f32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4);
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 8);
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0xC);
            if (M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4) < D_800B8D20_program_800B82B0_1) {
                var_v0 = M2C_FIELD(arg0, s32 *, 0x1C) | 0x40;
                goto block_7;
            }
            if (D_800B8D24_program_800B82B0_1 < M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4)) {
                var_v0 = M2C_FIELD(arg0, s32 *, 0x1C) | 0x80;
block_7:
                M2C_FIELD(arg0, s32 *, 0x1C) = var_v0;
            }
            if ((D_8014ACB4_program_800B82B0_1 < D_800B8D28_program_800B82B0_1) && (D_800B8D2C_program_800B82B0_1 < D_8014ACB4_program_800B82B0_1)) {
                M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 1);
            }
            temp_fv1 = (f32) (M2C_FIELD(temp_s2, s16 *, 0) - M2C_FIELD(temp_s1, s16 *, 0xC));
            temp_fv0 = (f32) (M2C_FIELD(temp_s2, s16 *, 4) - M2C_FIELD(temp_s1, s16 *, 0x10));
            if (((temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0)) < D_800B8D30_program_800B82B0_1) {
                if (*M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 4) != 0) {
                    temp_v0 = func_800D1038_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0x60), 1);
                    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = temp_v0;
                    if (temp_v0 != NULL) {
                        *M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 4) = 0;
                        if (M2C_FIELD(arg0, M2C_UNK **, 0x5C) != NULL) {
                            M2C_FIELD(arg0, M2C_UNK **, 0x60) = temp_s1;
                        } else {
                            goto block_17;
                        }
                    } else {
block_17:
                        M2C_FIELD(arg0, M2C_UNK **, 0x5C) = func_800D8484_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0x60));
                        goto block_33;
                    }
                } else if (*M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 8) != 0) {
                    temp_v0_2 = func_800D1038_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0x60), 2);
                    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = temp_v0_2;
                    if (temp_v0_2 != NULL) {
                        *M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 8) = 0;
                        if (M2C_FIELD(arg0, M2C_UNK **, 0x5C) != NULL) {
                            M2C_FIELD(arg0, M2C_UNK **, 0x60) = temp_s1;
                        } else {
                            goto block_23;
                        }
                    } else {
block_23:
                        M2C_FIELD(arg0, M2C_UNK **, 0x5C) = func_800D8484_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0x60));
                        goto block_33;
                    }
                } else if (*M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 0xC) != 0) {
                    temp_v0_3 = func_800D1038_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0x60), 8);
                    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = temp_v0_3;
                    if (temp_v0_3 != NULL) {
                        *M2C_FIELD(&D_8014B790_program_800B82B0_1, s32 **, 0xC) = 0;
                        if (M2C_FIELD(arg0, M2C_UNK **, 0x5C) != NULL) {
                            M2C_FIELD(arg0, M2C_UNK **, 0x60) = temp_s1;
                        } else {
                            goto block_29;
                        }
                    } else {
block_29:
                        M2C_FIELD(arg0, M2C_UNK **, 0x5C) = func_800D8484_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0x60));
                        goto block_33;
                    }
                } else {
                    temp_v0_4 = func_800D8484_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0x60));
                    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = temp_v0_4;
                    if (temp_v0_4 != NULL) {
                        if (M2C_FIELD(temp_v0_4, u16 *, 4) != 0) {
                            M2C_FIELD(arg0, M2C_UNK **, 0x5C) = func_800D1184_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s1);
                        }
block_33:
                        if (M2C_FIELD(arg0, M2C_UNK **, 0x5C) != NULL) {
                            M2C_FIELD(arg0, M2C_UNK **, 0x60) = temp_s1;
                        } else {
                            goto block_36;
                        }
                    } else {
block_36:
                        M2C_FIELD(arg0, M2C_UNK **, 0x5C) = func_800D1184_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 8), temp_s1);
                        M2C_FIELD(arg0, M2C_UNK **, 0x60) = temp_s1;
                    }
                }
            }
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0x60) = NULL;
            M2C_FIELD(arg0, M2C_UNK **, 0x5C) = (void *) M2C_FIELD(temp_s2, M2C_UNK **, 0xBC);
        }
    }
    func_800E2284_program_800B82B0_1(arg0);
}
