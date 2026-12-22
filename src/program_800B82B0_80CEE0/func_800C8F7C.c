#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx_;
typedef struct { u32 pad0; Vtx_ *v; u32 n; } VtxList_;
typedef struct {
    f32 x, y, z;
    f32 intensity;
    u8 r, g, b;
    u8 active;
    f32 amp;
    f32 speed;
    f32 phase;
    f32 ax, ay, az;
    f32 speed2;
    f32 phase2;
    f32 offY, offZ;
} Light_;

float cosf(float);
void guMtxXFMF(void *, f32, f32, f32, f32 *, f32 *, f32 *);
void matrixTransposeRotation(void *, void *);
extern Light_ gPointLights[];
extern s16 gMatrixBufferIndex;
extern VtxList_ *D_800E54C0[][2];
extern u8 gSceneFillR;
extern u8 gSceneFillG;
extern u8 gSceneFillB;

/**
 * Apply point lights to vertex colours
 */
void func_800C8F7C(s32 arg0, void *arg1) {
    f32 m[4][4];
    f32 px, py, pz;
    VtxList_ *list;
    Vtx_ *v;
    Light_ *l;
    u32 n;
    u32 i;
    u32 j;
    u32 k;
    f32 pr, pg, pb;
    f32 intensity;
    f32 d;
    f32 fr, fg, fb;
    s32 c;
    u8 t;

    list = D_800E54C0[arg0][gMatrixBufferIndex];
    n = list->n;
    v = list->v;
    for (i = 0; i < n; i++, v++) {
        v->cn[0] = gSceneFillR;
        v->cn[1] = gSceneFillG;
        v->cn[2] = gSceneFillB;
    }
    for (k = 0, l = gPointLights; k < 10; k++, l++) {
        if (l->active == 0) {
            continue;
        }
        intensity = l->intensity;
        if (l->amp > 1.0f) {
            l->phase += l->speed;
            if (l->phase >= 6.283185307179586) {
                l->phase -= 6.283185307179586;
            }
            intensity += l->amp * cosf(l->phase);
        }
        if (intensity <= 0.0f) {
            continue;
        }
        px = l->x;
        py = l->y;
        pz = l->z;
        l->phase2 += l->speed2;
        if (l->phase2 >= 6.283185307179586) {
            l->phase2 -= 6.283185307179586;
        }
        px += l->ax * cosf(l->phase2);
        py += l->ay * cosf(l->phase2 + l->offY);
        pz += l->az * cosf(l->phase2 + l->offZ);
        if (arg1 != NULL) {
            matrixTransposeRotation(arg1, m);
            guMtxXFMF(m, px, py, pz, &px, &py, &pz);
        }
        v = D_800E54C0[arg0][gMatrixBufferIndex]->v;
        fr = l->r / intensity;
        fg = l->g / intensity;
        fb = l->b / intensity;
        for (i = 0; i < n; i++, v++) {
            pr = v->ob[0];
            pr -= px;
            pg = v->ob[1];
            pg -= py;
            pb = v->ob[2];
            pb -= pz;
            d = pr * pr + pg * pg + pb * pb;
            if (d <= intensity) {
                pr = d * fr;
                pg = d * fg;
                pb = d * fb;
                c = l->r - (u8)(u32)pr;
                t = v->cn[0]; if (t < c) t = c; v->cn[0] = t;
                c = l->g - (u8)(u32)pg;
                t = v->cn[1]; if (t < c) t = c; v->cn[1] = t;
                c = l->b - (u8)(u32)pb;
                t = v->cn[2]; if (t < c) t = c; v->cn[2] = t;
            }
        }
    }
}

