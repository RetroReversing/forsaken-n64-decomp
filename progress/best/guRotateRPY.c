/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_8000C280(f32);                             /* extern */
M2C_UNK guMtxF2L(f32, f32, f32 *, s32);        /* extern */
M2C_UNK guMtxIdentF(f32 *);                       /* extern */
f32 func_8000D680(f32);                             /* extern */
extern f32 D_80028A20;

void guRotateRPY(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 sp10;
    f32 sp14;
    f32 sp18;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_s0;

    temp_fs0 = arg1 * D_80028A20;
    temp_fs1 = arg2 * D_80028A20;
    temp_s0 = arg3 * D_80028A20;
    temp_fs5 = func_8000D680(temp_fs0);
    temp_fs4 = func_8000C280(temp_fs0);
    temp_fs3 = func_8000D680(temp_fs1);
    temp_fs2 = func_8000C280(temp_fs1);
    temp_fs0_2 = func_8000D680(temp_s0);
    temp_fs1_2 = func_8000C280(temp_s0);
    guMtxIdentF(&sp10);
    temp_fv1 = temp_fs5 * temp_fs3;
    temp_fv0 = temp_fs4 * temp_fs3;
    temp_fa1 = temp_fs5 * temp_fs2;
    temp_fa0 = temp_fs5 * temp_fs0_2;
    sp18 = -temp_fs3;
    sp10 = temp_fs2 * temp_fs1_2;
    sp14 = temp_fs2 * temp_fs0_2;
    sp28 = temp_fa1;
    sp38 = temp_fs4 * temp_fs2;
    sp20 = (temp_fv1 * temp_fs1_2) - (temp_fs4 * temp_fs0_2);
    sp24 = (temp_fv1 * temp_fs0_2) + (temp_fs4 * temp_fs1_2);
    sp30 = (temp_fv0 * temp_fs1_2) + temp_fa0;
    sp34 = (temp_fv0 * temp_fs0_2) - (temp_fs5 * temp_fs1_2);
    guMtxF2L(temp_fa0, temp_fa1, &sp10, arg0);
}
