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

M2C_UNK func_800DE268_program_800B82B0_1(s32, s32); /* extern */
extern M2C_UNK D_80135C50_program_800B82B0_1;

void func_800DDFB0_program_800B82B0_1(void) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp28[3];
    M2C_UNK *sp38;
    M2C_UNK *var_t5;
    s16 *var_v1;
    s16 temp_a0;
    s16 temp_a2;
    s16 temp_v0_4;
    s16 temp_v1;
    s16 temp_v1_11;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a2_2;
    s32 temp_lo;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1_10;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_s4;
    s32 var_t0;
    s32 var_t1;
    void *temp_s2;

    var_t5 = &D_80135C50_program_800B82B0_1;
    temp_s2 = M2C_FIELD(&D_80135C50_program_800B82B0_1, M2C_UNK **, 0x1C);
    temp_v1 = M2C_FIELD(M2C_FIELD(&D_80135C50_program_800B82B0_1, M2C_UNK **, 8), u16 *, 0) - M2C_FIELD(temp_s2, u16 *, 0x34);
    sp10 = temp_v1;
    temp_a2 = M2C_FIELD(M2C_FIELD(&D_80135C50_program_800B82B0_1, M2C_UNK **, 8), u16 *, 2) - M2C_FIELD(temp_s2, u16 *, 0x36);
    sp12 = temp_a2;
    temp_a0 = M2C_FIELD(M2C_FIELD(&D_80135C50_program_800B82B0_1, M2C_UNK **, 8), u16 *, 4) - M2C_FIELD(temp_s2, u16 *, 0x38);
    sp14 = temp_a0;
    if (temp_v1 & 0x8000) {
        sp10 = 0;
    }
    if (temp_a2 & 0x8000) {
        sp12 = 0;
    }
    if (temp_a0 & 0x8000) {
        sp14 = 0;
    }
    temp_v0 = sp10 - M2C_FIELD(&D_80135C50_program_800B82B0_1, s32 *, 0x24);
    temp_v1_2 = sp12 - M2C_FIELD(&D_80135C50_program_800B82B0_1, s32 *, 0x24);
    temp_a0_2 = sp14 - M2C_FIELD(&D_80135C50_program_800B82B0_1, s32 *, 0x24);
    sp18 = temp_v0;
    sp1C = temp_v1_2;
    sp20 = temp_a0_2;
    if (temp_v0 < 0) {
        sp18 = 0;
    }
    if (temp_v1_2 < 0) {
        sp1C = 0;
    }
    if (temp_a0_2 < 0) {
        sp20 = 0;
    }
    temp_v0_2 = sp18 >> 0xA;
    temp_a2_2 = sp1C >> 0xA;
    temp_a0_3 = sp20 >> 0xA;
    sp18 = temp_v0_2;
    sp1C = temp_a2_2;
    sp20 = temp_a0_3;
    var_t1 = temp_v0_2;
    temp_v1_3 = M2C_FIELD(temp_s2, s16 *, 8) - 1;
    if (temp_v1_3 < var_t1) {
        var_t1 = temp_v1_3;
    }
    sp18 = var_t1;
    var_a3 = temp_a2_2;
    temp_v1_4 = M2C_FIELD(temp_s2, s16 *, 0xA) - 1;
    if (temp_v1_4 < var_a3) {
        var_a3 = temp_v1_4;
    }
    sp1C = var_a3;
    var_t0 = temp_a0_3;
    temp_v1_5 = M2C_FIELD(temp_s2, s16 *, 0xC) - 1;
    if (temp_v1_5 < var_t0) {
        var_t0 = temp_v1_5;
    }
    temp_v1_6 = sp10 + M2C_FIELD(&D_80135C50_program_800B82B0_1, s32 *, 0x24);
    temp_v0_3 = sp12 + M2C_FIELD(&D_80135C50_program_800B82B0_1, s32 *, 0x24);
    temp_a0_4 = sp14 + M2C_FIELD(&D_80135C50_program_800B82B0_1, s32 *, 0x24);
    sp28[0] = temp_v1_6;
    temp_v1_7 = temp_v1_6 >> 0xA;
    var_a1 = temp_v0_3 >> 0xA;
    sp28[2] = temp_a0_4;
    var_a0 = temp_a0_4 >> 0xA;
    sp20 = var_t0;
    sp28[1] = temp_v0_3;
    sp28[0] = temp_v1_7;
    sp28[1] = var_a1;
    sp28[2] = var_a0;
    var_a2 = temp_v1_7;
    temp_v1_8 = M2C_FIELD(temp_s2, s16 *, 8) - 1;
    if (temp_v1_8 < var_a2) {
        var_a2 = temp_v1_8;
    }
    sp28[0] = var_a2;
    temp_v1_9 = M2C_FIELD(temp_s2, s16 *, 0xA) - 1;
    if (temp_v1_9 < var_a1) {
        var_a1 = temp_v1_9;
    }
    sp28[1] = var_a1;
    temp_v1_10 = M2C_FIELD(temp_s2, s16 *, 0xC) - 1;
    if (temp_v1_10 < var_a0) {
        var_a0 = temp_v1_10;
    }
    sp28[2] = var_a0;
    temp_v1_11 = M2C_FIELD(temp_s2, s16 *, 8);
    temp_lo = temp_v1_11 * M2C_FIELD(temp_s2, s16 *, 0xA);
    var_s1 = (var_a0 - var_t0) + 1;
    var_s4 = var_t0 * temp_lo;
    do {
        var_s0 = var_s4 + ((var_a3 * temp_v1_11) + var_t1);
        var_s3 = (var_a1 - var_a3) + 1;
loop_26:
        var_a1_2 = 0;
        var_a0_2 = (var_a2 - var_t1) + 1;
        var_v1 = M2C_FIELD(temp_s2, s32 *, 0x20) + (var_s0 * 4);
        if (var_a0_2 != 0) {
            do {
                temp_v0_4 = *var_v1;
                var_v1 += 4;
                var_a0_2 -= 1;
                var_a1_2 += temp_v0_4;
            } while (var_a0_2 != 0);
        }
        M2C_FIELD(var_t5, s32 *, 0x18) = var_a1_2;
        if (var_a1_2 != 0) {
            M2C_FIELD(var_t5, s32 *, 4) = (s32) (M2C_FIELD(var_t5, s32 *, 0x20) + (M2C_FIELD((M2C_FIELD(temp_s2, s32 *, 0x20) + (var_s0 * 4)), s16 *, 2) * 8));
            sp38 = var_t5;
            func_800DE268_program_800B82B0_1(var_a0_2, var_a1_2);
        }
        var_s3 -= 1;
        var_s0 += M2C_FIELD(temp_s2, s16 *, 8);
        if (var_s3 != 0) {
            goto loop_26;
        }
        var_s1 -= 1;
        var_s4 += temp_lo;
    } while (var_s1 != 0);
}
