#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to _DivS32ByF32 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _DivS32ByF32 in Bust A Move 2 (matched), with its names changed by decompdecomp */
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

M2C_UNK alAssert(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_800016D0;
extern M2C_UNK D_800016D4;
extern f64 D_800016E0;

/* Divides an s32 by a float divisor (asserting it is nonzero), clamping the result to 0x7FFFFFFF when it is too large. */ s32 _DivS32ByF32(s32 value, f32 divisor) {
    f64 quotient;
    s32 result;

    if (divisor == 0.0f) {
        alAssert(&D_800016D0, &D_800016D4, 0x11D);
    }
    quotient = (f64) ((f32) value / divisor);
    if (D_800016E0 < quotient) {
        result = 0x7FFFFFFF;
    } else {
        result = (s32) quotient;
    }
    return result;
}

