#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to guScale in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F110 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049EE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guScale in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);

/* Builds a scale matrix for (x, y, z) in a float matrix and converts it to the fixed-point Mtx format at mtx. */ void guScale(void *mtx, f32 x, f32 y, f32 z)
{
    f32 scaleF[4][4];
    f32 *m;

    m = &scaleF[0][0];
    guMtxIdentF(m);
    m[0] = x;
    m[5] = y;
    m[10] = z;
    m[15] = 1.0f;
    guMtxF2L(m, mtx);
}

