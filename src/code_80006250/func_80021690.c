#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
u64 func_80021690(f32 original_a)
{
    f64 a = original_a;
    f64 b;
    u64 v;

    if (a < 0)
        return 0;

    b = (a / (((u64) 1) << 32));
    v = (u32) b;
    v <<= 32;
    a -= (f64) v;
    if (a < 0)
        v -= (u32) (-a);
    else
        v += (u32) a;
    return v;
}

