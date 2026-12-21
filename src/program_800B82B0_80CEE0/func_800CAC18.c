#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
typedef struct {
    u16 m0;
    u16 m2;
    char pad4[0x8];
    u16 mC;
    s16 mE;
    s32 m10;
    char pad14[0x4];
    void (*m18)(void);
    char pad1C[0x4];
    s32 m20;
    char pad24[0x8];
    void (*m2C)(void);
} Menu_;
typedef struct { char pad0[0x90]; u32 *m90[2]; } MtxBufs_;

void func_800D1538(void);
void func_800C7790(void);
void func_800C70E8();
void updateSceneFade(void);
s32 sceneBlendUpdate(void);
void func_800C8734(s32);
void func_800C8F7C(s32, s32);
void func_800C9E94();
void func_800C94A0(s32, s32, s16, u16, u16);
void func_800C993C(Menu_ *);
void func_800C9CE0(Menu_ *);
void func_800C7A2C(void);
void gfxEndFrame(void);
void sceneTransitionTimerTick(void);
u32 guRandom(void);

extern s32 D_800400C0;
extern Gfx_ *D_8004011C;
extern s32 gSceneFrameCounter;
extern u32 D_800DCBF8[];
extern u32 D_800DCCA0[];
extern u32 D_800DCD00[];
extern s16 gMatrixBufferIndex;
extern f32 gTimerDecrementPerFrame;
extern s16 gSceneStateFlags;
extern s16 gMenuCachedValue;
extern Menu_ *gCurrentMenuPtr;
extern s16 gMatrixSlotIndex;
extern u16 gPerspectiveMtx;
extern MtxBufs_ D_800E54C0;
extern f32 gSceneBlendProgress;

void func_800CAC18(void) {
    s32 v;
    while (!(gSceneStateFlags & 7) || (gSceneStateFlags & 8) || ((gSceneStateFlags & 1) && gSceneBlendProgress < 0.99f)) {
        func_800D1538();
        func_800C7790();
        func_800C70E8(gCurrentMenuPtr);
        gMatrixSlotIndex = 0;
        { Gfx_ *g = D_8004011C++; g->w0 = 0xBC00000E; g->w1 = gPerspectiveMtx; }
        { Gfx_ *g = D_8004011C++; g->w0 = 0x06000000; g->w1 = (u32)D_800DCBF8; }
        { Gfx_ *g = D_8004011C++; g->w0 = 0x06000000; g->w1 = (u32)D_800DCCA0; }
        { Gfx_ *g = D_8004011C++; g->w0 = 0x06000000; g->w1 = (u32)D_800DCD00; }
        if (gSceneStateFlags & 8) {
            updateSceneFade();
        }
        v = sceneBlendUpdate();
        { Gfx_ *g = D_8004011C++; g->w0 = 0x01020040; g->w1 = v; }
        func_800C8734(gCurrentMenuPtr->m20);
        if (!(gCurrentMenuPtr->mC & 1)) {
            func_800C8F7C(0x12, 0);
            { Gfx_ *g = D_8004011C++; g->w0 = 0x06000000; g->w1 = *D_800E54C0.m90[gMatrixBufferIndex]; }
            func_800C9E94(gCurrentMenuPtr);
        }
        if (gMenuCachedValue > 0) {
            gMenuCachedValue -= gTimerDecrementPerFrame;
            if (gMenuCachedValue <= 0) {
                if (gCurrentMenuPtr->m18 != NULL) {
                    gCurrentMenuPtr->m18();
                }
            }
        }
        if (gCurrentMenuPtr->m2C != NULL) {
            gCurrentMenuPtr->m2C();
        }
        func_800C94A0(gCurrentMenuPtr->m20, gCurrentMenuPtr->m10, gCurrentMenuPtr->mE, gCurrentMenuPtr->m0, gCurrentMenuPtr->m2);
        func_800C993C(gCurrentMenuPtr);
        func_800C9CE0(gCurrentMenuPtr);
        func_800C7A2C();
        gfxEndFrame();
        sceneTransitionTimerTick();
        D_800400C0 += guRandom();
        gSceneFrameCounter++;
    }
}

