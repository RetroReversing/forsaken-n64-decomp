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

void frameDisplayListBegin(void);
void gfxBeginFrame(void);
void sceneMenuHandleInput();
void updateSceneFade(void);
s32 sceneBlendUpdate(void);
void objectSetupTransform(s32);
void applyPointLightsToVerts(s32, s32);
void textureScrollUpdate();
void drawTextList(s32, s32, s16, u16, u16);
void drawMenuItemList(Menu_ *);
void menuDrawSpinningModel(Menu_ *);
void spriteDrawQueueFlush(void);
void gfxEndFrame(void);
void sceneTransitionTimerTick(void);
u32 guRandom(void);

extern s32 D_800400C0;
extern Gfx_ *gDisplayListPtr;
extern s32 gSceneFrameCounter;
extern u32 D_800DCBF8[];
extern u32 D_800DCCA0[];
extern u32 D_800DCD00[];
extern s16 gMatrixBufferIndex;
extern f32 gTimerDecrementPerFrame;
extern s16 gSceneFlags;
extern s16 gMenuCachedValue;
extern Menu_ *gCurrentMenu;
extern s16 gMatrixSlotIndex;
extern u16 gPerspectiveMtx;
extern MtxBufs_ D_800E54C0;
extern f32 gSceneBlendProgress;

/* Scene/menu draw loop: while the scene is not in its ready state, builds the display list for one frame (fade, blend, lights, menu text and items) and advances the frame counter. */
void func_800CAC18(void) {
    s32 blendVal;
    while (!(gSceneFlags & 7) || (gSceneFlags & 8) || ((gSceneFlags & 1) && gSceneBlendProgress < 0.99f)) {
        frameDisplayListBegin();
        gfxBeginFrame();
        sceneMenuHandleInput(gCurrentMenu);
        gMatrixSlotIndex = 0;
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBC00000E; g->w1 = gPerspectiveMtx; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = (u32)D_800DCBF8; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = (u32)D_800DCCA0; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = (u32)D_800DCD00; }
        if (gSceneFlags & 8) {
            updateSceneFade();
        }
        blendVal = sceneBlendUpdate();
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x01020040; g->w1 = blendVal; }
        objectSetupTransform(gCurrentMenu->m20);
        if (!(gCurrentMenu->mC & 1)) {
            applyPointLightsToVerts(0x12, 0);
            { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = *D_800E54C0.m90[gMatrixBufferIndex]; }
            textureScrollUpdate(gCurrentMenu);
        }
        if (gMenuCachedValue > 0) {
            gMenuCachedValue -= gTimerDecrementPerFrame;
            if (gMenuCachedValue <= 0) {
                if (gCurrentMenu->m18 != NULL) {
                    gCurrentMenu->m18();
                }
            }
        }
        if (gCurrentMenu->m2C != NULL) {
            gCurrentMenu->m2C();
        }
        drawTextList(gCurrentMenu->m20, gCurrentMenu->m10, gCurrentMenu->mE, gCurrentMenu->m0, gCurrentMenu->m2);
        drawMenuItemList(gCurrentMenu);
        menuDrawSpinningModel(gCurrentMenu);
        spriteDrawQueueFlush();
        gfxEndFrame();
        sceneTransitionTimerTick();
        D_800400C0 += guRandom();
        gSceneFrameCounter++;
    }
}

