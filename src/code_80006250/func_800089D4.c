#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g, tried by autopilot */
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

s32 * threadNodeAlloc();
u32 checksumBytes();
s32 debugPrintf();
s32 checkThreadStacks();
extern char gDebugTextBlock[];
extern char D_80023430[];

void func_800089D4(s32 arg0, u32 arg1, s32 arg2) {
    s32 *temp_v0;
    u32 temp_v0_2;
    u32 temp_v0_3;
    void *temp_s0;
    void *var_s1;

    checkThreadStacks(arg2);
    temp_v0_2 = (u32) (D_80023430);
    temp_s0 = (arg2 * 0x14) + ((char *) temp_v0_2);
    if (M2C_FIELD(temp_s0, s32 *, 0) != 0) {
        var_s1 = temp_s0;
        if (M2C_FIELD(temp_s0, s32 *, 0x10) != 0) {
            do {
                var_s1 = M2C_FIELD(var_s1, s32 **, 0x10);
            } while (M2C_FIELD(var_s1, s32 *, 0x10) != 0);
        }
        temp_v0 = threadNodeAlloc();
        M2C_FIELD(temp_v0, s32 *, 0) = arg0;
        M2C_FIELD(temp_v0, s32 *, 4) = 1;
        M2C_FIELD(temp_v0, u32 *, 8) = arg1;
        M2C_FIELD(temp_v0, u32 *, 0xC) = checksumBytes(arg0, arg1);
        M2C_FIELD(temp_v0, s32 *, 0x10) = 0;
        debugPrintf(gDebugTextBlock, M2C_FIELD(temp_v0, u32 *, 0xC));
        M2C_FIELD(var_s1, s32 **, 0x10) = temp_v0;
        return;
    }
    M2C_FIELD(temp_s0, s32 *, 0) = arg0;
    M2C_FIELD(temp_s0, s32 *, 4) = 1;
    M2C_FIELD(temp_s0, u32 *, 8) = arg1;
    temp_v0_3 = checksumBytes(arg0, arg1);
    M2C_FIELD(temp_s0, u32 *, 0xC) = temp_v0_3;
    debugPrintf(gDebugTextBlock, temp_v0_3);
}

