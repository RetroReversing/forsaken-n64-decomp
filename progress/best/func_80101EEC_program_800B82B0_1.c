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

void func_800C875C_program_800B82B0_1(s8, s8, s8, s8); /* matched callee */
M2C_UNK func_801019D4_program_800B82B0_1(s32, s32, s32, s32, u32, u32, u32); /* extern */
M2C_UNK func_80101A78_program_800B82B0_1(s32, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_80101CB8_program_800B82B0_1(s32, s32, s32, s32); /* extern */
M2C_UNK func_801042E0_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK sprintf();    /* extern */
extern f64 D_800BBC58_program_800B82B0_1;
extern f32 D_800BBC60_program_800B82B0_1;
extern s32 D_8012E068_program_800B82B0_1;

void func_80101EEC_program_800B82B0_1(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 sp[256];
    u8 sp30[0x100];
    u8 sp130[0x100];
    u8 sp230[0x100];
    M2C_UNK *var_a1_2;
    f64 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a1_3;
    s32 var_a1_4;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_fs0;
    s32 var_s1;
    s32 var_v0;
    s8 temp_v1_4;
    s8 var_a0;
    u8 temp_v1_3;
    u8 temp_v1_5;
    void *temp_a0;
    void *temp_a1;
    void *temp_v0_2;
    void *var_a1;

    if (M2C_FIELD(arg0, s32 *, 0) == M2C_FIELD(arg0, s32 *, 4)) {

    }
    var_a0 = 0x9F;
    if (M2C_FIELD(arg1, s32 *, 0x14) & 1) {
        var_a0 = -1;
    }
    func_800C875C_program_800B82B0_1(var_a0, var_a0, var_a0, -1);
    temp_v1 = M2C_FIELD(arg1, s32 *, 0x14);
    if (temp_v1 & 2) {
        var_a1 = M2C_FIELD(arg1, M2C_UNK **, 0x2C);
        var_v0 = 0;
        if (var_a1 != NULL) {
            temp_v1_2 = M2C_FIELD(var_a1, s32 *, 0x18);
loop_7:
            if (var_v0 != temp_v1_2) {
                var_a1 = M2C_FIELD(var_a1, M2C_UNK **, 0x24);
                var_v0 += 1;
                if (var_a1 != NULL) {
                    goto loop_7;
                }
            }
        }
        temp_v0 = D_8012E068_program_800B82B0_1 * 4;
        sprintf(sp30, "%s%s", *(s32 *)(temp_v0 + arg1), *(s32 *)(temp_v0 + var_a1));
        var_a1_2 = sp30;
        var_a0_2 = M2C_FIELD(arg0, s32 *, 0);
        var_a2 = arg2 & 0xFFFF;
        goto block_52;
    }
    if (temp_v1 & 8) {
        temp_a1 = M2C_FIELD(arg1, M2C_UNK **, 0x1C);
        temp_v1_3 = M2C_FIELD(temp_a1, u8 *, 0);
        if (temp_v1_3 != 1) {
            if ((s32) temp_v1_3 < 2) {
                if (temp_v1_3 != 0) {

                } else {
                    sprintf(sp130, "%s%f", *(s32 *)((D_8012E068_program_800B82B0_1 * 4) + arg1), (f32) (f64) *M2C_FIELD(temp_a1, f32 **, 4));
                    func_801042E0_program_800B82B0_1(sp130);
                }
            } else if (temp_v1_3 != 2) {

            } else {
                goto block_18;
            }
        } else {
block_18:
            sprintf(sp130, "%s%ld", *(s32 *)((D_8012E068_program_800B82B0_1 * 4) + arg1), *M2C_FIELD(temp_a1, f32 **, 4));
        }
        var_a1_2 = sp130;
        var_a0_2 = M2C_FIELD(arg0, s32 *, 0);
        var_a2 = arg2 & 0xFFFF;
        goto block_52;
    }
    if (temp_v1 & 0x10) {
        sprintf(sp230, "%s", *(s32 *)((D_8012E068_program_800B82B0_1 * 4) + arg1));
        var_a1_3 = 0;
        if (M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x20), s8 *, 5) > 0) {
            do {
                temp_v1_4 = *(s32 *)(M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x20), s32 *, 0) + var_a1_3);
                if (temp_v1_4 != 0x7E) {
                    *(sp230 + var_a1_3) = *(s32 *)(M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x20), s32 *, 8) + temp_v1_4);
                }
                var_a1_3 += 1;
            } while (var_a1_3 < M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x20), s8 *, 5));
        }
        if ((u32) (M2C_FIELD(arg0, u16 *, 0xE) & 0xF) >= 9U) {
            temp_v0_2 = M2C_FIELD(arg1, M2C_UNK **, 0x20);
            M2C_FIELD((sp + M2C_FIELD(temp_v0_2, s8 *, 4)), u8 *, 0x230) = (u8) M2C_FIELD(temp_v0_2, u8 *, 0xC);
        }
        var_a1_2 = sp230;
        var_a0_2 = M2C_FIELD(arg0, s32 *, 0);
        var_a2 = arg2 & 0xFFFF;
        goto block_52;
    }
    if (temp_v1 & 0x40) {
        if (arg5 != 0) {
            var_a0_3 = M2C_FIELD(arg0, s32 *, 4);
            var_a2_2 = arg2 & 0xFFFF;
        } else {
            var_a2_2 = arg2 & 0xFFFF;
            var_a0_3 = M2C_FIELD(arg0, s32 *, 0);
        }
        func_80101CB8_program_800B82B0_1(var_a0_3, *(s32 *)((D_8012E068_program_800B82B0_1 * 4) + arg1), var_a2_2, arg3 & 0xFFFF);
        temp_a0 = M2C_FIELD(arg1, M2C_UNK **, 0x1C);
        temp_v1_5 = M2C_FIELD(temp_a0, u8 *, 0);
        if (temp_v1_5 != 1) {
            if ((s32) temp_v1_5 < 2) {
                var_s1 = arg3 - 1;
                if (temp_v1_5 != 0) {
                    var_a1_4 = var_s1;
                } else {
                    var_fs0 = *M2C_FIELD(temp_a0, f32 **, 4);
                    var_a1_4 = var_s1;
                }
            } else {
                var_s1 = arg3 - 1;
                if (temp_v1_5 != 2) {
                    var_a1_4 = var_s1;
                } else {
                    var_fs0 = M2C_BITWISE(s32, (f32) *M2C_FIELD(temp_a0, f32 **, 4));
                    goto block_46;
                }
            }
        } else {
            temp_v0_3 = *M2C_FIELD(temp_a0, f32 **, 4);
            temp_fv1 = (f64) temp_v0_3;
            if (temp_v0_3 >= 0) {
                var_fs0 = M2C_BITWISE(s32, (f32) temp_fv1);
            } else {
                var_fs0 = M2C_BITWISE(s32, (f32) (temp_fv1 + D_800BBC58_program_800B82B0_1));
            }
block_46:
            var_s1 = arg3 - 1;
            var_a1_4 = var_s1;
        }
        temp_s2 = arg3 + 8;
        temp_fv1_2 = (s32) ((f32) arg2 + (((M2C_BITWISE(f32, var_fs0) - M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x1C), f32 *, 0xC)) / (M2C_FIELD(temp_a0, f32 *, 0x10) - M2C_FIELD(temp_a0, f32 *, 0xC))) * D_800BBC60_program_800B82B0_1));
        func_801019D4_program_800B82B0_1(temp_fv1_2, var_a1_4, arg2 + 0x40, temp_s2, (u8) M2C_FIELD(arg0, u8 *, 0x14) >> 2, (u8) M2C_FIELD(arg0, u8 *, 0x15) >> 2, (u8) M2C_FIELD(arg0, u8 *, 0x16) >> 2);
        func_801019D4_program_800B82B0_1(arg2, var_s1, temp_fv1_2, temp_s2, (u32) M2C_FIELD(arg0, u8 *, 0x14), (u32) M2C_FIELD(arg0, u8 *, 0x15), (u32) M2C_FIELD(arg0, u8 *, 0x16));
        return;
    }
    if (arg5 != 0) {
        var_a0_2 = M2C_FIELD(arg0, s32 *, 4);
        var_a2 = arg2 & 0xFFFF;
    } else {
        var_a2 = arg2 & 0xFFFF;
        var_a0_2 = M2C_FIELD(arg0, s32 *, 0);
    }
    var_a1_2 = *(s32 *)((D_8012E068_program_800B82B0_1 * 4) + arg1);
block_52:
    func_80101A78_program_800B82B0_1(var_a0_2, var_a1_2, var_a2, arg3 & 0xFFFF);
}
