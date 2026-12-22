#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
extern Gfx_ *gDisplayListPtr;
extern u16 gSceneFlags;
extern s16 gFadeAlpha;
extern u32 gSceneFrameCounter;
extern u32 *D_800E54C0[][2];
void guScaleF(void *, f32, f32, f32);
void guTranslateF(void *, f32, f32, f32);
s32 matrixPoolAlloc(void);
void guMtxCatF(void *, void *, void *);
void guMtxF2L(void *, s32);
void applyPointLightsToVerts(s32, void *);

/* Draws one menu item model at x, y, z with an optional parent matrix. renderMode picks the blend setup (0 lit, 1 blinking, 2 additive). fadeStep 6 hides the model. */
void func_800C5D20(void *parentMtx, f32 x, f32 y, f32 z, s32 modelIndex, s16 fadeStep, f32 scale, u32 renderMode) {
    f32 sp10[4][4];
    f32 sp50[4][4];
    f32 scaleFactor;
    s32 mtx;
    f32 f;
    u32 c;

    mtx = matrixPoolAlloc();
    scaleFactor = scale * 0.75f;
    if (gSceneFlags & 8) {
        f = gFadeAlpha;
        f *= 0.023529414f;
        fadeStep = f;
    }
    if (fadeStep != 6) {
        if (fadeStep != 0) {
            if (fadeStep >= 7) {
                fadeStep = fadeStep - 5;
            } else {
                fadeStep = 5 - fadeStep;
            }
            f = scaleFactor * (fadeStep * 0.2f);
        } else {
            f = scaleFactor;
        }
        guTranslateF(sp10, x, y, z);
        if (parentMtx != NULL) {
            guMtxCatF(parentMtx, sp10, sp10);
        }
        switch (renderMode) {
        case 2:
            { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xFCFFFFFF; g->w1 = 0xFFFCF279; }
            { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xB7000000; g->w1 = 0x20000; }
            break;
        case 1:
            if (gSceneFrameCounter & 1) {
                { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xFA000000; g->w1 = 0xFF00FF; }
            } else {
                { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xFA000000; g->w1 = 0x8000FF; }
            }
            { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xFC11B223; g->w1 = 0xFF67CFE7; }
            break;
        case 0:
        default:
            { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xFC123224; g->w1 = 0xFF67CFE7; }
            applyPointLightsToVerts(modelIndex, sp10);
            break;
        }
        guScaleF(sp50, f, f, f);
        guMtxCatF(sp50, sp10, sp10);
        guMtxF2L(sp10, mtx);
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x01040040; g->w1 = mtx; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = *D_800E54C0[modelIndex][0]; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBD000000; g->w1 = 0; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xFA000000; g->w1 = -1; }
        if (renderMode == 2) {
            { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xB6000000; g->w1 = 0x20000; }
        }
    }
}
