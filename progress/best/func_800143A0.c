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

void func_800143A0(void *arg0, s16 arg1) {
    void *temp_v1;

    temp_v1 = (arg1 * 0x30) + M2C_FIELD(arg0, s32 *, 0x40);
    if (M2C_FIELD(temp_v1, s32 *, 0x28) == 0) {
        M2C_FIELD(temp_v1, s32 *, 0x1C) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x3C) == arg1) {
            M2C_FIELD(arg0, s32 *, 0x3C) = -1;
        }
    }
}
