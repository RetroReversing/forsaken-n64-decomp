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
void *func_80105690_program_800B82B0_1(s32, void *, u16 *, M2C_UNK *); /* extern */
M2C_UNK func_80105BCC_program_800B82B0_1(s32, s16 *, s16 *, M2C_UNK *, s32); /* extern */
extern s32 D_8014B9C4_program_800B82B0_1;
extern void *D_801CF508_program_800B82B0_1;

void func_80115950_program_800B82B0_1(s32 arg0, void *arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5) {
    s32 sp2A;
    s32 sp2C;
    s16 sp18[3];
    M2C_UNK sp20;
    u16 sp28;
    s16 sp30[3];
    s16 temp_a3;
    s16 temp_t0;
    s16 temp_v1;
    s32 var_a0;
    void *temp_v0;

    func_800E5B8C_program_800B82B0_1(arg0, arg5, &sp28);
    temp_v0 = func_80105690_program_800B82B0_1(arg2, arg1, &sp28, &sp20);
    D_801CF508_program_800B82B0_1 = temp_v0;
    if (temp_v0 != NULL) {
        var_a0 = D_8014B9C4_program_800B82B0_1 + (M2C_FIELD(temp_v0, u8 *, 4) << 6);
    } else {
        var_a0 = arg2;
    }
    temp_v1 = M2C_FIELD(arg1, u16 *, 0) + sp28;
    sp30[0] = temp_v1;
    temp_a3 = M2C_FIELD(arg1, u16 *, 2) + sp2A;
    sp30[1] = temp_a3;
    temp_t0 = M2C_FIELD(arg1, u16 *, 4) + sp2C;
    sp30[2] = temp_t0;
    sp18[0] = M2C_FIELD(arg3, u16 *, 0) - temp_v1;
    sp18[1] = M2C_FIELD(arg3, u16 *, 2) - temp_a3;
    sp18[2] = M2C_FIELD(arg3, u16 *, 4) - temp_t0;
    func_80105BCC_program_800B82B0_1(var_a0, sp30, sp18, &sp20, arg4);
}
