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
void func_800E5B04_program_800B82B0_1(void *, void *); /* matched callee */
u32 func_800E548C_program_800B82B0_1(M2C_UNK *);    /* extern */
M2C_UNK func_800E9150_program_800B82B0_1(s32, void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_800E93F8_program_800B82B0_1(s32, void *, M2C_UNK); /* extern */
M2C_UNK func_800EA160_program_800B82B0_1(s32, s32, void *, M2C_UNK); /* extern */
M2C_UNK func_800EE7B8_program_800B82B0_1(void *, void *); /* extern */
M2C_UNK func_800F32BC_program_800B82B0_1(M2C_UNK);  /* extern */
s32 func_80105BCC_program_800B82B0_1(s32, void *, s16 *, M2C_UNK *, s32); /* extern */
M2C_UNK sfxStart3D(M2C_UNK, M2C_UNK *, void *, M2C_UNK, f32); /* extern */
extern f32 D_800B94F0_program_800B82B0_1;
extern s32 D_8014B788_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;
extern M2C_UNK D_8014C5A0_program_800B82B0_1;
extern void *D_8014EB2C_program_800B82B0_1;

void func_800EEC10_program_800B82B0_1(void *arg0) {
    s16 sp18[3];
    s16 temp_v1;
    s32 temp_a0;
    s32 temp_v1_3;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_v0;
    u8 temp_v1_2;
    void *temp_v1_4;
    void *var_s0;
    void *var_s3;

    if ((M2C_FIELD(arg0, s16 *, 0x7E) == 0) || (temp_v1 = M2C_FIELD(arg0, s16 *, 0x7C), ((temp_v1 < 8) != 0))) {
        sfxStart3D(1, &D_8014C5A0_program_800B82B0_1, arg0, 0, D_800B94F0_program_800B82B0_1);
        func_800F32BC_program_800B82B0_1(0xF);
        func_800EA160_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x40), arg0, 0x2FF);
        if (M2C_FIELD(arg0, u8 *, 0x8C) != 0) {
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = 0;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) -((func_800E27CC_program_800B82B0_1() & 0xF) + 8);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = 0;
            func_800E9150_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, &D_8014BC20_program_800B82B0_1, 4);
            M2C_FIELD(arg0, s16 *, 0x7C) = 0;
            return;
        }
        func_800E93F8_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, 2);
        M2C_FIELD(arg0, s16 *, 0x7C) = 0;
        return;
    }
    if (temp_v1 < 0x3F89) {
        var_s0 = D_8014EB2C_program_800B82B0_1;
        var_s3 = NULL;
        if (var_s0 != NULL) {
loop_9:
            if (!(M2C_FIELD(var_s0, s32 *, 0xDC) & 0x020C0000)) {
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(var_s0, u16 *, 0) - M2C_FIELD(arg0, u16 *, 0));
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(var_s0, u16 *, 2) - M2C_FIELD(arg0, u16 *, 2));
                M2C_FIELD(&D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(var_s0, u16 *, 4) - M2C_FIELD(arg0, u16 *, 4));
                temp_v0 = func_800E548C_program_800B82B0_1(&D_8014BC20_program_800B82B0_1);
                if (temp_v0 < 0x1000U) {
                    temp_v1_2 = M2C_FIELD(var_s0, u8 *, 0xE0);
                    if (temp_v1_2 != 1) {
                        var_v0 = temp_v0 < 0xC00U;
                        if ((s32) temp_v1_2 >= 2) {
                            var_v0 = temp_v0 < 0xC00U;
                            if (temp_v1_2 != 2) {

                            } else {
                                temp_v1_3 = M2C_FIELD(var_s0, s32 *, 0x168);
                                if (temp_v1_3 & 0x8000) {
                                    var_v0 = temp_v0 < 0xC00U;
                                    if (temp_v0 < (u32) M2C_FIELD(var_s0, u32 *, 0x16C)) {
                                        M2C_FIELD(var_s0, u32 *, 0x16C) = temp_v0;
                                        goto block_25;
                                    }
                                } else {
                                    M2C_FIELD(var_s0, s32 *, 0x168) = (s32) (temp_v1_3 | 0x8000);
                                    M2C_FIELD(var_s0, u32 *, 0x16C) = temp_v0;
block_25:
                                    M2C_FIELD(var_s0, M2C_UNK **, 0x170) = arg0;
                                    goto block_26;
                                }
                            }
                        }
                        goto block_27;
                    }
                    temp_v1_4 = D_8014B788_program_800B82B0_1 + (M2C_FIELD(var_s0, s16 *, 0xF4) * 0x84);
                    if ((u8) M2C_FIELD(temp_v1_4, u8 *, 0x50) < 0x2DU) {
                        temp_a0 = M2C_FIELD(temp_v1_4, s32 *, 0x20);
                        if (temp_a0 & 0x8000) {
                            var_v0 = temp_v0 < 0xC00U;
                            if (temp_v0 < (u32) M2C_FIELD(temp_v1_4, u32 *, 0x48)) {
                                M2C_FIELD(temp_v1_4, u32 *, 0x48) = temp_v0;
                                goto block_20;
                            }
                        } else {
                            M2C_FIELD(temp_v1_4, s32 *, 0x20) = (s32) (temp_a0 | 0x8000);
                            M2C_FIELD(temp_v1_4, u32 *, 0x48) = temp_v0;
block_20:
                            M2C_FIELD(temp_v1_4, M2C_UNK **, 0x44) = arg0;
                            goto block_26;
                        }
                        goto block_27;
                    }
                    goto block_34;
                }
block_26:
                var_v0 = temp_v0 < 0xC00U;
block_27:
                var_v0_2 = temp_v0 < 0x100U;
                if ((var_v0 != 0) && (var_s3 == NULL)) {
                    if (var_s0 != M2C_FIELD(arg0, s32 *, 0x40)) {
                        sp18[0] = M2C_FIELD(var_s0, u16 *, 0) - M2C_FIELD(arg0, u16 *, 0);
                        sp18[1] = M2C_FIELD(var_s0, u16 *, 2) - M2C_FIELD(arg0, u16 *, 2);
                        sp18[2] = M2C_FIELD(var_s0, u16 *, 4) - M2C_FIELD(arg0, u16 *, 4);
                        if (func_80105BCC_program_800B82B0_1(M2C_FIELD(arg0, s32 *, 0x28), arg0, sp18, &D_8014BC20_program_800B82B0_1, M2C_FIELD(var_s0, s32 *, 0xB0)) != 0) {
                            var_s3 = var_s0;
                        }
                    }
                    var_v0_2 = temp_v0 < 0x100U;
                }
                if (var_v0_2 == 0) {
                    goto block_34;
                }
                func_800E5B04_program_800B82B0_1(&D_8014BC20_program_800B82B0_1, arg0 + 8);
                M2C_FIELD(arg0, s16 *, 0x7E) = 0;
                return;
            }
block_34:
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x134);
            if (var_s0 == NULL) {
                goto block_35;
            }
            goto loop_9;
        }
block_35:
        func_800EE7B8_program_800B82B0_1(arg0, var_s3);
    }
}
