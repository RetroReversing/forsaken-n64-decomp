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

M2C_UNK func_8010DC3C_program_800B82B0_1(M2C_UNK);  /* extern */
M2C_UNK func_8010DC58_program_800B82B0_1(void *, M2C_UNK, f32 *, f32); /* extern */
u64 func_8010EEA0_program_800B82B0_1(s16);          /* extern */
extern u8 D_80136888_program_800B82B0_1;
extern M2C_UNK D_8014E3F8_program_800B82B0_1;
extern M2C_UNK D_801E7FD0_program_800B82B0_1;
extern s16 gPhase;

void func_8010DD18_program_800B82B0_1(void *arg0, M2C_UNK arg1) {
    f32 sp10[3];
    s16 temp_a0;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s3;
    s32 temp_s3_2;
    s32 var_s1;
    u64 temp_ret;
    u64 temp_ret_2;
    u8 *var_v0;
    void *temp_v0;
    void *var_s0;

    func_8010DC3C_program_800B82B0_1(arg1);
    if (gPhase != 9) {
        temp_a0 = M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0xB0), s16 *, 0xE);
        temp_v0 = (temp_a0 * 0x10) + &D_801E7FD0_program_800B82B0_1;
        temp_s2 = M2C_FIELD(temp_v0, s32 *, 8);
        temp_s3 = M2C_FIELD(temp_v0, s32 *, 0xC);
        var_s1 = 0;
        temp_ret = func_8010EEA0_program_800B82B0_1(temp_a0);
        temp_s2_2 = temp_s2 | temp_ret;
        temp_s3_2 = temp_s3 | (u32) temp_ret;
        var_v0 = &D_80136888_program_800B82B0_1;
        do {
            var_s0 = *((*var_v0 * 4) + &D_8014E3F8_program_800B82B0_1);
            if (var_s0 != NULL) {
                do {
                    if ((M2C_FIELD(var_s0, s32 *, 0x40) != arg0) && ((temp_ret_2 = func_8010EEA0_program_800B82B0_1(M2C_FIELD(M2C_FIELD(var_s0, M2C_UNK **, 0x28), s16 *, 0xE)), ((temp_ret_2 & temp_s2_2) != 0)) || ((u32) temp_ret_2 & temp_s3_2))) {
                        sp10[0] = (f32) M2C_FIELD(var_s0, s16 *, 0);
                        sp10[1] = (f32) M2C_FIELD(var_s0, s16 *, 2);
                        sp10[2] = (f32) M2C_FIELD(var_s0, s16 *, 4);
                        func_8010DC58_program_800B82B0_1(arg0, arg1, sp10, 2.0f * (f32) M2C_FIELD(arg0, s16 *, 0xF6));
                    }
                    var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x90);
                } while (var_s0 != NULL);
            }
            var_s1 += 1;
            var_v0 = &(&D_80136888_program_800B82B0_1)[var_s1];
        } while (var_s1 < 0xC);
    }
}
