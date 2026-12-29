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

u64 func_8010EEA0_program_800B82B0_1();
s32 func_8010FA14_program_800B82B0_1();
extern char D_801E7FD0_program_800B82B0_1[];

void func_8010FB08_program_800B82B0_1(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 temp_s4;
    s32 temp_s5;
    s32 var_s2;
    s32 var_v0;
    u32 temp_v1;
    u32 var_s0;
    u32 var_s1;
    u64 temp_ret;
    u64 temp_v0;
    void *temp_v0_2;
    void *temp_v1_2;

    temp_ret = func_8010EEA0_program_800B82B0_1();
    temp_v0 = temp_ret;
    temp_v1 = (u32) temp_ret;
    temp_s4 = arg6 | temp_v0;
    temp_s5 = arg7 | temp_v1;
    if (temp_v0 == arg2) {
        if (temp_v1 == arg3) {
            func_8010FA14_program_800B82B0_1(arg4 + 1, arg3, temp_s4, temp_s5, arg8);
            return;
        }
        goto block_4;
    }
block_4:
    temp_v1_2 = (arg0 * 0x10) + D_801E7FD0_program_800B82B0_1;
    var_s0 = M2C_FIELD(temp_v1_2, s32 *, 8) & ~arg6;
    var_s1 = M2C_FIELD(temp_v1_2, s32 *, 0xC) & ~arg7;
    var_s2 = 0;
    if ((var_s0 != 0) || (var_s1 != 0)) {
loop_6:
        var_v0 = var_s1 & 1;
        do {
            if (var_v0 != 0) {
                temp_v0_2 = (var_s2 * 0x10) + D_801E7FD0_program_800B82B0_1;
                if (!(M2C_FIELD(temp_v0_2, s32 *, 8) & arg6) && !(M2C_FIELD(temp_v0_2, s32 *, 0xC) & arg7)) {
                    func_8010FB08_program_800B82B0_1(var_s2, arg4 + 1, temp_s4, temp_s5, arg8, arg5, arg6, arg7, arg8);
                }
            }
            var_s1 = (var_s1 >> 1) | (var_s0 << 0x1F);
            var_s0 = var_s0 >> 1;
            var_s2 += 1;
            if (var_s0 != 0) {
                goto loop_6;
            }
            var_v0 = var_s1 & 1;
        } while (var_s1 != 0);
    }
}
