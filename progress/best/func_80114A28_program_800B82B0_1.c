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

u32 guRandom(void); /* matched callee */
f32 func_8010FF08_program_800B82B0_1();
void *func_801100C0_program_800B82B0_1();
extern char D_80136D60_program_800B82B0_1[];
extern s16 D_8014B974_program_800B82B0_1;

s32 func_80114A28_program_800B82B0_1(void *arg0) {
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s16 temp_s1;
    s16 temp_s5;
    s32 var_s0;
    s32 var_s2;
    void **temp_s4;
    void *temp_a0;

    temp_s5 = M2C_FIELD(arg0, s16 *, 0xF4);
    temp_s4 = (temp_s5 * 4) + D_80136D60_program_800B82B0_1;
    temp_a0 = *temp_s4;
    if ((temp_a0 == NULL) || (temp_fv1 = (f32) (M2C_FIELD(arg0, s16 *, 0) - M2C_FIELD(temp_a0, s16 *, 0xC)), temp_ft0 = (f32) (M2C_FIELD(arg0, s16 *, 2) - M2C_FIELD(temp_a0, s16 *, 0xE)), temp_fv0 = (f32) (M2C_FIELD(arg0, s16 *, 4) - M2C_FIELD(temp_a0, s16 *, 0x10)), (sqrtf((temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0) + (temp_fv0 * temp_fv0)) <= (f32) M2C_FIELD(arg0, s16 *, 0xF6)))) {
        temp_s1 = D_8014B974_program_800B82B0_1;
        var_s2 = 0;
        var_s0 = guRandom() % temp_s1;
        if (temp_s1 > 0) {
loop_4:
            if (!(func_8010FF08_program_800B82B0_1(arg0, var_s0) >= 0.0f)) {
                var_s2 += 1;
                var_s0 = (s32) (var_s0 + 1) % temp_s1;
                if (var_s2 < temp_s1) {
                    goto loop_4;
                }
            } else {
                *temp_s4 = func_801100C0_program_800B82B0_1(var_s0);
            }
        }
    }
    return *(s32 *)((temp_s5 * 4) + D_80136D60_program_800B82B0_1);
}
