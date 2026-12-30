#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
void guScaleF(void *, f32, f32, f32);
s32 matrixPoolAlloc();
void guMtxCatF(void *, void *, void *);
void guMtxF2L(void *, s32);
void guRotateRPYF(void *, f32, f32, f32);
typedef struct { u32 w0; u32 w1; } Gfx_;
typedef struct { f32 x; f32 y; f32 z; u8 pad_C[12]; f32 roll; f32 pitch; f32 heading; f32 sx; f32 sy; f32 sz; } Obj_;
extern Gfx_ *gRdpListState;
extern Gfx_ *gDisplayListWritePtr;
extern u8 gMatrixCmdPending;

/* Builds the object's rotation, translation and scale matrix, loads it into the display list, and first emits a reset command if a previous matrix is still pending. */
void objectSetupTransform(Obj_ *obj) {
    f32 m[4][4];
    f32 scale[4][4];
    s32 matrixIndex;

    matrixIndex = matrixPoolAlloc();
    if (gMatrixCmdPending != 0) {
        { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xBD000000; g->w1 = 0; }
        { Gfx_ *g = gRdpListState++; g->w0 = 0xBD000000; g->w1 = 0; }
    }
    gMatrixCmdPending = 1;
    guRotateRPYF(m, obj->roll, obj->pitch, obj->heading);
    m[3][0] = obj->x;
    m[3][1] = -obj->y;
    m[3][2] = obj->z;
    guScaleF(scale, obj->sx, obj->sy, obj->sz);
    guMtxCatF(scale, m, m);
    guMtxF2L(m, matrixIndex);
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0x01040040; g->w1 = matrixIndex; }
    { Gfx_ *g = gRdpListState++; g->w0 = 0x01040040; g->w1 = matrixIndex; }
}

