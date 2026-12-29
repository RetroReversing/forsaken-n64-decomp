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

M2C_UNK func_800FC168_program_800B82B0_1(void *);   /* extern */
extern M2C_UNK D_801571A0_program_800B82B0_1;

void func_800FB600_program_800B82B0_1(s32 arg0, void *arg1) {
    s32 *var_v0;
    s32 var_s1;
    s32 var_s1_2;
    void *var_s0;

    var_s1 = 0x3F;
    var_v0 = &D_801571A0_program_800B82B0_1 + 0xFC;
    do {
        *var_v0 = 0;
        var_s1 -= 1;
        var_v0 -= 4;
    } while (var_s1 >= 0);
    var_s1_2 = 0;
    if (arg0 > 0) {
        var_s0 = arg1;
        do {
            func_800FC168_program_800B82B0_1(var_s0);
            var_s1_2 += 1;
            (&D_801571A0_program_800B82B0_1)[M2C_FIELD(var_s0, s16 *, 6)] = var_s0;
            var_s0 += 0x24;
        } while (var_s1_2 < arg0);
    }
}
