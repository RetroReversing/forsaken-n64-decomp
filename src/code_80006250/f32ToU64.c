#include "common_local_source_382252089776.h"

/* Converts a float to an unsigned 64-bit integer. Negative input returns 0.
 * The high 32 bits are taken first, then the remainder is added or subtracted
 * so that large values keep their low bits. */
u64 f32ToU64(f32 value)
{
    f64 a = value;
    f64 hi;
    u64 v;

    if (a < 0)
        return 0;

    hi = (a / (((u64) 1) << 32));
    v = (u32) hi;
    v <<= 32;
    a -= (f64) v;
    if (a < 0)
        v -= (u32) (-a);
    else
        v += (u32) a;
    return v;
}
