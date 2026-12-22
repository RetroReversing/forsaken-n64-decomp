#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern f64 gFloatTwoPow32;
extern f64 gFloatTwoPow16;
extern f64 gFloatTwoPow32Low;

/* Converts a signed 64-bit integer to a float. Splits the value into 32-bit
 * halves, each converted separately, and keeps a sticky bit so rounding stays
 * correct for large magnitudes. */
f32 func_80021920(s64 value) {
    s32 sign = 0;
    f64 highPart, lowPart;

    if (value < 0) {
        value = -value;
        sign = 1;
    }
    if ((u64) value >= 0x20000000000000ULL) {
        if ((s32) value & 0x7FF) {
            value |= 0x800;
        }
    }
    highPart = (f64) (s32) (value >> 32);
    if ((s32) (value >> 32) < 0) {
        highPart += gFloatTwoPow32;
    }
    highPart *= gFloatTwoPow16;
    highPart *= gFloatTwoPow16;
    lowPart = (f64) (s32) value;
    if ((s32) value < 0) {
        lowPart += gFloatTwoPow32Low;
    }
    highPart = highPart + lowPart;
    return sign ? -highPart : highPart;
}
