#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to unsignedDiv64 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
s64 unsignedDiv64(s32, s32, s32, s32, s64 *);

/* Unsigned 64-bit divide that returns only the quotient; the remainder is discarded. */
s64 unsignedDiv64Quotient(s32 dividendHi, s32 dividendLo, s32 divisorHi, s32 divisorLo) {
    return unsignedDiv64(dividendHi, dividendLo, divisorHi, divisorLo, NULL);
}

