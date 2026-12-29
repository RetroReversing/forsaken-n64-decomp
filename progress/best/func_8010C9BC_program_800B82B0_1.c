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

s32 func_8010C60C_program_800B82B0_1();
s32 func_8010DD18_program_800B82B0_1();
s32 func_8010E410_program_800B82B0_1();
s32 func_80110C40_program_800B82B0_1();
s32 func_8011184C_program_800B82B0_1();
s32 func_80111CC0_program_800B82B0_1();
s32 func_8011277C_program_800B82B0_1();
s32 func_80112C58_program_800B82B0_1();
s32 func_80114104_program_800B82B0_1();
s32 func_80114D50_program_800B82B0_1();
s32 func_80115A50_program_800B82B0_1();
s32 func_80115BCC_program_800B82B0_1();
s32 func_80116A64_program_800B82B0_1();
s32 func_8011733C_program_800B82B0_1();
s32 func_801175F0_program_800B82B0_1();
s32 func_80117960_program_800B82B0_1();
s32 func_80117E38_program_800B82B0_1();
extern s32 D_80135BEC_program_800B82B0_1;
extern s16 D_8014B98A_program_800B82B0_1;
extern s16 D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;
extern char D_801E75F0_program_800B82B0_1[];

void func_8010C9BC_program_800B82B0_1(void) {
    char *var_s2;
    char *var_s3;
    s32 temp_s0;
    s32 var_s4;
    void *temp_s1;

    if (D_80135BEC_program_800B82B0_1 <= 0) {
        func_8010C60C_program_800B82B0_1();
        func_8011733C_program_800B82B0_1();
        if (D_8014B98A_program_800B82B0_1 != 0) {
            var_s4 = 0;
            func_80112C58_program_800B82B0_1();
            func_80114104_program_800B82B0_1();
            var_s2 = &D_8014E520_program_800B82B0_1;
            if (D_8014EB18_program_800B82B0_1 > 0) {
                var_s3 = D_8014E520_program_800B82B0_1 + 4;
                do {
                    if (M2C_FIELD(var_s3, u8 *, 0xDC) != 2) {
                        func_801175F0_program_800B82B0_1(var_s2);
                        var_s4 += 1;
                    } else {
                        temp_s1 = (M2C_FIELD(var_s3, s16 *, 0xF0) * 0x210) + D_801E75F0_program_800B82B0_1;
                        M2C_FIELD(temp_s1, s32 *, 0x20C) = 0;
                        if ((M2C_FIELD(var_s3, s32 *, 0xD8) & 0xC0000) || (M2C_FIELD(temp_s1, s32 *, 0x1C4) = 0, func_80117960_program_800B82B0_1(var_s2, temp_s1), func_80117E38_program_800B82B0_1(var_s2, temp_s1), ((M2C_FIELD(var_s3, s32 *, 0xD8) & 0xC0000) != 0))) {
                            temp_s0 = M2C_FIELD(temp_s1, s32 *, 0x1C0);
                            func_8011184C_program_800B82B0_1(temp_s1);
                            M2C_FIELD(temp_s1, s32 *, 0x1C0) = temp_s0;
                        } else {
                            M2C_FIELD(temp_s1, f32 *, 0xC) = (f32) *(s16 *)var_s2;
                            M2C_FIELD(temp_s1, f32 *, 0x10) = (f32) M2C_FIELD(var_s3, s16 *, -2);
                            M2C_FIELD(temp_s1, f32 *, 0x14) = (f32) M2C_FIELD(var_s3, s16 *, 0);
                            if (M2C_FIELD(temp_s1, s32 *, 0x1C0) != 0) {
                                func_80115A50_program_800B82B0_1(var_s2, temp_s1);
                                func_8010DD18_program_800B82B0_1(var_s2, temp_s1);
                                func_80115BCC_program_800B82B0_1(var_s2, temp_s1);
                                func_8011277C_program_800B82B0_1(var_s2);
                                func_80111CC0_program_800B82B0_1(var_s2, temp_s1);
                                func_80114D50_program_800B82B0_1(var_s2, temp_s1);
                                func_80110C40_program_800B82B0_1(var_s2, temp_s1);
                                func_8010E410_program_800B82B0_1(var_s2, temp_s1);
                                func_80116A64_program_800B82B0_1(var_s2, temp_s1);
                            }
                        }
                        var_s4 += 1;
                    }
                    var_s3 += 0x17C;
                    var_s2 += 0x17C;
                } while (var_s4 < D_8014EB18_program_800B82B0_1);
            }
        }
    }
}
