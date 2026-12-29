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

void * memFill(void *, s32, u32); /* matched callee */
s32 func_80115950_program_800B82B0_1(void *, s16 *, s32, s16 *, s32, s16 *); /* extern */
extern M2C_UNK D_8014B970_program_800B82B0_1;

s32 func_801108B8_program_800B82B0_1(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 sp18[3];
    s16 sp20[3];
    s16 sp28;
    s16 sp2A;
    s16 sp2C;
    s16 sp38;
    s16 sp40;
    s16 sp48[2];
    s16 sp50[2];
    s32 sp58[2];
    s32 *sp60;
    s32 *temp_t7;
    s32 *var_t2;
    s32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_fv1_3;
    s32 temp_fv1_4;
    s32 temp_fv1_5;
    s32 temp_fv1_6;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_t6;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 var_a1;
    s32 var_s3;
    s32 var_s6;
    void *temp_fp;
    void *temp_v0_2;
    void *temp_v0_6;
    void *var_a0;
    void *var_s5;
    void *var_v1;

    memFill(&sp38, 0, 8U);
    memFill(&sp40, 0, 8U);
    memFill(sp48, 0, 8U);
    memFill(sp50, 0, 8U);
    sp38 = (s16) -((s16) M2C_FIELD(arg0, u16 *, 0xF6) / 2);
    sp40 = (s16) ((s16) M2C_FIELD(arg0, u16 *, 0xF6) / 2);
    sp48[1] = (s16) -((s16) M2C_FIELD(arg0, u16 *, 0xF6) / 2);
    var_s3 = arg4 - 1;
    sp50[1] = (s16) ((s16) M2C_FIELD(arg0, u16 *, 0xF6) / 2);
    if (var_s3 >= 2) {
        temp_fp = arg0 + 0x8C;
        temp_v0 = var_s3 * 0xC;
        var_s6 = temp_v0 - 0x18;
        var_s5 = temp_v0 + arg1;
        do {
            temp_t6 = var_s3 * 4;
            temp_fv1 = (s32) M2C_FIELD(var_s5, f32 *, 0);
            sp18[0] = (s16) temp_fv1;
            temp_fv1_2 = (s32) M2C_FIELD(var_s5, f32 *, 4);
            sp18[1] = (s16) temp_fv1_2;
            temp_t7 = temp_t6 + arg2;
            sp58[1] = temp_t6;
            sp60 = temp_t7;
            temp_fv1_3 = (s32) M2C_FIELD(var_s5, f32 *, 8);
            temp_v0_2 = var_s6 + arg1;
            sp18[2] = (s16) temp_fv1_3;
            temp_fv1_4 = (s32) M2C_FIELD(temp_v0_2, f32 *, 0);
            sp20[0] = (s16) temp_fv1_4;
            temp_fv1_5 = (s32) M2C_FIELD(temp_v0_2, f32 *, 4);
            sp20[1] = (s16) temp_fv1_5;
            temp_fv1_6 = (s32) M2C_FIELD(temp_v0_2, f32 *, 8);
            sp20[2] = (s16) temp_fv1_6;
            sp28 = temp_fv1_4 - temp_fv1;
            sp2A = temp_fv1_5 - temp_fv1_2;
            sp2C = temp_fv1_6 - temp_fv1_3;
            sp58[0] = var_s3 * 0xC;
            temp_s4 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + (*temp_t7 << 6);
            temp_s2 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + (*(s32 *)(((var_s3 - 2) * 4) + arg2) << 6);
            temp_v0_3 = func_80115950_program_800B82B0_1(temp_fp, sp20, temp_s2, sp18, temp_s4, &sp38);
            if (temp_v0_3 != 1) {
                var_s6 -= 0xC;
                goto block_18;
            }
            temp_v0_4 = func_80115950_program_800B82B0_1(temp_fp, sp20, temp_s2, sp18, temp_s4, &sp40);
            if (temp_v0_4 != temp_v0_3) {
                var_s6 -= 0xC;
                goto block_18;
            }
            temp_v0_5 = func_80115950_program_800B82B0_1(temp_fp, sp20, temp_s2, sp18, temp_s4, sp48);
            if (temp_v0_5 != temp_v0_4) {
                var_s6 -= 0xC;
                goto block_18;
            }
            if (func_80115950_program_800B82B0_1(temp_fp, sp20, temp_s2, sp18, temp_s4, sp50) != temp_v0_5) {
                var_s6 -= 0xC;
block_18:
                var_s5 -= 0xC;
                var_s3 -= 1;
            } else {
                var_a1 = var_s3;
                if (var_s3 < arg4) {
                    var_a0 = sp58[1] + arg3;
                    var_t2 = sp60;
                    var_v1 = sp58[0] + arg1;
                    do {
                        M2C_FIELD(var_v1, f32 *, -0xC) = (f32) M2C_FIELD(var_v1, f32 *, 0);
                        temp_v0_6 = var_v1 - 0xC;
                        M2C_FIELD(temp_v0_6, f32 *, 4) = (f32) M2C_FIELD(var_v1, f32 *, 4);
                        var_a1 += 1;
                        M2C_FIELD(temp_v0_6, f32 *, 8) = (f32) M2C_FIELD(var_v1, f32 *, 8);
                        var_v1 += 0xC;
                        M2C_FIELD(var_a0, f32 *, -4) = (f32) M2C_FIELD(var_a0, f32 *, 0);
                        var_a0 += 4;
                        M2C_FIELD(var_t2, s32 *, -4) = (s32) M2C_FIELD(var_t2, s32 *, 0);
                        var_t2 += 4;
                    } while (var_a1 < arg4);
                }
                var_s6 -= 0xC;
                var_s5 -= 0xC;
                var_s3 -= 1;
                arg4 -= 1;
            }
        } while (var_s3 >= 2);
    }
    return arg4;
}
