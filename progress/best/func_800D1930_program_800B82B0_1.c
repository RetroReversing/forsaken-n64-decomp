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

extern u16 D_80129FFE_program_800B82B0_1;
u32 guRandom(void);
s32 func_800D09A4_program_800B82B0_1(void *, void *, s16); /* extern */
M2C_UNK func_800D0B60_program_800B82B0_1(void *, void *, void *, s32); /* extern */
extern f32 D_800B8A70_program_800B82B0_1;
extern f32 D_800B8A74_program_800B82B0_1;
extern f32 D_800B8A78_program_800B82B0_1;
extern f32 D_800B8A7C_program_800B82B0_1;
extern f32 D_800B8A80_program_800B82B0_1;
extern f32 D_800B8A84_program_800B82B0_1;
extern f32 D_800B8A88_program_800B82B0_1;
extern f32 D_800B8A8C_program_800B82B0_1;
extern M2C_UNK D_80127ED0_program_800B82B0_1;
extern M2C_UNK D_80129804_program_800B82B0_1;
extern M2C_UNK D_8012A520_program_800B82B0_1;
extern f32 D_8014ACB4_program_800B82B0_1;
extern f32 D_8014ACB8_program_800B82B0_1;

void func_800D1930_program_800B82B0_1(void *arg0) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_ft0;
    f32 var_ft0_2;
    s16 temp_v0;
    s32 temp_a1_2;
    s32 temp_s2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a3;
    u16 var_v0;
    u16 var_v0_2;
    u16 var_v0_3;
    u16 var_v0_4;
    u16 var_v0_5;
    u32 temp_ret;
    u32 temp_ret_2;
    u32 temp_ret_3;
    void *temp_a0;
    void *temp_a1;
    void *temp_s1;
    void *var_a0;

    if (M2C_FIELD(arg0, s16 *, 0x4C) != 0) {
        temp_v0 = (u16) M2C_FIELD(arg0, s16 *, 0x4C) - D_80129FFE_program_800B82B0_1;
        M2C_FIELD(arg0, s16 *, 0x4C) = temp_v0;
        if (temp_v0 & 0x8000) {
            M2C_FIELD(arg0, s16 *, 0x4C) = 0;
        }
    }
    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x58);
    if ((M2C_FIELD(arg0, s32 *, 0x20) & 0x6000) && (M2C_FIELD(arg0, s16 *, 0x4C) == 0) && (func_800D09A4_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0x64), M2C_FIELD(arg0, M2C_UNK **, 0x40), M2C_FIELD(arg0, s16 *, 0xE)) != 0) && ((temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x64), temp_a1 = M2C_FIELD(arg0, M2C_UNK **, 0x40), temp_fv1 = (f32) (M2C_FIELD(temp_a0, s16 *, 0) - M2C_FIELD(temp_a1, s16 *, 0)), temp_ft0 = (f32) (M2C_FIELD(temp_a0, s16 *, 2) - M2C_FIELD(temp_a1, s16 *, 2)), temp_fv0 = (f32) (M2C_FIELD(temp_a0, s16 *, 4) - M2C_FIELD(temp_a1, s16 *, 4)), temp_s2 = (s32) sqrtf((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0)), ((M2C_FIELD(arg0, s32 *, 0x20) & 0x4000) != 0)) || ((f32) temp_s2 < D_800B8A70_program_800B82B0_1)) && ((s32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)&D_80129804_program_800B82B0_1), u16 *, 0x2A) >= (guRandom() % 100))) {
        M2C_FIELD(arg0, s16 *, 0x4C) = 0x3C;
        M2C_FIELD(arg0, u16 *, 0x4E) = 0U;
        if (guRandom() & 1) {
            if (!(M2C_FIELD(arg0, s32 *, 0x1C) & 0x4000)) {
                var_v0 = M2C_FIELD(arg0, u16 *, 0x4E) | 8;
            } else {
                goto block_14;
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x2000) {
            var_v0 = M2C_FIELD(arg0, u16 *, 0x4E) | 8;
        } else {
block_14:
            var_v0 = M2C_FIELD(arg0, u16 *, 0x4E) | 4;
        }
        M2C_FIELD(arg0, u16 *, 0x4E) = var_v0;
        temp_ret = guRandom();
        if (temp_ret == ((temp_ret / 3) * 3)) {
            if (guRandom() & 1) {
                if (!(M2C_FIELD(arg0, s32 *, 0x1C) & 0x8000)) {
                    var_v0_2 = M2C_FIELD(arg0, u16 *, 0x4E) | 0x10;
                } else {
                    goto block_21;
                }
            } else if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x10000) {
                var_v0_2 = M2C_FIELD(arg0, u16 *, 0x4E) | 0x10;
            } else {
block_21:
                var_v0_2 = M2C_FIELD(arg0, u16 *, 0x4E) | 0x20;
            }
            M2C_FIELD(arg0, u16 *, 0x4E) = var_v0_2;
        }
        if (D_800B8A74_program_800B82B0_1 < (f32) temp_s2) {
            var_v0_3 = M2C_FIELD(arg0, u16 *, 0x4E) | 1;
        } else {
            var_v0_3 = M2C_FIELD(arg0, u16 *, 0x4E) | 2;
        }
        M2C_FIELD(arg0, u16 *, 0x4E) = var_v0_3;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x20) & 0x8000) && (M2C_FIELD(arg0, s16 *, 0x4C) == 0) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)&D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x6000)) {
        if (func_800D09A4_program_800B82B0_1(M2C_FIELD(arg0, M2C_UNK **, 0x64), M2C_FIELD(arg0, M2C_UNK **, 0x44), M2C_FIELD(arg0, s16 *, 0xE)) != 0) {
            M2C_FIELD(arg0, s16 *, 0x4C) = 0x3C;
            M2C_FIELD(arg0, u16 *, 0x4E) = 0U;
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 0x10000);
        }
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x20);
    temp_a1_2 = temp_v1 & 0xFFFF5F7F;
    M2C_FIELD(arg0, s32 *, 0x20) = temp_a1_2;
    if (temp_s1 != NULL) {
        if ((temp_v1 & 8) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)&D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x400)) {
            if (M2C_FIELD(temp_s1, u16 *, 0xDC) & 0x800) {
                M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_a1_2 | 0x800);
                M2C_FIELD(arg0, u8 *, 0x19) = (u8) M2C_FIELD(temp_s1, u8 *, 0xE1);
            }
            if (M2C_FIELD(temp_s1, u16 *, 0xDC) & 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 0x1000);
                M2C_FIELD(arg0, u8 *, 0x1A) = (u8) M2C_FIELD(temp_s1, u8 *, 0xE2);
            }
        }
        temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_v1_2 & 0x40) {
            if ((temp_v1_2 & 0x800) && (M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)&D_80129804_program_800B82B0_1), s32 *, 0x20) & 0x400)) {
                var_ft0 = M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x19) * 8) + (s8 *)&D_80127ED0_program_800B82B0_1), f32 *, 4);
            } else {
                var_ft0 = D_800B8A78_program_800B82B0_1;
            }
            var_ft0_2 = var_ft0 * (D_800B8A7C_program_800B82B0_1 / (f32) M2C_FIELD(arg0, s16 *, 0x12));
            if (D_800B8A80_program_800B82B0_1 < var_ft0_2) {
                var_ft0_2 = D_800B8A80_program_800B82B0_1;
            }
            if (var_ft0_2 < D_800B8A84_program_800B82B0_1) {
                var_ft0_2 = D_800B8A84_program_800B82B0_1;
            }
            if ((func_800D09A4_program_800B82B0_1(temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0x64), (s16) (s32) *(f32 *)(((((s32) (var_ft0_2 * D_800B8A88_program_800B82B0_1) + 0x400) & 0xFFF) * 2) + (s8 *)&D_8012A520_program_800B82B0_1)) & 0xFF) && (((M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 0x80), ((M2C_FIELD(temp_s1, u16 *, 0xDC) & 0x800) != 0)) && (temp_ret_2 = guRandom(), var_a3 = MULT_HI(temp_ret_2, 0x51EB851F), var_a0 = temp_s1 + 0x6C, (((s32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)&D_80129804_program_800B82B0_1), u16 *, 0x28) < (temp_ret_2 % 100)) == 0))) || ((M2C_FIELD(temp_s1, u16 *, 0xDC) & 0x1000) && (temp_ret_3 = guRandom(), var_a3 = MULT_HI(temp_ret_3, 0x51EB851F), var_a0 = temp_s1 + 0x6C, (((s32) M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + (s8 *)&D_80129804_program_800B82B0_1), u16 *, 0x2A) < (temp_ret_3 % 100)) == 0))))) {
                func_800D0B60_program_800B82B0_1(var_a0, temp_s1, M2C_FIELD(arg0, M2C_UNK **, 0x64), var_a3);
                M2C_FIELD(arg0, s16 *, 0x4C) = 0xF;
                M2C_FIELD(arg0, u16 *, 0x4E) = 0U;
                if (D_8014ACB4_program_800B82B0_1 < 0.0f) {
                    var_v0_4 = 4;
                    if (!(M2C_FIELD(arg0, s32 *, 0x1C) & 0x4000)) {
                        var_v0_4 = 8;
                    }
                } else {
                    var_v0_4 = 8;
                    if (!(M2C_FIELD(arg0, s32 *, 0x1C) & 0x2000)) {
                        var_v0_4 = 4;
                    }
                }
                M2C_FIELD(arg0, u16 *, 0x4E) = var_v0_4;
                if (D_8014ACB8_program_800B82B0_1 < D_800B8A8C_program_800B82B0_1) {
                    if (!(M2C_FIELD(arg0, s32 *, 0x1C) & 0x8000)) {
                        var_v0_5 = M2C_FIELD(arg0, u16 *, 0x4E) | 0x10;
                    } else {
                        goto block_64;
                    }
                } else if (M2C_FIELD(arg0, s32 *, 0x1C) & 0x10000) {
                    var_v0_5 = M2C_FIELD(arg0, u16 *, 0x4E) | 0x10;
                } else {
block_64:
                    var_v0_5 = M2C_FIELD(arg0, u16 *, 0x4E) | 0x20;
                }
                M2C_FIELD(arg0, u16 *, 0x4E) = var_v0_5;
            }
        }
    }
}
