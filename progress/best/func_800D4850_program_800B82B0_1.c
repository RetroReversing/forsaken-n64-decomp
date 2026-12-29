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

M2C_UNK func_800D08BC_program_800B82B0_1(f32, s32, s16 *, void *, M2C_UNK *, s32); /* extern */
M2C_UNK func_800D0DCC_program_800B82B0_1(void *, s16 *, M2C_UNK *); /* extern */
void *func_800E8588_program_800B82B0_1(void *, void *, s16 *, u8); /* extern */
M2C_UNK func_800E894C_program_800B82B0_1(void *, void *, s16 *, u8); /* extern */
M2C_UNK func_8010B144_program_800B82B0_1(void *, void *, M2C_UNK *); /* extern */
extern M2C_UNK D_80129804_program_800B82B0_1;
extern M2C_UNK D_8012D468_program_800B82B0_1;
extern M2C_UNK D_8012D588_program_800B82B0_1;
extern M2C_UNK D_8014ACB0_program_800B82B0_1;
extern M2C_UNK D_8014BC10_program_800B82B0_1;

void func_800D4850_program_800B82B0_1(void *arg0) {
    M2C_UNK sp18;
    s16 sp20;
    s16 sp22;
    s16 sp24;
    s16 sp28[3];
    void **sp30;
    M2C_UNK *temp_v0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_v0;
    s32 var_v0_2;
    u16 temp_v1_7;
    u8 temp_v1_3;
    u8 temp_v1_5;
    void **temp_v0_2;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_s0;
    void *temp_s4;
    void *temp_s5;
    void *temp_v0_3;
    void *temp_v0_6;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_4;
    void *temp_v1_6;
    void *var_s1;
    void *var_s7;
    void *var_v1;
    void *var_v1_2;
    void *var_v1_3;

    temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
    temp_s4 = M2C_FIELD(arg0, M2C_UNK **, 0x58);
    var_s1 = temp_a0;
    if (temp_a0 != NULL) {
        temp_v0 = "@(\0\0=\xcc\xcc\xcd=zC\xfe\0<\0\xb4\0\0\0\0A \0\0\0\0\0\0\0\0\0\0\xc24\0\0\0\0\0\0\0\0\0\0\0\0\0\x04@(\0\0=\xb8Q\xec=zC\xfe\0\0\0d\0\x04\0\0@@\0\0\0\0\0\0\0\0\0\0\xc1\xa0\0\0B\xb4\0\0\0\0\0\0\0\0\0\0@\0\0\0=\\=\x8f\\)\0\x07\0d\0\x03\0\0A \0\0\xc2p\0\0Bp\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\0\0@@\0\0=\x85\x1e\xb8=zC\xfe\0\n\0\xfa\0\x06\0\0@\xa0\0\0\0\0\0\0\0\0\0\0\xc1 \0\0B\xa0\0\0\0\0\0\0\0\0\x01\x06@(\0\0=\x85\x1e\xb8=zC\xfe\0\x04\0d\0\x04\0\0@@\0\0\0\0\0\0\0\0\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\x01\x06@(\0\0=\x85\x1e\xb8=zC\xfe\0\x01\0<\0\x02\0\0Ap\0\0\xc24\0\0B4\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\0\0@(\0\0=\x85\x1e\xb8=zC\xfe\x01@\0d\0\0\0\0@@\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\0\0E\0\0\0\0\0\x01\x05@\x80\0\0=\x85\x1e\xb8=\x8f\\)\0\x1e\0\x1e\0\0\0\0@@\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\v@\0\0\0=\x85\x1e\xb8=\x8f\\)\0\0\0\n\0\x02\0\0A \0\0´\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0@\x80\0\0=\xca\xc0\x83=\x8f\\)\0\x07\0d\0\x03\0\0A \0\0\0\0\0\0\0\0\0\0\0\0\0\0B\xb4\0\0\0\0\0\0\0\0\0\x07@\0\0\0=\x85\x1e\xb8=\x8f\\)\0\0\0d\0\x04\0\0@@\0\0\0\0\0\0\0\0\0\0\0\0\0\0B\xb4\0\0\0\0\0\0\0\0\x01\x06@\0\0\0=\xb8Q\xec=\x8f\\)\0\xc8\0d\0\0\0\0Ap\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\x01@\0\0\0=\x85\x1e\xb8=\x8f\\)\0\x14\0\xc8\0\x04\0\0A\x10\0\0\0\0\0\0\0\0\0\0\xc24\0\0B4\0\0\0\0\0\0\0\0\x01\x06@\x80\0\0=\x85\x1e\xb8=\x8f\\)\x01\x90\x01\x90\0\x01\0\0A\x90\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\x01@\x80\0\0=\x85\x1e\xb8=\x8f\\)\0\x14\0x\0\x02\0\0B4\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\0\x01\v@\x80\0\0=\x85\x1e\xb8=\x8f\\)\0\x05\x01\xe0\0H\0\0C\xb4\0\0\0\0\0\0\0\0\0\0\xc24";
        temp_v0_2 = M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), void ***, 8);
        var_s7 = temp_v0_2 + 0xC;
        sp30 = temp_v0_2;
        do {
            M2C_FIELD(var_s1, s32 *, 8) = 0;
            if (temp_s4 != NULL) {
                temp_s0 = var_s1 + 0x1C;
                temp_s5 = *sp30;
                func_8010B144_program_800B82B0_1(temp_s0, temp_s5 + (M2C_FIELD(var_s1, s16 *, 0x70) * 8), &D_8014BC10_program_800B82B0_1);
                sp20 = M2C_FIELD(var_s1, u16 *, 0x68) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 2);
                sp22 = M2C_FIELD(var_s1, u16 *, 0x6A) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 6);
                sp24 = M2C_FIELD(var_s1, u16 *, 0x6C) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 0xA);
                func_8010B144_program_800B82B0_1(temp_s0, M2C_FIELD(var_s7, M2C_UNK **, -8), &D_8014BC10_program_800B82B0_1);
                sp28[0] = M2C_FIELD(var_s1, u16 *, 0x68) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 2);
                sp28[1] = M2C_FIELD(var_s1, u16 *, 0x6A) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 6);
                sp28[2] = M2C_FIELD(var_s1, u16 *, 0x6C) + M2C_FIELD(&D_8014BC10_program_800B82B0_1, u16 *, 0xA);
                temp_v1 = (M2C_FIELD(var_s1, u16 *, 0) * 0x30) + temp_v0;
                if (M2C_FIELD(temp_v1, s16 *, 0x10) == 0) {
                    var_a0 = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x64), u16 *, 0x2C) << 0x10) >> 0x11;
                    if (var_a0 < 0x10) {
                        var_a0 = 0x10;
                    }
                    if (M2C_FIELD(temp_v1, u8 *, 0x2E) != 0) {
                        var_v1 = (M2C_FIELD(temp_v1, u8 *, 0x2F) * 0x18) + &D_8012D588_program_800B82B0_1;
                    } else {
                        var_v1 = (M2C_FIELD(temp_v1, s16 *, 0x2C) * 2) + ((M2C_FIELD(temp_v1, u8 *, 0x2F) << 5) + &D_8012D468_program_800B82B0_1);
                    }
                    temp_a0_2 = var_a0 + M2C_FIELD(var_v1, s16 *, 2);
                    func_800D08BC_program_800B82B0_1(M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), f32 *, 0x24), temp_a0_2, sp28, temp_s4, &sp18, temp_a0_2);
                    func_800D0DCC_program_800B82B0_1(var_s1 + 0x3C, sp28, &sp18);
                    M2C_FIELD(var_s1, s32 *, 8) = (s32) (M2C_FIELD(var_s1, s32 *, 8) | M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0));
                    M2C_FIELD(var_s1, f32 *, 0xC) = (f32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4);
                    M2C_FIELD(var_s1, f32 *, 0x10) = (f32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 8);
                    M2C_FIELD(var_s1, s32 *, 0x14) = (s32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0xC);
                    if ((f32) M2C_FIELD(var_s1, s16 *, 0x84) <= 0.0f) {
                        temp_fv1 = M2C_FIELD(var_s1, f32 *, 0xC);
                        temp_v0_3 = (M2C_FIELD(var_s1, u16 *, 0) * 0x30) + temp_v0;
                        temp_fv0 = M2C_FIELD(temp_v0_3, f32 *, 0x14);
                        if (temp_fv1 < temp_fv0) {
                            temp_ft0 = -temp_fv0;
                            if (temp_ft0 < temp_fv1) {
                                temp_fv1_2 = M2C_FIELD(var_s1, f32 *, 0x10);
                                if ((temp_fv1_2 < temp_fv0) && (temp_ft0 < temp_fv1_2)) {
                                    temp_ft1 = M2C_FIELD(temp_v0_3, f32 *, 0x28);
                                    if ((temp_ft1 == 0.0f) || (temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x64), temp_fv1_3 = (f32) (M2C_FIELD(temp_s4, s16 *, 0) - M2C_FIELD(temp_a0_3, s16 *, 0)), temp_ft0_2 = (f32) (M2C_FIELD(temp_s4, s16 *, 2) - M2C_FIELD(temp_a0_3, s16 *, 2)), temp_fv0_2 = (f32) (M2C_FIELD(temp_s4, s16 *, 4) - M2C_FIELD(temp_a0_3, s16 *, 4)), var_v0 = 0, (sqrtf((temp_fv1_3 * temp_fv1_3) + (temp_ft0_2 * temp_ft0_2) + (temp_fv0_2 * temp_fv0_2)) < temp_ft1))) {
                                        var_v0 = 1;
                                    }
                                    if (var_v0 != 0) {
                                        temp_v1_2 = (M2C_FIELD(var_s1, u16 *, 0) * 0x30) + temp_v0;
                                        if (M2C_FIELD(temp_v1_2, u8 *, 0x2E) != 0) {
                                            func_800E894C_program_800B82B0_1(arg0, var_s1 + 0x1C, &sp20, M2C_FIELD(temp_v1_2, u8 *, 0x2F));
                                        } else {
                                            temp_a2 = func_800E8588_program_800B82B0_1(arg0, var_s1 + 0x1C, &sp20, M2C_FIELD(temp_v1_2, u8 *, 0x2F));
                                            temp_v1_3 = M2C_FIELD(((M2C_FIELD(var_s1, u16 *, 0) * 0x30) + temp_v0), u8 *, 0x2F);
                                            if (((temp_v1_3 == 4) || (temp_v1_3 == 6)) && (temp_a2 != NULL)) {
                                                M2C_FIELD(temp_a2, M2C_UNK **, 0x44) = var_s1;
                                                M2C_FIELD(temp_a2, M2C_UNK *, 0x18) = M2C_UNALIGNED32(M2C_FIELD(temp_s5, M2C_UNK *, 0));
                                                M2C_FIELD(temp_a2, M2C_UNK *, 0x1C) = M2C_UNALIGNED32(M2C_FIELD(temp_s5, M2C_UNK *, 4));
                                            }
                                        }
                                        temp_v0_4 = (u16) M2C_FIELD(var_s1, s16 *, 0x70) + 1;
                                        M2C_FIELD(var_s1, s16 *, 0x70) = temp_v0_4;
                                        if (temp_v0_4 >= (s32) M2C_FIELD(var_s7, u16 *, 0)) {
                                            M2C_FIELD(var_s1, s16 *, 0x70) = 0;
                                        }
                                        M2C_FIELD(var_s1, s16 *, 0x84) = (s16) M2C_FIELD(((M2C_FIELD(var_s1, u16 *, 0) * 0x30) + temp_v0), u16 *, 0xC);
                                    }
                                }
                            }
                        }
                    }
                } else if (M2C_FIELD(var_s1, s16 *, 0x82) != 0) {
                    var_a0_2 = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x64), u16 *, 0x2C) << 0x10) >> 0x11;
                    if (var_a0_2 < 0x10) {
                        var_a0_2 = 0x10;
                    }
                    if (M2C_FIELD(temp_v1, u8 *, 0x2E) != 0) {
                        var_v1_2 = (M2C_FIELD(temp_v1, u8 *, 0x2F) * 0x18) + &D_8012D588_program_800B82B0_1;
                    } else {
                        var_v1_2 = (M2C_FIELD(temp_v1, s16 *, 0x2C) * 2) + ((M2C_FIELD(temp_v1, u8 *, 0x2F) << 5) + &D_8012D468_program_800B82B0_1);
                    }
                    temp_a0_4 = var_a0_2 + M2C_FIELD(var_v1_2, s16 *, 2);
                    func_800D08BC_program_800B82B0_1(M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), f32 *, 0x24), temp_a0_4, sp28, temp_s4, &sp18, temp_a0_4);
                    func_800D0DCC_program_800B82B0_1(var_s1 + 0x3C, sp28, &sp18);
                    M2C_FIELD(var_s1, s32 *, 8) = (s32) ((M2C_FIELD(var_s1, s32 *, 8) | M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0)) & ~0xC0);
                    M2C_FIELD(var_s1, f32 *, 0xC) = (f32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4);
                    M2C_FIELD(var_s1, f32 *, 0x10) = (f32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 8);
                    M2C_FIELD(var_s1, s32 *, 0x14) = (s32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0xC);
                    if (M2C_FIELD(var_s1, f32 *, 0x88) < 0.0f) {
                        var_v0_2 = M2C_FIELD(var_s1, s32 *, 8) | 0x40;
                    } else {
                        var_v0_2 = M2C_FIELD(var_s1, s32 *, 8) | 0x80;
                    }
                    M2C_FIELD(var_s1, s32 *, 8) = var_v0_2;
                    if ((f32) M2C_FIELD(var_s1, s16 *, 0x84) <= 0.0f) {
                        temp_v1_4 = (M2C_FIELD(var_s1, u16 *, 0) * 0x30) + temp_v0;
                        if (M2C_FIELD(temp_v1_4, u8 *, 0x2E) != 0) {
                            func_800E894C_program_800B82B0_1(arg0, var_s1 + 0x1C, &sp20, M2C_FIELD(temp_v1_4, u8 *, 0x2F));
                        } else {
                            temp_a2_2 = func_800E8588_program_800B82B0_1(arg0, var_s1 + 0x1C, &sp20, M2C_FIELD(temp_v1_4, u8 *, 0x2F));
                            temp_v1_5 = M2C_FIELD(((M2C_FIELD(var_s1, u16 *, 0) * 0x30) + temp_v0), u8 *, 0x2F);
                            if (((temp_v1_5 == 4) || (temp_v1_5 == 6)) && (temp_a2_2 != NULL)) {
                                M2C_FIELD(temp_a2_2, M2C_UNK **, 0x44) = var_s1;
                                M2C_FIELD(temp_a2_2, M2C_UNK *, 0x18) = M2C_UNALIGNED32(M2C_FIELD(temp_s5, M2C_UNK *, 0));
                                M2C_FIELD(temp_a2_2, M2C_UNK *, 0x1C) = M2C_UNALIGNED32(M2C_FIELD(temp_s5, M2C_UNK *, 4));
                            }
                        }
                        temp_v0_5 = (u16) M2C_FIELD(var_s1, s16 *, 0x70) + 1;
                        M2C_FIELD(var_s1, s16 *, 0x70) = temp_v0_5;
                        if (temp_v0_5 >= (s32) M2C_FIELD(var_s7, u16 *, 0)) {
                            M2C_FIELD(var_s1, s16 *, 0x70) = 0;
                        }
                        M2C_FIELD(var_s1, s16 *, 0x84) = (s16) M2C_FIELD(((M2C_FIELD(var_s1, u16 *, 0) * 0x30) + temp_v0), u16 *, 0xC);
                        if (M2C_FIELD(var_s1, s16 *, 0x82) != 0) {
                            M2C_FIELD(var_s1, s16 *, 0x82) = (s16) ((u16) M2C_FIELD(var_s1, s16 *, 0x82) - 1);
                            goto block_47;
                        }
                        goto block_48;
                    }
block_47:
                    if (M2C_FIELD(var_s1, s16 *, 0x82) == 0) {
                        goto block_48;
                    }
                } else {
block_48:
                    temp_v1_6 = (M2C_FIELD(var_s1, u16 *, 0) * 0x30) + temp_v0;
                    if (M2C_FIELD(temp_v1_6, s16 *, 0x10) != 0) {
                        var_a0_3 = (s32) (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x64), u16 *, 0x2C) << 0x10) >> 0x11;
                        if (var_a0_3 < 0x10) {
                            var_a0_3 = 0x10;
                        }
                        if (M2C_FIELD(temp_v1_6, u8 *, 0x2E) != 0) {
                            var_v1_3 = (M2C_FIELD(temp_v1_6, u8 *, 0x2F) * 0x18) + &D_8012D588_program_800B82B0_1;
                        } else {
                            var_v1_3 = (M2C_FIELD(temp_v1_6, s16 *, 0x2C) * 2) + ((M2C_FIELD(temp_v1_6, u8 *, 0x2F) << 5) + &D_8012D468_program_800B82B0_1);
                        }
                        temp_a0_5 = var_a0_3 + M2C_FIELD(var_v1_3, s16 *, 2);
                        func_800D08BC_program_800B82B0_1(M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x50) * 0x38) + &D_80129804_program_800B82B0_1), f32 *, 0x24), temp_a0_5, sp28, temp_s4, &sp18, temp_a0_5);
                        func_800D0DCC_program_800B82B0_1(var_s1 + 0x3C, sp28, &sp18);
                        M2C_FIELD(var_s1, s32 *, 8) = (s32) (M2C_FIELD(var_s1, s32 *, 8) | M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0));
                        M2C_FIELD(var_s1, f32 *, 0xC) = (f32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 4);
                        M2C_FIELD(var_s1, f32 *, 0x10) = (f32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, f32 *, 8);
                        M2C_FIELD(var_s1, s32 *, 0x14) = (s32) M2C_FIELD(&D_8014ACB0_program_800B82B0_1, s32 *, 0xC);
                        if (M2C_FIELD(var_s1, s16 *, 0x80) == 0) {
                            temp_v1_7 = M2C_FIELD(var_s1, u16 *, 0);
                            temp_fv1_4 = M2C_FIELD(var_s1, f32 *, 0x10);
                            temp_v0_6 = (temp_v1_7 * 0x30) + temp_v0;
                            temp_fv0_3 = M2C_FIELD(temp_v0_6, f32 *, 0x14);
                            if (temp_fv1_4 <= temp_fv0_3) {
                                temp_ft0_3 = -temp_fv0_3;
                                if (temp_ft0_3 <= temp_fv1_4) {
                                    temp_fv1_5 = M2C_FIELD(var_s1, f32 *, 0xC);
                                    if ((temp_fv1_5 <= temp_fv0_3) && (temp_ft0_3 <= temp_fv1_5)) {
                                        M2C_FIELD(var_s1, s16 *, 0x82) = (s16) M2C_FIELD(temp_v0_6, u16 *, 0x10);
                                        M2C_FIELD(var_s1, f32 *, 0x88) = (f32) M2C_FIELD(var_s1, f32 *, 0x10);
                                        M2C_FIELD(var_s1, s16 *, 0x80) = (s16) M2C_FIELD(((temp_v1_7 * 0x30) + temp_v0), u16 *, 0xE);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            var_s7 += 0x10;
            var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0x7C);
            sp30 += 0x10;
        } while (var_s1 != NULL);
    }
}
