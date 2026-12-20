#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_8001C598 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800101F0 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F540 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800730E0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067110 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009FAB0 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047078 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _ldexpf in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

/* Scales value by 2^exponent (the libm ldexp, single-precision name) */ f64 _ldexpf(f64 value, s32 exponent) {
    f64 result;

    result = value;
    if (exponent != 0) {
        result *= (f64) (1 << exponent);
    }
    return result;
}

