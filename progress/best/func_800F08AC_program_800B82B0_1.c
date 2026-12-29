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

void func_800E5CA4_program_800B82B0_1(void *); /* matched callee */
M2C_UNK func_800E5DDC_program_800B82B0_1(void *);   /* extern */
extern M2C_UNK D_80129FFC_program_800B82B0_1;
extern M2C_UNK D_8012D6A8_program_800B82B0_1;
extern s32 D_80135BEC_program_800B82B0_1;
extern s32 D_8014AFD0_program_800B82B0_1;
extern s32 D_8014E308_program_800B82B0_1;
extern M2C_UNK D_8014E3F8_program_800B82B0_1;
extern s16 D_8014E4C0_program_800B82B0_1;

void func_800F08AC_program_800B82B0_1(void) {
    s16 var_s3;
    s16 var_v0_2;
    s32 temp_v1;
    s32 var_v0;
    void *temp_s0;
    void *var_s1;

    if (D_80135BEC_program_800B82B0_1 <= 0) {
        var_s3 = 0;
        if (!(D_8014E308_program_800B82B0_1 & 0x2060)) {
            D_8014AFD0_program_800B82B0_1 = 0x8000;
            D_8014E4C0_program_800B82B0_1 = M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2) << 6;
            var_v0 = 0 << 0x10;
            do {
                temp_v1 = var_v0 >> 0xE;
                var_s1 = *(s32 *)(temp_v1 + &D_8014E3F8_program_800B82B0_1);
                var_v0_2 = var_s3 + 1;
                if (var_s1 != NULL) {
                    do {
                        if (M2C_FIELD(&D_80129FFC_program_800B82B0_1, s32 *, 0) >= M2C_FIELD(var_s1, s16 *, 0x7C)) {
                            temp_s0 = M2C_FIELD(var_s1, M2C_UNK **, 0x90);
                            func_800E5DDC_program_800B82B0_1(var_s1);
                            func_800E5CA4_program_800B82B0_1(var_s1);
                            var_s1 = temp_s0;
                        } else {
                            M2C_FIELD(var_s1, s16 *, 0x7C) = (s16) ((u16) M2C_FIELD(var_s1, s16 *, 0x7C) - M2C_FIELD(&D_80129FFC_program_800B82B0_1, u16 *, 2));
                            ((s32 (*)()) *(s32 *)(temp_v1 + &D_8012D6A8_program_800B82B0_1))(var_s1);
                            var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0x90);
                        }
                        var_v0_2 = var_s3 + 1;
                    } while (var_s1 != NULL);
                }
                var_s3 = var_v0_2;
                var_v0 = var_s3 << 0x10;
            } while (var_v0_2 < 0x32);
        }
    }
}
