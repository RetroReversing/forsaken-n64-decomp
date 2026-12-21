#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_80094E80 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in signedDiv64 in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef union { struct { s32 high; u32 low; } s; s64 ll; } DIunion;
u64 unsignedDiv64(u64, u64, u64 *);

static inline s64 negdi2(s64 u) {
    DIunion w;
    DIunion uu;

    uu.ll = u;
    w.s.low = -uu.s.low;
    w.s.high = -uu.s.high - ((u32)w.s.low > 0);
    return w.ll;
}

/* Signed 64-bit divide: divides the absolute values and negates the quotient when exactly one operand was negative. */
/* Signed 64-bit divide: divides the absolute values with unsignedDiv64 and negates the quotient when exactly one operand was negative. */ s64 signedDiv64(s64 dividend, s64 divisor) {
    s32 resultNegative = 0;
    DIunion absDividend, absDivisor;
    s64 quotient;

    absDividend.ll = dividend;
    absDivisor.ll = divisor;
    if (absDividend.s.high < 0) {
        resultNegative = ~resultNegative, absDividend.ll = negdi2(absDividend.ll);
    }
    if (absDivisor.s.high < 0) {
        resultNegative = ~resultNegative, absDivisor.ll = negdi2(absDivisor.ll);
    }
    quotient = unsignedDiv64(absDividend.ll, absDivisor.ll, (u64 *)0);
    if (resultNegative) {
        quotient = negdi2(quotient);
    }
    return quotient;
}
