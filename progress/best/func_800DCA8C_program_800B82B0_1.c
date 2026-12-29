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

void func_800DBBDC_program_800B82B0_1(void *); /* matched callee */
M2C_UNK func_800DC58C_program_800B82B0_1(void *, s32 *, s32 *); /* extern */
extern s32 D_8014B08C_program_800B82B0_1;
extern s32 D_8014B298_program_800B82B0_1;
extern s32 D_8014B29C_program_800B82B0_1;
extern M2C_UNK D_8014B2A0_program_800B82B0_1;
extern M2C_UNK D_8014B970_program_800B82B0_1;

void func_800DCA8C_program_800B82B0_1(void *arg0, void *arg1, s32 arg2) {
    s32 sp10[3];
    s32 sp20[3];
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_a0_3;
    void *var_s0;

    sp10[0] = (s32) M2C_FIELD(arg0, s16 *, 0);
    sp10[1] = (s32) M2C_FIELD(arg0, s16 *, 2);
    sp10[2] = (s32) M2C_FIELD(arg0, s16 *, 4);
    sp20[0] = (s32) M2C_FIELD(arg1, s16 *, 0);
    sp20[1] = (s32) M2C_FIELD(arg1, s16 *, 2);
    sp20[2] = (s32) M2C_FIELD(arg1, s16 *, 4);
    var_s0 = *(((s32) (arg2 << 0x10) >> 0xE) + &D_8014B2A0_program_800B82B0_1);
    if (var_s0 != NULL) {
        do {
            if (M2C_FIELD(var_s0, u8 *, 0) != 0) {
                func_800DC58C_program_800B82B0_1(var_s0, sp10, sp20);
                if (D_8014B08C_program_800B82B0_1 != 0) {
                    temp_a0 = M2C_FIELD(var_s0, s16 *, 0xE);
                    if (temp_a0 != -1) {
                        func_800DBBDC_program_800B82B0_1(M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x74) + (temp_a0 * 0x10));
                    }
                }
                if (D_8014B298_program_800B82B0_1 != 0) {
                    temp_a0_2 = M2C_FIELD(var_s0, s16 *, 0xC);
                    if (temp_a0_2 != -1) {
                        func_800DBBDC_program_800B82B0_1(M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x74) + (temp_a0_2 * 0x10));
                    }
                }
                if (D_8014B29C_program_800B82B0_1 != 0) {
                    temp_a0_3 = M2C_FIELD(var_s0, s16 *, 0x10);
                    if (temp_a0_3 != -1) {
                        func_800DBBDC_program_800B82B0_1(M2C_FIELD(&D_8014B970_program_800B82B0_1, s32 *, 0x74) + (temp_a0_3 * 0x10));
                    }
                }
            }
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0x20);
        } while (var_s0 != NULL);
    }
}
