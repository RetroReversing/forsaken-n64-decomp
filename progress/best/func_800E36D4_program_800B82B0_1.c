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

M2C_UNK func_800DCD08_program_800B82B0_1();         /* extern */
u8 **func_800E5A04_program_800B82B0_1(s32);         /* extern */
extern u8 **D_8014B088_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;

void *func_800E36D4_program_800B82B0_1(void *arg0) {
    s32 temp_s3;
    u32 var_a1;
    u8 **temp_v0;
    u8 **var_a0;
    u8 *var_s0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    void *temp_s1;
    void *var_v0;

    temp_s1 = arg0 + 4;
    temp_s3 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&D_8014B970_program_800B82B0_1, u16 *, 0x24) = (u16) M2C_FIELD(temp_s1, u16 *, 6);
    M2C_FIELD(&D_8014B970_program_800B82B0_1, u16 *, 0x26) = (u16) M2C_FIELD(temp_s1, u16 *, 0xA);
    M2C_FIELD(&D_8014B970_program_800B82B0_1, u16 *, 0x28) = (u16) M2C_FIELD(temp_s1, u16 *, 0xE);
    M2C_FIELD(&D_8014B970_program_800B82B0_1, u16 *, 0x2A) = (u16) M2C_FIELD(temp_s1, u16 *, 0x12);
    M2C_FIELD(&D_8014B970_program_800B82B0_1, M2C_UNK **, 0x6C) = (void *) (temp_s1 + 0x18);
    M2C_FIELD(&D_8014B970_program_800B82B0_1, u16 *, 0x2C) = (u16) M2C_FIELD(temp_s1, u16 *, 0x16);
    func_800DCD08_program_800B82B0_1();
    var_s0 = M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x7C) + ((s16) M2C_FIELD(&D_8014B970_program_800B82B0_1, u16 *, 0x2C) * 4);
    var_v0 = temp_s1 + temp_s3;
    if (((u32) ((s32)var_s0 - (s32)(temp_s1 + temp_s3)) >= 3U) && ((s16) M2C_FIELD(&D_8014B970_program_800B82B0_1, u16 *, 0x28) != 0)) {
        temp_v0 = func_800E5A04_program_800B82B0_1((s16) M2C_FIELD(&D_8014B970_program_800B82B0_1, u16 *, 0x28) * 4);
        var_a1 = 0;
        D_8014B088_program_800B82B0_1 = temp_v0;
        if ((s16) M2C_FIELD(&D_8014B970_program_800B82B0_1, u16 *, 0x28) != 0) {
            var_a0 = temp_v0;
            do {
                *var_a0 = var_s0;
                temp_v0_2 = *var_s0;
                var_s0 += 1;
                if (temp_v0_2 != 0) {
                    do {
                        temp_v0_3 = *var_s0;
                        var_s0 += 1;
                    } while (temp_v0_3 != 0);
                }
                var_a1 += 1;
                var_a0 += 4;
            } while (var_a1 < (u32) (s16) M2C_FIELD(&D_8014B970_program_800B82B0_1, u16 *, 0x28));
        }
        var_v0 = temp_s1 + temp_s3;
    }
    return var_v0;
}
