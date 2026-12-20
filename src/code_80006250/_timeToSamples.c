#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_8001E08C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _timeToSamples in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to _timeToSamples in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006ECC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to _timeToSamples in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FA3C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006978C in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to _timeToSamples in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _timeToSamples in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to _timeToSamples in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _timeToSamples in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to _timeToSamples in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800451FC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _timeToSamples in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

extern f64 gMicrosecondsPerSecond;
extern f64 gTimeRoundingBias;

/* Converts a time in microseconds to a sample count at the synth's rate (field 0x44), rounded and aligned down to a multiple of 16 samples. */ s32 _timeToSamples(void *synth, s32 time) {
    return (s32) (f32) (((f64) ((f32) time * (f32) M2C_FIELD(synth, s32 *, 0x44)) / gMicrosecondsPerSecond) + gTimeRoundingBias) & ~0xF;
}

