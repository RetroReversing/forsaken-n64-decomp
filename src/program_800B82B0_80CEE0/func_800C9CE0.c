#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
void guScaleF(float mf[4][4], f32 x, f32 y, f32 z);
void *matrixPoolAlloc(void);
void guMtxCatF(float mf[4][4], float n[4][4], float res[4][4]);
void guMtxF2L(float mf[4][4], void *m);
void guRotateRPYF(float mf[4][4], float roll, float pitch, float heading);
extern Gfx_ *gDisplayListPtr;
extern s32 gSpinModelDl;
extern f32 gSpinAngle;
extern f32 gSpinSpeed;
extern f32 gSpinScale;
extern f32 gSpinScaleRate;
extern f32 gSpinPosX;
extern f32 gSpinPosY;
extern f32 gSpinPosZ;

/* Draws the spinning model on the menu. While the state flag 8 is clear the
 * scale fades out, and the frame ends early once it reaches zero. With the flag
 * set it fades in to full size. The angle advances by gSpinSpeed each frame and
 * wraps at 360 degrees. Appends the matrix and display list commands. */
void func_800C9CE0(u16 *state) {
    float rotMtx[4][4];
    float scaleMtx[4][4];
    void *mtx;

    if (!(state[6] & 8)) {
        gSpinScale -= gSpinScaleRate;
        if (gSpinScale <= 0.0f) {
            gSpinScale = 0.0f;
            return;
        }
    } else {
        gSpinScale += gSpinScaleRate;
        if (gSpinScale > 1.0f) {
            gSpinScale = 1.0f;
        }
    }
    mtx = matrixPoolAlloc();
    gSpinAngle += gSpinSpeed;
    if (gSpinAngle > 360.0f) {
        gSpinAngle -= 360.0f;
    }
    if (gSpinAngle < 0.0f) {
        gSpinAngle += 360.0f;
    }
    guRotateRPYF(rotMtx, 0.0f, gSpinAngle, 0.0f);
    rotMtx[3][0] = gSpinPosX;
    rotMtx[3][1] = gSpinPosY;
    rotMtx[3][2] = gSpinPosZ;
    guScaleF(scaleMtx, gSpinScale, 1.0f, gSpinScale);
    guMtxCatF(scaleMtx, rotMtx, rotMtx);
    guMtxF2L(rotMtx, mtx);
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x01040040; g->w1 = (u32)mtx; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = (u32)&gSpinModelDl; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBD000000; g->w1 = 0; }
}

