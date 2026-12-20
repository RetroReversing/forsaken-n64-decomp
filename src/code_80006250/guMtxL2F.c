#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to guMtxL2F in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005DCD8 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guMtxL2F in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Converts a 4x4 fixed-point (16.16) matrix into the floating-point matrix mf, combining each integer and fraction halfword pair. */ void guMtxL2F(f32 *mf, s32 *fixedMtx)
{
    volatile s32 sp0;
    volatile s32 sp4;
    s32 row;
    s32 col;
    s32 temp_v0;
    s32 temp_v1;
    s32 *src;
    u16 *fracPart;
    f32 *dst;

    fracPart = (u16 *) ((char *) fixedMtx + 0x20);
    row = 0;
    src = fixedMtx;
    do {
        col = 0;
        dst = mf;
        do {
            temp_v0 = (*src & 0xFFFF0000) | fracPart[0];
            sp0 = temp_v0;
            temp_v1 = ((*src << 0x10) & 0xFFFF0000) | fracPart[1];
            sp4 = temp_v1;
            dst[0] = (f32) temp_v0 * 0.000015258789f;
            dst[1] = (f32) temp_v1 * 0.000015258789f;
            col += 1;
            fracPart += 2;
            src += 1;
            dst += 2;
        } while (col < 2);
        row += 1;
        mf += 4;
    } while (row < 4);
}

