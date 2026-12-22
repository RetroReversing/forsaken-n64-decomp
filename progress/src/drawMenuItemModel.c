typedef struct { u32 w0; u32 w1; } Gfx_;
extern Gfx_ *gDisplayListPtr;
extern u16 gSceneStateFlags;
extern s16 gFadeAlpha;
extern u32 gSceneFrameCounter;
extern u32 *D_800E54C0[][2];
void guScaleF(void *, f32, f32, f32);
void guTranslateF(void *, f32, f32, f32);
s32 matrixPoolAlloc(void);
void guMtxCatF(void *, void *, void *);
void guMtxF2L(void *, s32);
void applyPointLightsToVerts(s32, void *);

void drawMenuItemModel(void *arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, s16 arg5, f32 arg6, u32 arg7) {
    f32 sp10[4][4];
    f32 sp50[4][4];
    f32 scale;
    s32 mtx;
    f32 f;
    u32 c;

    mtx = matrixPoolAlloc();
    scale = arg6 * 0.75f;
    if (gSceneStateFlags & 8) {
        f = gFadeAlpha;
        f *= 0.023529414f;
        arg5 = f;
    }
    if (arg5 != 6) {
        if (arg5 != 0) {
            if (arg5 >= 7) {
                arg5 = arg5 - 5;
            } else {
                arg5 = 5 - arg5;
            }
            f = scale * (arg5 * 0.2f);
        } else {
            f = scale;
        }
        guTranslateF(sp10, arg1, arg2, arg3);
        if (arg0 != NULL) {
            guMtxCatF(arg0, sp10, sp10);
        }
        switch (arg7) {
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
            applyPointLightsToVerts(arg4, sp10);
            break;
        }
        guScaleF(sp50, f, f, f);
        guMtxCatF(sp50, sp10, sp10);
        guMtxF2L(sp10, mtx);
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x01040040; g->w1 = mtx; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = *D_800E54C0[arg4][0]; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBD000000; g->w1 = 0; }
        { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xFA000000; g->w1 = -1; }
        if (arg7 == 2) {
            { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xB6000000; g->w1 = 0x20000; }
        }
    }
}
