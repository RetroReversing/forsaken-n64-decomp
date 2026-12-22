#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
extern Gfx_ *gDisplayListPtr;
extern u16 gSceneFlags;
extern s16 gFadeAlpha;
extern u32 *D_800E54C0[][2];
void guScaleF(void *, f32, f32, f32);
void guTranslateF(void *, f32, f32, f32);
s32 matrixPoolAlloc(void);
void guMtxCatF(void *, void *, void *);
void guMtxF2L(void *, s32);

/* Draws one model instance at (x, y, z) with the given parent matrix, model
 * index and base scale. sizeStep 6 hides it; other steps shrink the model. While
 * the fade flag is set, the step comes from the fade alpha instead. Appends the
 * matrix load, texture and display list commands to gDisplayListPtr. */
void func_800C5B4C(void *parentMtx, f32 x, f32 y, f32 z, s32 modelIndex, s16 sizeStep, f32 baseScale) {
    f32 translateMtx[4][4];
    f32 scaleMtx[4][4];
    f32 scale;
    s32 mtx;
    f32 f;

    mtx = matrixPoolAlloc();
    scale = baseScale * 0.75f;
    if (gSceneFlags & 8) {
        f = gFadeAlpha;
        f *= 0.023529414f;
        sizeStep = f;
    }
    if (sizeStep != 6) {
        if (sizeStep != 0) {
            if (sizeStep >= 7) {
                sizeStep = sizeStep - 5;
            } else {
                sizeStep = 5 - sizeStep;
            }
            f = scale * (sizeStep * 0.2f);
        } else {
            f = scale;
        }
        guTranslateF(translateMtx, x, y, z);
        if (parentMtx != NULL) {
            guMtxCatF(parentMtx, translateMtx, translateMtx);
        }
        guScaleF(scaleMtx, f, f, f);
        guMtxCatF(scaleMtx, translateMtx, translateMtx);
        guMtxF2L(translateMtx, mtx);
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x01040040; g->w1 = mtx; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = *D_800E54C0[modelIndex][0]; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBD000000; g->w1 = 0; }
    }
}

