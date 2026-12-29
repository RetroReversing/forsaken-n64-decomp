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

extern f32 D_800C4D40_program_800B82B0_1;
extern f32 D_800C4D44_program_800B82B0_1;
extern f32 D_800C4D48_program_800B82B0_1;
extern f32 D_800C4D4C_program_800B82B0_1;
extern char D_80136EC4_program_800B82B0_1[];

f32 func_80113700_program_800B82B0_1(s32 arg0, void *arg1) {
    f32 var_fv0;
    u8 temp_v1;

    temp_v1 = *(M2C_FIELD(arg1, u8 *, 0x86) + D_80136EC4_program_800B82B0_1);
    if (temp_v1 != 0xA) {
        if ((s32) temp_v1 < 0xB) {
            if (temp_v1 != 8) {
                return 0.0f;
            }
            return D_800C4D40_program_800B82B0_1;
        }
        if (temp_v1 != 0xB) {
            return 0.0f;
        }
        return D_800C4D44_program_800B82B0_1;
    }
    var_fv0 = D_800C4D48_program_800B82B0_1;
    if (arg0 == M2C_FIELD(arg1, s32 *, 0x40)) {
        var_fv0 = D_800C4D4C_program_800B82B0_1;
    }
    return var_fv0;
}
