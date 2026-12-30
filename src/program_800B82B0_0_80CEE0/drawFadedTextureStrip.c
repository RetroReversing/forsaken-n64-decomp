#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
extern Gfx_ *gDisplayListPtr;
extern s16 gFadeAlpha;
typedef struct { s16 v[4]; } S16x4;
extern S16x4 gTexelBytes;
void drawTextureRect(f32, f32, f32, f32, f32, s32, s16, s16, s16, s16);

/* Draws a textured strip with fade alpha. Long strips are split into chunks so each one fits the RDP tile limit. */
void drawFadedTextureStrip(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, s32 arg5, s16 arg6, s16 arg7, s16 arg8, s16 arg9, u16 arg10, u16 arg11, u16 arg12, s16 arg13) {
    S16x4 texelBytes;
    s16 alpha;
    s16 i;
    s16 chunkWidth;
    f32 chunkCount;
    f32 chunkStep;
    f32 totalSpan;
    f32 chunkTexels;

    texelBytes = gTexelBytes;
    if (arg13 <= gFadeAlpha) {
        alpha = 0;
    } else {
        alpha = arg13 - gFadeAlpha;
    }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBA000E02; g->w1 = 0; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBA001301; g->w1 = 0; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xB900031D; g->w1 = 0x504A50; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xFC119623; g->w1 = 0xFF2FFFFF; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xFA000000; g->w1 = (arg10 << 24) | ((arg11 & 0xFF) << 16) | ((arg12 & 0xFF) << 8) | (alpha & 0xFF); }
    if (arg6 * arg7 * texelBytes.v[arg9] > 0x1000) {
        totalSpan = arg3 - arg1;
        chunkTexels = 0x1000 / (arg6 * texelBytes.v[arg9]);
        chunkCount = (f32)arg7 / chunkTexels;
        chunkStep = totalSpan / chunkCount;
        chunkWidth = (f32)arg7 / chunkCount;
        for (i = 0; i < chunkCount; i++) {
            arg3 = arg1 + chunkStep;
            drawTextureRect(arg0, arg1, arg2, arg3, arg4, arg5, arg6, chunkWidth, arg8, arg9);
            arg1 = arg3;
            arg5 += arg6 * chunkWidth * texelBytes.v[arg9];
        }
    } else {
        drawTextureRect(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9);
    }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBA001301; g->w1 = 0x80000; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBA000E02; g->w1 = 0x8000; }
}
