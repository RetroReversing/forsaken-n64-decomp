#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_80095A10 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800A93F0 in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
void unsignedDiv64(s32, s32, s32, s32, s64 *);

/* Returns the 64-bit unsigned remainder of dividend / divisor, each passed as two 32-bit halves. */ s64 unsignedMod64(s32 dividendHi, s32 dividendLo, s32 divisorHi, s32 divisorLo) {
    s64 remainder;

    unsignedDiv64(dividendHi, dividendLo, divisorHi, divisorLo, &remainder);
    return remainder;
}

