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

s32 func_8000E530();                                /* extern */
M2C_UNK func_8000E550(s32);                         /* extern */
s32 func_8000E770();                                /* extern */
extern s32 D_800B49D0;
extern s32 D_800B49D8;
extern s32 D_800B49DC;

s32 osGetTime(void) {
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    u32 temp_s0;

    temp_s4 = func_8000E530();
    temp_s2 = D_800B49D8;
    temp_s3 = D_800B49DC;
    temp_s0 = func_8000E770() - D_800B49D0;
    func_8000E550(temp_s4);
    return temp_s2 + ((u32) (temp_s3 + temp_s0) < temp_s0);
}
