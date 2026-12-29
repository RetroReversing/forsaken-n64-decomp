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

extern s16 gPhase;

void func_801183B8_program_800B82B0_1(s32 arg0, void *arg1, s32 *arg2, f32 *arg3, void **arg4, f32 *arg5, s32 *arg6, f32 *arg7, s32 *arg8, f32 *arg9, void *arg10) {
    s32 temp_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;

    temp_a0 = M2C_FIELD(arg1, s32 *, 0x1C4);
    if ((gPhase == 1) || (gPhase == 9)) {
        if (temp_a0 & 1) {
            *arg3 = M2C_FIELD(arg1, f32 *, 0x1C8);
        }
        var_v0 = temp_a0 & 0x10;
        if (temp_a0 & 4) {
            *arg5 = M2C_FIELD(arg1, f32 *, 0x1D0);
            var_v0 = temp_a0 & 0x10;
        }
        var_v0_2 = temp_a0 & 0x40;
        if (var_v0 != 0) {
            *arg7 = M2C_FIELD(arg1, f32 *, 0x1DC);
            var_v0_2 = temp_a0 & 0x40;
        }
        var_v0_3 = temp_a0 & 2;
        if (var_v0_2 != 0) {
            *arg9 = M2C_FIELD(arg1, f32 *, 0x1E4);
            var_v0_3 = temp_a0 & 2;
        }
        var_v0_4 = temp_a0 & 8;
        if (var_v0_3 != 0) {
            *arg2 = M2C_FIELD(arg1, s32 *, 0x1CC);
            var_v0_4 = temp_a0 & 8;
        }
        if (var_v0_4 != 0) {
            *arg4 = arg1 + 0x1D4;
        }
        var_v0_5 = temp_a0 & 0x80;
        if (temp_a0 & 0x20) {
            *arg6 = M2C_FIELD(arg1, s32 *, 0x1E0);
            var_v0_5 = temp_a0 & 0x80;
        }
        if (var_v0_5 != 0) {
            *arg8 = M2C_FIELD(arg1, s32 *, 0x1E8);
            M2C_FIELD(arg10, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0x1EC);
            M2C_FIELD(arg10, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 0x1F0);
            M2C_FIELD(arg10, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 0x1F4);
        }
    }
}
