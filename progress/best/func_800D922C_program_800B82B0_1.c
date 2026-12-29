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
void * func_8010B02C_program_800B82B0_1(void *, void *); /* matched callee */
M2C_UNK func_800D8D14_program_800B82B0_1(s32, void *, void *, s16); /* extern */
M2C_UNK func_800E58A0_program_800B82B0_1(M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8010B43C_program_800B82B0_1(M2C_UNK *, void *, void *); /* extern */
M2C_UNK func_8010B930_program_800B82B0_1(M2C_UNK *); /* extern */
M2C_UNK func_8010B978_program_800B82B0_1(M2C_UNK *); /* extern */
extern M2C_UNK D_80135C50_program_800B82B0_1;
extern M2C_UNK D_8014AE58_program_800B82B0_1;
extern M2C_UNK D_8014AF90_program_800B82B0_1;

void func_800D922C_program_800B82B0_1(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4) {
    s16 var_s5;
    s16 var_v0;
    void *temp_a1;
    void *temp_s0;
    void *temp_s1;
    void *var_s2;

    var_s2 = M2C_FIELD(arg2, M2C_UNK **, 0x14);
    var_s5 = 0;
    if (M2C_FIELD(arg2, s16 *, 8) > 0) {
        do {
            temp_s1 = arg1 + (M2C_FIELD(var_s2, s16 *, 0) << 7);
            M2C_FIELD(temp_s1, u16 *, 0x6C) = 0U;
            M2C_FIELD(temp_s1, u16 *, 0x6A) = 0U;
            M2C_FIELD(temp_s1, u16 *, 0x68) = 0U;
            func_800E58A0_program_800B82B0_1(&D_8014AE58_program_800B82B0_1, &D_8014AF90_program_800B82B0_1);
            func_800D8D14_program_800B82B0_1(arg0, temp_s1, var_s2, (s16) arg4);
            temp_a1 = temp_s1 + 0x68;
            func_800E5B8C_program_800B82B0_1(arg3 + 0x40, (s32) temp_a1, temp_a1);
            M2C_FIELD(temp_s1, u16 *, 0x68) = (u16) (M2C_FIELD(temp_s1, u16 *, 0x68) + M2C_FIELD(arg3, u16 *, 0x68));
            M2C_FIELD(temp_s1, u16 *, 0x6A) = (u16) (M2C_FIELD(temp_s1, u16 *, 0x6A) + M2C_FIELD(arg3, u16 *, 0x6A));
            M2C_FIELD(temp_s1, u16 *, 0x6C) = (u16) (M2C_FIELD(temp_s1, u16 *, 0x6C) + M2C_FIELD(arg3, u16 *, 0x6C));
            func_8010B930_program_800B82B0_1(&D_80135C50_program_800B82B0_1);
            temp_s0 = temp_s1 + 0x20;
            func_8010B43C_program_800B82B0_1(&D_8014AF90_program_800B82B0_1, arg3 + 0x20, temp_s0);
            func_8010B978_program_800B82B0_1(&D_80135C50_program_800B82B0_1);
            func_8010B02C_program_800B82B0_1(temp_s0, temp_s1 + 0x40);
            var_v0 = var_s5 + 1;
            if (M2C_FIELD(var_s2, s16 *, 8) != 0) {
                func_800D922C_program_800B82B0_1(arg0, arg1, var_s2, temp_s1, (s32) (s16) arg4);
                var_v0 = var_s5 + 1;
            }
            var_s5 = var_v0;
            var_s2 += 0x18;
        } while (var_v0 < M2C_FIELD(arg2, s16 *, 8));
    }
}
