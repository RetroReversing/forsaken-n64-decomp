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
extern u8 D_8011C29A;

void func_800C8734(Obj_ *arg0) {
    f32 m[4][4];
    f32 scale[4][4];
    s32 mtx;

    mtx = matrixPoolAlloc();
    if (D_8011C29A != 0) {
        { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xBD000000; g->w1 = 0; }
        { Gfx_ *g = gRdpListState++; g->w0 = 0xBD000000; g->w1 = 0; }
    }
    D_8011C29A = 1;
    guRotateRPYF(m, arg0->roll, arg0->pitch, arg0->heading);
    m[3][0] = arg0->x;
    m[3][1] = -arg0->y;
    m[3][2] = arg0->z;
    guScaleF(scale, arg0->sx, arg0->sy, arg0->sz);
    guMtxCatF(scale, m, m);
    guMtxF2L(m, mtx);
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0x01040040; g->w1 = mtx; }
    { Gfx_ *g = gRdpListState++; g->w0 = 0x01040040; g->w1 = mtx; }
}

