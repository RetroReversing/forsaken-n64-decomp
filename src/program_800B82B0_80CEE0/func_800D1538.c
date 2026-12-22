#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
extern Gfx_ *gDisplayListPtr;
extern Gfx_ *D_80040120;
extern u32 D_800B4780;
extern s16 gMatrixBufferIndex;
extern Gfx_ gFrameDisplayListBuffers[][0x800];
extern u8 gCrashFramebuffer[][0x25800];

void func_800D1538(void) {
    D_80040120 = gDisplayListPtr = gFrameDisplayListBuffers[gMatrixBufferIndex];
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBC000006; g->w1 = 0; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBC000406; g->w1 = (u32)gCrashFramebuffer[gMatrixBufferIndex]; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xBC000806; g->w1 = D_800B4780; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xE7000000; g->w1 = 0; }
}

