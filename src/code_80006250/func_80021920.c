#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern f64 D_800011C0;
extern f64 D_800011C8;
extern f64 D_800011D0;

f32 func_80021920(s64 value) {
    s32 sign = 0;
    f64 highPart, lowPart;
    if (value < 0) { value = -value; sign = 1; }
    if ((u64)value >= 0x20000000000000ULL) {
        if ((s32)value & 0x7FF) value |= 0x800;
    }
    highPart = (f64)(s32)(value >> 32);
    if ((s32)(value >> 32) < 0) highPart += D_800011C0;
    highPart *= D_800011C8;
    highPart *= D_800011C8;
    lowPart = (f64)(s32)value;
    if ((s32)value < 0) lowPart += D_800011D0;
    highPart = highPart + lowPart;
    return sign ? -highPart : highPart;
}

