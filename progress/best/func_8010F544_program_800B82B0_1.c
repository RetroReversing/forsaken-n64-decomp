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

s32 func_800E5A04_program_800B82B0_1(s32);          /* extern */
u64 func_8010EEA0_program_800B82B0_1(u8);           /* extern */
M2C_UNK func_8010F048_program_800B82B0_1();         /* extern */
M2C_UNK func_8010F254_program_800B82B0_1();         /* extern */
extern M2C_UNK D_8014B970_program_800B82B0_1;
extern M2C_UNK D_801E7FD0_program_800B82B0_1;

void func_8010F544_program_800B82B0_1(void) {
    s32 sp10;
    M2C_UNK *var_s4;
    s16 temp_s5;
    s32 temp_a0;
    s32 var_fp;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    u64 temp_ret;
    u8 temp_a0_2;
    void *temp_s6;

    func_8010F048_program_800B82B0_1();
    var_fp = 0;
    if (M2C_FIELD(&D_8014B970_program_800B82B0_1, s16 *, 4) > 0) {
        sp10 = 0x5397829D;
        var_s4 = &D_801E7FD0_program_800B82B0_1;
        __repair_rows: {
            M2C_FIELD(var_s4, s16 *, 0) = 0;
            temp_s6 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x54) + (var_fp << 6);
            temp_s5 = M2C_FIELD(temp_s6, s16 *, 2);
            var_s2 = 0;
            var_s3 = 0;
            M2C_FIELD(var_s4, s16 *, 2) = temp_s5;
            if (temp_s5 == 0) {
                M2C_FIELD(var_s4, s32 *, 4) = 0;
                M2C_FIELD(var_s4, s32 *, 8) = 0;
                M2C_FIELD(var_s4, s32 *, 0xC) = 0;
                var_s4 += 0x10;
            } else {
                M2C_FIELD(var_s4, s32 *, 4) = func_800E5A04_program_800B82B0_1(temp_s5 * 2);
                var_s1 = 0;
                if (temp_s5 > 0) {
                    var_s0 = 0;
                    do {
                        temp_a0 = var_s1 * 2;
                        *(s32 *)(temp_a0 + M2C_FIELD(var_s4, s32 *, 4)) = (s8) ((u32) MULTU_HI(((M2C_FIELD(temp_s6, s32 *, 0x14) + var_s0) - M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x38)), sp10) >> 8);
                        M2C_FIELD((temp_a0 + M2C_FIELD(var_s4, s32 *, 4)), u8 *, 1) = (u8) M2C_FIELD((var_s0 + M2C_FIELD(temp_s6, s32 *, 0x14)), u8 *, 5);
                        var_s1 += 1;
                        temp_a0_2 = M2C_FIELD((var_s0 + M2C_FIELD(temp_s6, s32 *, 0x14)), u8 *, 5);
                        var_s0 += 0x310;
                        temp_ret = func_8010EEA0_program_800B82B0_1(temp_a0_2);
                        var_s2 |= temp_ret;
                        var_s3 |= (u32) temp_ret;
                    } while (var_s1 < temp_s5);
                }
                M2C_FIELD(var_s4, s32 *, 8) = var_s2;
                M2C_FIELD(var_s4, s32 *, 0xC) = var_s3;
                var_s4 += 0x10;
            }
            var_fp += 1;
        }
if (var_fp < M2C_FIELD(&D_8014B970_program_800B82B0_1, s16 *, 4)) goto __repair_rows;
    }
    func_8010F254_program_800B82B0_1();
}
