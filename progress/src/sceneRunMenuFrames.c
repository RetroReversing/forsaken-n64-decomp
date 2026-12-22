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
void gfxBeginFrame(void);
void func_800C70E8();
void updateSceneFade(void);
s32 sceneBlendUpdate(void);
void func_800C8734(s32);
void applyPointLightsToVerts(s32, s32);
void func_800C9E94();
void drawTextList(s32, s32, s16, u16, u16);
void drawMenuItemList(Menu_ *);
void func_800C9CE0(Menu_ *);
void func_800C7A2C(void);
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
extern s16 gSceneStateFlags;
extern s16 gMenuCachedValue;
extern Menu_ *gCurrentMenuPtr;
extern s16 gMatrixSlotIndex;
extern u16 gPerspectiveMtx;
extern MtxBufs_ D_800E54C0;
extern f32 gSceneBlendProgress;

/* Scene/menu draw loop: while the scene is not in its ready state, builds the display list for one frame (fade, blend, lights, menu text and items) and advances the frame counter. */
void sceneRunMenuFrames(void) {
    s32 blendVal;
    while (!(gSceneStateFlags & 7) || (gSceneStateFlags & 8) || ((gSceneStateFlags & 1) && gSceneBlendProgress < 0.99f)) {
        func_800D1538();
        gfxBeginFrame();
        func_800C70E8(gCurrentMenuPtr);
        gMatrixSlotIndex = 0;
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBC00000E; g->w1 = gPerspectiveMtx; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = (u32)D_800DCBF8; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = (u32)D_800DCCA0; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = (u32)D_800DCD00; }
        if (gSceneStateFlags & 8) {
            updateSceneFade();
        }
        blendVal = sceneBlendUpdate();
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x01020040; g->w1 = blendVal; }
        func_800C8734(gCurrentMenuPtr->m20);
        if (!(gCurrentMenuPtr->mC & 1)) {
            applyPointLightsToVerts(0x12, 0);
            { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = *D_800E54C0.m90[gMatrixBufferIndex]; }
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
        drawTextList(gCurrentMenuPtr->m20, gCurrentMenuPtr->m10, gCurrentMenuPtr->mE, gCurrentMenuPtr->m0, gCurrentMenuPtr->m2);
        drawMenuItemList(gCurrentMenuPtr);
        func_800C9CE0(gCurrentMenuPtr);
        func_800C7A2C();
        gfxEndFrame();
        sceneTransitionTimerTick();
        D_800400C0 += guRandom();
        gSceneFrameCounter++;
    }
}
