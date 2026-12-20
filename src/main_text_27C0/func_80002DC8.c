#include "common_local_source_382252089356.h"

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

M2C_UNK func_80009F0C(s32, s32, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK osInvalDCache(M2C_UNK, s32);                /* extern */
M2C_UNK osInvalICache(M2C_UNK, s32);                /* extern */
extern s32 D_80000318;
extern s32 D_8002207C;
extern s32 D_80022084;
extern M2C_UNK D_80040170;
extern M2C_UNK D_80089FD0;

void func_80002DC8(s32 arg0) {
    D_80022084 = 0;
    osInvalDCache(0x80000000, D_80000318);
    osInvalICache(0x80000000, D_80000318);
    func_80009F0C(arg0, D_8002207C, &D_80040170, &D_80089FD0);
    osInvalDCache(0x80000000, D_80000318);
    osInvalICache(0x80000000, D_80000318);
}
