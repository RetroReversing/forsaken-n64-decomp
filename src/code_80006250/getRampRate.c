#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern double D_80001820,D_80001828,D_80001830,D_80001838,D_80001840,D_80001848,D_80001850,D_80001858,D_80001860,D_80001868;
extern double D_800017E0[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_80001830; absvalue *= D_80001838) ++*(eptr); for (; absvalue < D_80001840; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })
/* Turns a start/end pair spread over `frames` frames into a per-frame rate:
 * the ratio end/start is raised to 1/frames with a table-based log/exp
 * approximation. The fractional part of the result is written to *fracOut.
 * With no frames, the rate is either the maximum (start <= end) or zero. */
s32 getRampRate(double startVal, double endVal, s32 frames, u16 *fracOut) {
    double table[8];
    double mantissa;
    double base;
    double result;
    double invFrames;
    s32 exp2;
    s32 power;
    s16 whole;

    invFrames = D_80001820 / (double)frames;
    if (!frames) {
        if (startVal <= endVal) {
            *fracOut = -1;
            return 32767;
        }
        *fracOut = 0;
        return 0;
    }
    if (endVal < D_80001820) {
        endVal = D_80001820;
    }
    if (startVal <= 0.0) {
        startVal = D_80001820;
    }
    __builtin_memcpy(table, D_800017E0, 64);
    power = (s32)(invFrames * D_80001828);
    mantissa = FREXP(endVal / startVal, &exp2);
    base = (table[(s32)(mantissa * D_80001848) - 8] + (double)exp2) * D_80001850 / D_80001858;
    result = D_80001860;
    base += result;
    while (power) {
        if (power & 1) {
            result *= base;
        }
        power >>= 1;
        base *= base;
    }
    result *= result;
    result *= result;
    result *= result;
    whole = (s16)(s32)result;
    *fracOut = (s16)(s32)((result - (double)(float)whole) * D_80001868);
    return whole;
}
