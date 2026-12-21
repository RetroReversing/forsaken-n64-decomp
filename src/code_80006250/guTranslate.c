#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);
void guTranslate(void *dest, f32 x, f32 y, f32 z)
{
    f32 mtx[4][4];
    f32 *m;

    m = &mtx[0][0];
    guMtxIdentF(m);
    m[12] = x;
    m[13] = y;
    m[14] = z;
    guMtxF2L(m, dest);
}
