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

M2C_UNK func_8010DC58_program_800B82B0_1(void *, s32, f32 *, f32); /* extern */
s32 func_80115950_program_800B82B0_1(s32, void *, s32, s16 *, s32, void *); /* extern */
extern M2C_UNK D_8012CF94_program_800B82B0_1;
extern M2C_UNK D_8012CFCC_program_800B82B0_1;
extern M2C_UNK D_8012D124_program_800B82B0_1;
extern M2C_UNK D_8012D15C_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;
extern M2C_UNK D_8014E520_program_800B82B0_1;
extern s16 D_8014EB18_program_800B82B0_1;

void func_80115BCC_program_800B82B0_1(void *arg0, s32 arg1) {
    f32 sp18[3];
    s16 sp28[3];
    M2C_UNK *var_fp;
    s32 temp_s2;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s7;
    void *var_s3;

    var_fp = &D_8014E520_program_800B82B0_1;
    var_s7 = 0;
    if (D_8014EB18_program_800B82B0_1 > 0) {
        temp_s6 = arg0 + 0x8C;
        var_s3 = &D_8014E520_program_800B82B0_1 + 0xF6;
        do {
            M2C_FIELD(((M2C_FIELD(var_s3, s16 *, -2) * 4) + arg1), s32 *, 0x1AC) = 0;
            if ((var_fp != arg0) && !(M2C_FIELD(var_s3, s32 *, -0x1A) & 0xC0000)) {
                sp28[0] = (s16) (s32) M2C_FIELD((arg1 + (M2C_FIELD(var_s3, s16 *, -2) * 0xC)), f32 *, 0x18);
                sp28[1] = (s16) (s32) M2C_FIELD((arg1 + (M2C_FIELD(var_s3, s16 *, -2) * 0xC)), f32 *, 0x1C);
                sp28[2] = (s16) (s32) M2C_FIELD((arg1 + (M2C_FIELD(var_s3, s16 *, -2) * 0xC)), f32 *, 0x20);
                temp_s2 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + (M2C_FIELD(((M2C_FIELD(var_s3, s16 *, -2) * 4) + arg1), s32 *, 0x48) << 6);
                temp_v0 = func_80115950_program_800B82B0_1(temp_s6, arg0, M2C_FIELD(arg0, s32 *, 0xB0), sp28, temp_s2, (M2C_FIELD(arg0, u8 *, 0xE2) * 8) + &D_8012CFCC_program_800B82B0_1);
                if (temp_v0 == 1) {
                    temp_v0_2 = func_80115950_program_800B82B0_1(temp_s6, arg0, M2C_FIELD(arg0, s32 *, 0xB0), sp28, temp_s2, (M2C_FIELD(arg0, u8 *, 0xE2) * 8) + &D_8012D15C_program_800B82B0_1);
                    if (temp_v0_2 == temp_v0) {
                        temp_v0_3 = func_80115950_program_800B82B0_1(temp_s6, arg0, M2C_FIELD(arg0, s32 *, 0xB0), sp28, temp_s2, (M2C_FIELD(arg0, u8 *, 0xE1) * 8) + &D_8012CF94_program_800B82B0_1);
                        if (temp_v0_3 == temp_v0_2) {
                            temp_v0_4 = func_80115950_program_800B82B0_1(temp_s6, arg0, M2C_FIELD(arg0, s32 *, 0xB0), sp28, temp_s2, (M2C_FIELD(arg0, u8 *, 0xE1) * 8) + &D_8012D124_program_800B82B0_1);
                            if (temp_v0_4 == temp_v0_3) {
                                M2C_FIELD(((M2C_FIELD(var_s3, s16 *, -2) * 4) + arg1), s32 *, 0x1AC) = temp_v0_4;
                                sp18[0] = (f32) sp28[0];
                                sp18[1] = (f32) sp28[1];
                                sp18[2] = (f32) sp28[2];
                                func_8010DC58_program_800B82B0_1(arg0, arg1, sp18, (f32) M2C_FIELD(var_s3, s16 *, 0));
                            }
                        }
                    }
                }
            }
            var_s7 += 1;
            var_s3 += 0x17C;
            var_fp += 0x17C;
        } while (var_s7 < D_8014EB18_program_800B82B0_1);
    }
}
