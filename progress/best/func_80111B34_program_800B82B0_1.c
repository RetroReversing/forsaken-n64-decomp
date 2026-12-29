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

extern f32 D_800C4B04_program_800B82B0_1;
extern f32 D_800C4B08_program_800B82B0_1;
extern char D_801368E0_program_800B82B0_1[];
extern char D_801E7FD0_program_800B82B0_1[];

void func_80111B34_program_800B82B0_1(s32 arg0, s32 arg1, f32 arg2, u8 arg3, s32 arg4) {
    f32 *temp_v0;
    f32 temp_fs1;
    s32 var_s0;
    u16 temp_s1;
    u8 temp_a3;
    void *temp_a0;
    void *temp_v1;

    temp_a0 = (arg3 * 0x10) + D_801E7FD0_program_800B82B0_1;
    M2C_FIELD(temp_a0, s16 *, 0) = 1;
    if ((D_800C4B04_program_800B82B0_1 < arg2) && (arg1 < 5)) {
        temp_v1 = (arg0 << 6) + D_801368E0_program_800B82B0_1;
        if (*(s32 *)(temp_v1 + arg3) == 0) {
            temp_v0 = (arg3 * 4) + arg4;
            *temp_v0 += arg2;
            if ((arg1 + 1) < 5) {
                temp_s1 = M2C_FIELD(temp_a0, u16 *, 2);
                var_s0 = 0;
                if (temp_s1 != 0) {
                    temp_fs1 = D_800C4B08_program_800B82B0_1;
                    do {
                        temp_a3 = M2C_FIELD(((var_s0 * 2) + M2C_FIELD(temp_a0, s32 *, 4)), u8 *, 1);
                        if ((*(s32 *)(temp_v1 + temp_a3) == 0) && (*(s32 *)((temp_a3 * 0x10) + D_801E7FD0_program_800B82B0_1) == 0)) {
                            func_80111B34_program_800B82B0_1(arg0, arg1 + 1, arg2 * temp_fs1, temp_a3, arg4);
                        }
                        var_s0 += 1;
                    } while (var_s0 < (s32) temp_s1);
                }
            }
        }
    }
    *((arg3 * 0x10) + D_801E7FD0_program_800B82B0_1) = 0;
}
