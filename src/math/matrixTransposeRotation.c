#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern f32 D_800B8A88;

/* Writes the transpose of the 3x3 rotation in src into dst, negates src's translation row into dst, and sets dst to a homogeneous identity corner (1.0 at +0x3C). */ void matrixTransposeRotation(void *src, void *dst) {
    f32 srcZ;
    f32 one;
    *(f32 *)((s8 *)dst + 0) = (f32) *(f32 *)((s8 *)src + 0);
    *(f32 *)((s8 *)dst + 4) = (f32) *(f32 *)((s8 *)src + 0x10);
    *(f32 *)((s8 *)dst + 8) = (f32) *(f32 *)((s8 *)src + 0x20);
    *(f32 *)((s8 *)dst + 0x10) = (f32) *(f32 *)((s8 *)src + 4);
    *(f32 *)((s8 *)dst + 0x14) = (f32) *(f32 *)((s8 *)src + 0x14);
    *(f32 *)((s8 *)dst + 0x18) = (f32) *(f32 *)((s8 *)src + 0x24);
    *(f32 *)((s8 *)dst + 0x20) = (f32) *(f32 *)((s8 *)src + 8);
    *(f32 *)((s8 *)dst + 0x24) = (f32) *(f32 *)((s8 *)src + 0x18);
    srcZ = *(f32 *)((s8 *)src + 0x28);
    one = D_800B8A88;
    *(s32 *)((s8 *)dst + 0xC) = 0;
    *(s32 *)((s8 *)dst + 0x1C) = 0;
    *(s32 *)((s8 *)dst + 0x2C) = 0;
    *(f32 *)((s8 *)dst + 0x3C) = one;
    *(f32 *)((s8 *)dst + 0x28) = srcZ;
    *(f32 *)((s8 *)dst + 0x30) = -*(f32 *)((s8 *)src + 0x30);
    *(f32 *)((s8 *)dst + 0x34) = -*(f32 *)((s8 *)src + 0x34);
    *(f32 *)((s8 *)dst + 0x38) = -*(f32 *)((s8 *)src + 0x38);
}

