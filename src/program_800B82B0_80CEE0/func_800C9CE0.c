#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
void guScaleF(float mf[4][4], f32 x, f32 y, f32 z);
void *matrixPoolAlloc(void);
void guMtxCatF(float mf[4][4], float n[4][4], float res[4][4]);
void guMtxF2L(float mf[4][4], void *m);
void guRotateRPYF(float mf[4][4], float roll, float pitch, float heading);
extern Gfx_ *D_8004011C;
extern s32 D_800DBCC0;
extern f32 D_800DCDD8;
extern f32 D_800DCDDC;
extern f32 D_800DCDE0;
extern f32 D_800DCDE4;
extern f32 D_800DCDE8;
extern f32 D_800DCDEC;
extern f32 D_800DCDF0;

void func_800C9CE0(u16 *arg0) {
    float rot[4][4];
    float scale[4][4];
    void *mtx;

    if (!(arg0[6] & 8)) {
        D_800DCDE0 -= D_800DCDE4;
        if (D_800DCDE0 <= 0.0f) {
            D_800DCDE0 = 0.0f;
            return;
        }
    } else {
        D_800DCDE0 += D_800DCDE4;
        if (D_800DCDE0 > 1.0f) {
            D_800DCDE0 = 1.0f;
        }
    }
    mtx = matrixPoolAlloc();
    D_800DCDD8 += D_800DCDDC;
    if (D_800DCDD8 > 360.0f) {
        D_800DCDD8 -= 360.0f;
    }
    if (D_800DCDD8 < 0.0f) {
        D_800DCDD8 += 360.0f;
    }
    guRotateRPYF(rot, 0.0f, D_800DCDD8, 0.0f);
    rot[3][0] = D_800DCDE8;
    rot[3][1] = D_800DCDEC;
    rot[3][2] = D_800DCDF0;
    guScaleF(scale, D_800DCDE0, 1.0f, D_800DCDE0);
    guMtxCatF(scale, rot, rot);
    guMtxF2L(rot, mtx);
    { Gfx_ *g = D_8004011C++; g->w0 = 0x01040040; g->w1 = (u32)mtx; }
    { Gfx_ *g = D_8004011C++; g->w0 = 0x06000000; g->w1 = (u32)&D_800DBCC0; }
    { Gfx_ *g = D_8004011C++; g->w0 = 0xBD000000; g->w1 = 0; }
}

