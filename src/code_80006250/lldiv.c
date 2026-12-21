#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* Signed 64-bit divide returning quotient and remainder, rounded toward zero like C's / and %. */
typedef struct lldiv_t {
    long long quot;
    long long rem;
} lldiv_t;

lldiv_t lldiv(long long dividend, long long divisor) {
    lldiv_t result;
    result.quot = dividend / divisor;
    result.rem = dividend - divisor * result.quot;
    if (result.quot < 0 && result.rem > 0) {
        result.quot += 1;
        result.rem -= divisor;
    }
    return result;
}
