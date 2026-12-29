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

s32 func_800D9768_program_800B82B0_1();
s32 func_800D9A64_program_800B82B0_1();
s32 func_800E548C_program_800B82B0_1();
extern char D_8014AE88_program_800B82B0_1[];
extern char D_8014BC20_program_800B82B0_1[];

void *func_800D9FCC_program_800B82B0_1(s32 arg0, void *arg1, void *arg2, s16 arg3) {
    s16 temp_a1;
    s16 temp_a2;
    s16 temp_a3;
    s32 temp_s7;
    u8 temp_v1;
    void *temp_s1;
    void *temp_s2;
    void *var_a1;
    void *var_s0;
    void *var_v0;

    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(arg1, u16 *, 0) - M2C_FIELD(arg2, u16 *, 0));
    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(arg1, u16 *, 2) - M2C_FIELD(arg2, u16 *, 2));
    M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(arg1, u16 *, 4) - M2C_FIELD(arg2, u16 *, 4));
    var_s0 = *(((s32) (arg0 << 0x10) >> 0xE) + D_8014AE88_program_800B82B0_1);
    temp_s7 = func_800E548C_program_800B82B0_1(D_8014BC20_program_800B82B0_1);
    if (var_s0 != NULL) {
loop_2:
        temp_s1 = M2C_FIELD(var_s0, s32 **, 0);
        temp_s2 = M2C_FIELD(var_s0, s32 **, 8);
        var_a1 = M2C_FIELD(temp_s2, s32 **, 0x38);
        if (*M2C_FIELD(temp_s1, s16 **, 0x2C) >= 2) {
            var_a1 += 0x80;
        }
        temp_a3 = M2C_FIELD(temp_s2, u16 *, 0x2C) + (M2C_FIELD(var_a1, u16 *, 0x68) - M2C_FIELD(temp_s1, u16 *, 0));
        temp_a2 = M2C_FIELD(M2C_FIELD(var_s0, s32 **, 8), u16 *, 0x2E) + (M2C_FIELD(var_a1, u16 *, 0x6A) - M2C_FIELD(temp_s1, u16 *, 2));
        temp_a1 = M2C_FIELD(M2C_FIELD(var_s0, s32 **, 8), u16 *, 0x30) + (M2C_FIELD(var_a1, u16 *, 0x6C) - M2C_FIELD(temp_s1, u16 *, 4));
        M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 0) = (s16) (M2C_FIELD(arg1, u16 *, 0) - temp_a3);
        M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 2) = (s16) (M2C_FIELD(arg1, u16 *, 2) - temp_a2);
        M2C_FIELD(D_8014BC20_program_800B82B0_1, s16 *, 4) = (s16) (M2C_FIELD(arg1, u16 *, 4) - temp_a1);
        if (((func_800E548C_program_800B82B0_1(D_8014BC20_program_800B82B0_1, temp_a1, temp_a2, temp_a3, temp_a3, temp_a2, temp_a1) - M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s2, s32 **, 0x34), s32 **, 0x2C), s32 *, 0x3C)) < temp_s7) && (func_800D9768_program_800B82B0_1(M2C_FIELD(temp_s1, s16 **, 0x2C), M2C_FIELD(temp_s2, s32 **, 0x38), arg1, arg2) != 0)) {
            temp_v1 = M2C_FIELD(temp_s1, u8 *, 0x18);
            if ((temp_v1 == 1) || (temp_v1 == 4) || (var_v0 = temp_s2, (temp_v1 == 2))) {
                if (arg3 != 0) {
                    func_800D9A64_program_800B82B0_1(temp_s2, arg3);
                }
                return temp_s2;
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return var_v0;
        }
        var_s0 = M2C_FIELD(var_s0, s32 **, 0x10);
        if (var_s0 == NULL) {
            goto block_13;
        }
        goto loop_2;
    }
block_13:
    var_v0 = NULL;
    return var_v0;
}
