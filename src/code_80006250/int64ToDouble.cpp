#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to int64ToDouble in MICROMACHINES64TURBO (matched), with its names changed by decompdecomp */
extern f64 D_800011A0;
extern f64 D_800011A8;
extern f64 D_800011B0;

/* Converts a signed 64-bit integer to a double by summing its high and low 32-bit halves, correcting for unsigned halves and restoring the sign. */
/* Converts a signed 64-bit integer to a double by summing its high and low 32-bit halves, correcting for unsigned halves and restoring the sign. */ f64 int64ToDouble(s64 value) {
    s32 sign = 0;
    if (value < 0) { value = -value; sign = 1; }
    f64 highPart = (f64)(s32)(value >> 32), lowPart;
    if ((s32)(value >> 32) < 0) highPart += D_800011A0;
    highPart *= D_800011A8;
    highPart *= D_800011A8;
    lowPart = (f64)(s32)value;
    if ((s32)value < 0) lowPart += D_800011B0;
    highPart = highPart + lowPart;
    return sign ? -highPart : highPart;
}
