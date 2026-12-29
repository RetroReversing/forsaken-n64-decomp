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

s32 func_80105BCC_program_800B82B0_1(s32, s16 *, s16 *, M2C_UNK *, void *); /* extern */
M2C_UNK func_8010CC8C_program_800B82B0_1(M2C_UNK *); /* extern */
s32 func_8010D4D4_program_800B82B0_1(f32 *, M2C_UNK *, s32, f32 *, s32); /* extern */
extern f32 D_800C47A4_program_800B82B0_1;
extern f32 D_800C47A8_program_800B82B0_1;
extern f32 D_800C47AC_program_800B82B0_1;
extern s32 D_8014B9C4_program_800B82B0_1;
extern M2C_UNK D_801E7E30_program_800B82B0_1;
extern M2C_UNK D_801E7FD0_program_800B82B0_1;
extern s32 D_801ECDD8_program_800B82B0_1;

M2C_UNK *func_8010D7AC_program_800B82B0_1(void *arg0, void *arg1, void *arg2) {
    f32 sp18[3];
    f32 sp28[3];
    s16 sp38[3];
    s16 sp40[3];
    M2C_UNK sp48;
    f32 temp_fs0;
    f32 temp_fs0_2;
    s16 temp_s6;
    s16 var_s5;
    s32 var_s1;
    s32 var_s1_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s3;
    void *temp_s3_2;

    sp18[0] = M2C_FIELD(arg2, f32 *, 0xC);
    sp18[1] = M2C_FIELD(arg2, f32 *, 0x10);
    sp18[2] = M2C_FIELD(arg2, f32 *, 0x14);
    if (M2C_FIELD(arg1, u8 *, 0xE0) == 1) {
        sp28[0] = (f32) M2C_FIELD(arg1, s16 *, 0);
        sp28[1] = (f32) M2C_FIELD(arg1, s16 *, 2);
        sp28[2] = (f32) M2C_FIELD(arg1, s16 *, 4);
        var_s5 = M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0xB0), s16 *, 0xE);
    } else {
        sp28[0] = M2C_FIELD((arg2 + (M2C_FIELD(arg1, s16 *, 0xF4) * 0xC)), f32 *, 0x18);
        sp28[1] = M2C_FIELD((arg2 + (M2C_FIELD(arg1, s16 *, 0xF4) * 0xC)), f32 *, 0x1C);
        sp28[2] = M2C_FIELD((arg2 + (M2C_FIELD(arg1, s16 *, 0xF4) * 0xC)), f32 *, 0x20);
        var_s5 = (s16) M2C_FIELD(((M2C_FIELD(arg1, s16 *, 0xF4) * 4) + arg2), s32 *, 0x48);
    }
    sp38[0] = (s16) (s32) sp28[0];
    sp38[1] = (s16) (s32) sp28[1];
    sp38[2] = (s16) (s32) sp28[2];
    temp_s6 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xB0), s16 *, 0xE);
    sp40[0] = (s16) (s32) ((f32) (s16) (s32) sp18[0] - sp28[0]);
    sp40[1] = (s16) (s32) ((f32) (s16) (s32) sp18[1] - sp28[1]);
    sp40[2] = (s16) (s32) ((f32) (s16) (s32) sp18[2] - sp28[2]);
    if (func_80105BCC_program_800B82B0_1(D_8014B9C4_program_800B82B0_1 + (var_s5 << 6), sp38, sp40, &sp48, M2C_FIELD(arg0, M2C_UNK **, 0xB0)) == 1) {
        M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 0) = (f32) (sp28[0] + ((f32) sp40[0] * D_800C47A4_program_800B82B0_1));
        M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 4) = (f32) (sp28[1] + ((f32) sp40[1] * D_800C47A4_program_800B82B0_1));
        M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 8) = (f32) (sp28[2] + ((f32) sp40[2] * D_800C47A4_program_800B82B0_1));
        return &D_801E7E30_program_800B82B0_1;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xB0), s16 *, 0xE) != var_s5) {
        temp_s3 = (var_s5 * 0x10) + &D_801E7FD0_program_800B82B0_1;
        var_s1 = 0;
        if (M2C_FIELD(temp_s3, u16 *, 2) != 0) {
            temp_fs0 = D_800C47A8_program_800B82B0_1;
loop_9:
            temp_s0 = D_801ECDD8_program_800B82B0_1 + (*(s32 *)((var_s1 * 2) + M2C_FIELD(temp_s3, s32 *, 4)) * 0xC);
            M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 0) = (f32) (sp28[0] - M2C_FIELD(temp_s0, f32 *, 0));
            M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 4) = (f32) (sp28[1] - M2C_FIELD(temp_s0, f32 *, 4));
            M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 8) = (f32) (sp28[2] - M2C_FIELD(temp_s0, f32 *, 8));
            func_8010CC8C_program_800B82B0_1(&D_801E7E30_program_800B82B0_1);
            M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 0) = (f32) (M2C_FIELD(temp_s0, f32 *, 0) + (M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 0) * temp_fs0));
            M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 4) = (f32) (M2C_FIELD(temp_s0, f32 *, 4) + (M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 4) * temp_fs0));
            M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 8) = (f32) (M2C_FIELD(temp_s0, f32 *, 8) + (M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 8) * temp_fs0));
            var_s1 += 1;
            if (func_8010D4D4_program_800B82B0_1(sp18, &D_801E7E30_program_800B82B0_1, (s32) var_s5, sp28, (s32) var_s5) != 1) {
                if (var_s1 >= (s32) M2C_FIELD(temp_s3, u16 *, 2)) {
                    goto block_11;
                }
                goto loop_9;
            }
            goto block_5;
        }
block_11:
        temp_s3_2 = (temp_s6 * 0x10) + &D_801E7FD0_program_800B82B0_1;
        var_s1_2 = 0;
        if (M2C_FIELD(temp_s3_2, u16 *, 2) != 0) {
            temp_fs0_2 = D_800C47AC_program_800B82B0_1;
loop_13:
            temp_s0_2 = D_801ECDD8_program_800B82B0_1 + (*(s32 *)((var_s1_2 * 2) + M2C_FIELD(temp_s3_2, s32 *, 4)) * 0xC);
            M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 0) = (f32) (sp18[0] - M2C_FIELD(temp_s0_2, f32 *, 0));
            M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 4) = (f32) (sp18[1] - M2C_FIELD(temp_s0_2, f32 *, 4));
            M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 8) = (f32) (sp18[2] - M2C_FIELD(temp_s0_2, f32 *, 8));
            func_8010CC8C_program_800B82B0_1(&D_801E7E30_program_800B82B0_1);
            M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 0) = (f32) (M2C_FIELD(temp_s0_2, f32 *, 0) + (M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 0) * temp_fs0_2));
            M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 4) = (f32) (M2C_FIELD(temp_s0_2, f32 *, 4) + (M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 4) * temp_fs0_2));
            M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 8) = (f32) (M2C_FIELD(temp_s0_2, f32 *, 8) + (M2C_FIELD(&D_801E7E30_program_800B82B0_1, f32 *, 8) * temp_fs0_2));
            var_s1_2 += 1;
            if (func_8010D4D4_program_800B82B0_1(sp18, &D_801E7E30_program_800B82B0_1, (s32) temp_s6, sp28, (s32) var_s5) != 1) {
                if (var_s1_2 >= (s32) M2C_FIELD(temp_s3_2, u16 *, 2)) {
                    goto block_15;
                }
                goto loop_13;
            }
block_5:
            return &D_801E7E30_program_800B82B0_1;
        }
        goto block_15;
    }
block_15:
    return NULL;
}
