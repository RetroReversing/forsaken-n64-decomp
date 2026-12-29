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

void func_800E5B8C_program_800B82B0_1(s32, s32, void *); /* matched callee */
void func_800E5BE0_program_800B82B0_1(s32, s32, void *); /* matched callee */
s32 func_800D9480_program_800B82B0_1(M2C_UNK *, M2C_UNK *, s32, s16, s32); /* extern */
extern M2C_UNK D_8014AE50_program_800B82B0_1;
extern M2C_UNK *D_8014AF88_program_800B82B0_1;
extern u16 D_8014AFB0_program_800B82B0_1;
extern M2C_UNK D_8014AFC0_program_800B82B0_1;
extern M2C_UNK D_8014BC20_program_800B82B0_1;

s32 func_800D9768_program_800B82B0_1(void *arg0, s32 arg1, void *arg2, void *arg3) {
    M2C_UNK sp18;
    M2C_UNK sp28;
    s32 sp38[3];
    u16 *sp48;
    u16 sp56;                                       /* compiler-managed */
    s16 *var_s1;
    s16 temp_s4;
    s16 temp_v0;
    s16 var_s5;
    s16 var_v0;
    s32 temp_s0;
    s32 temp_s4_2;
    s32 var_fp;
    u16 *var_s3;
    void *var_s0;
    void *var_s2;

    sp56 = 0;
    var_fp = arg1;
    sp48 = M2C_FIELD(arg0, u16 **, 0x18);
    if (M2C_FIELD(arg0, s16 *, 0) > 0) {
        var_s2 = arg1 + 0x6C;
        var_s3 = sp48 + 6;
loop_2:
        temp_s4 = M2C_FIELD(var_s3, s16 *, 4);
        if ((temp_s4 == 0) && ((s16) M2C_FIELD(var_s3, u16 *, 0) != 0)) {
            temp_s0 = var_fp + 0x20;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 0) = (u16) (M2C_FIELD(arg2, u16 *, 0) - M2C_FIELD(var_s2, u16 *, -4));
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) (M2C_FIELD(arg2, u16 *, 2) - M2C_FIELD(var_s2, u16 *, -2));
            var_s5 = 0;
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4) = (u16) (M2C_FIELD(arg2, u16 *, 4) - M2C_FIELD(var_s2, u16 *, 0));
            func_800E5BE0_program_800B82B0_1(temp_s0, (s32) &D_8014BC20_program_800B82B0_1, &sp18);
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 0) = (u16) (M2C_FIELD(arg3, u16 *, 0) - M2C_FIELD(var_s2, u16 *, -4));
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) (M2C_FIELD(arg3, u16 *, 2) - M2C_FIELD(var_s2, u16 *, -2));
            M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4) = (u16) (M2C_FIELD(arg3, u16 *, 4) - M2C_FIELD(var_s2, u16 *, 0));
            func_800E5BE0_program_800B82B0_1(temp_s0, (s32) &D_8014BC20_program_800B82B0_1, &sp28);
            var_s1 = M2C_FIELD(var_s3, s16 **, 0xA);
            if (temp_s4 < (s16) M2C_FIELD(var_s3, u16 *, 0)) {
                temp_s4_2 = var_fp + 0x40;
                var_s0 = var_s1 + 0x10;
loop_6:
                var_v0 = var_s5 + 1;
                if (*var_s1 != 0) {
                    var_v0 = var_s5 + 1;
                    if (func_800D9480_program_800B82B0_1(&sp18, &sp28, M2C_FIELD(var_s0, s32 *, 0), M2C_FIELD(var_s0, s16 *, -4), 0) != 0) {
                        func_800E5B8C_program_800B82B0_1(temp_s4_2, (s32) &D_8014AE50_program_800B82B0_1, &D_8014AE50_program_800B82B0_1);
                        M2C_FIELD(&D_8014AE50_program_800B82B0_1, u16 *, 0) = (u16) (M2C_FIELD(&D_8014AE50_program_800B82B0_1, u16 *, 0) + M2C_FIELD(var_s2, u16 *, -4));
                        M2C_FIELD(&D_8014AE50_program_800B82B0_1, u16 *, 2) = (u16) (M2C_FIELD(&D_8014AE50_program_800B82B0_1, u16 *, 2) + M2C_FIELD(var_s2, u16 *, -2));
                        M2C_FIELD(&D_8014AE50_program_800B82B0_1, u16 *, 4) = (u16) (M2C_FIELD(&D_8014AE50_program_800B82B0_1, u16 *, 4) + M2C_FIELD(var_s2, u16 *, 0));
                        M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 0) = (u16) M2C_FIELD(D_8014AF88_program_800B82B0_1, u16 *, 2);
                        M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 2) = (u16) M2C_FIELD(D_8014AF88_program_800B82B0_1, u16 *, 6);
                        M2C_FIELD(&D_8014BC20_program_800B82B0_1, u16 *, 4) = (u16) M2C_FIELD(D_8014AF88_program_800B82B0_1, u16 *, 0xA);
                        func_800E5BE0_program_800B82B0_1(temp_s4_2, (s32) &D_8014BC20_program_800B82B0_1, sp38);
                        D_8014AF88_program_800B82B0_1 = &D_8014AFC0_program_800B82B0_1;
                        M2C_FIELD(&D_8014AFC0_program_800B82B0_1, s32 *, 0) = sp38[0];
                        M2C_FIELD(&D_8014AFC0_program_800B82B0_1, s32 *, 4) = sp38[1];
                        M2C_FIELD(&D_8014AFC0_program_800B82B0_1, s32 *, 8) = sp38[2];
                        M2C_FIELD(&D_8014AFC0_program_800B82B0_1, s32 *, 0xC) = (s32) -(((s16) M2C_FIELD(&D_8014AE50_program_800B82B0_1, u16 *, 0) * sp38[0]) + ((s16) M2C_FIELD(&D_8014AE50_program_800B82B0_1, u16 *, 2) * sp38[1]) + ((s16) M2C_FIELD(&D_8014AE50_program_800B82B0_1, u16 *, 4) * sp38[2]));
                        D_8014AFB0_program_800B82B0_1 = *sp48;
                        return 1;
                    }
                }
                var_s5 = var_v0;
                var_s0 += 0x14;
                var_s1 += 0x14;
                if (var_v0 >= (s16) M2C_FIELD(var_s3, u16 *, 0)) {
                    goto block_10;
                }
                goto loop_6;
            }
        }
block_10:
        var_s3 += 0x18;
        var_s2 += 0x80;
        temp_v0 = sp56 + 1;
        sp56 = temp_v0;
        sp48 += 0x18;
        var_fp += 0x80;
        if (temp_v0 >= M2C_FIELD(arg0, s16 *, 0)) {
            goto block_11;
        }
        goto loop_2;
    }
block_11:
    return 0;
}
