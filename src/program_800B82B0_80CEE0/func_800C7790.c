#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
extern s16 gMatrixBufferIndex;
extern u8 D_800E5AD0[];
extern Gfx_ gRdpStaticCmdBuf[][20];
extern void *D_800E6110;
extern Gfx_ *gRdpListState;
extern u8 gFullscreenBuffer[];
extern Gfx_ gMainDisplayListBuf[][9047];
extern void *gCurrentFrameBufferPtr;
extern Gfx_ *gDisplayListWritePtr;
extern s16 gFullscreenStripCursor;
extern u8 gMatrixCmdPending;
extern Gfx_ gRdpMainCmdBuf[][20486];
extern Gfx_ *gDrawListWritePtr;
extern s32 gDrawQueueCount;
extern s32 D_80176308;

/* Starts a frame. Resets the strip cursor and draw counters, points the display list, RDP list, draw list and frame buffer at the set for the current matrix buffer, then writes each list's opening state commands. */
void func_800C7790(void) {
    gFullscreenStripCursor = 0;
    gMatrixCmdPending = 0;
    gDrawQueueCount = 0;
    D_80176308 = 0;
    gDisplayListWritePtr = gMainDisplayListBuf[gMatrixBufferIndex];
    gCurrentFrameBufferPtr = &gFullscreenBuffer[gMatrixBufferIndex * 0x9600];
    gRdpListState = gRdpStaticCmdBuf[gMatrixBufferIndex];
    D_800E6110 = &D_800E5AD0[gMatrixBufferIndex * 0x280];
    gDrawListWritePtr = gRdpMainCmdBuf[gMatrixBufferIndex];
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xE7000000; g->w1 = 0; }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xBA000C02; g->w1 = 0x2000; }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xBA000E02; g->w1 = 0; }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xFC119623; g->w1 = 0xFF2FFFFF; }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xBB000001; g->w1 = 0x80008000; }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xB900031D; g->w1 = 0x504A50; }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xB6000000; g->w1 = 0x3000; }
    { Gfx_ *g = gRdpListState++; g->w0 = 0xE7000000; g->w1 = 0; }
    { Gfx_ *g = gRdpListState++; g->w0 = 0xFCFFFFFF; g->w1 = 0xFFFE793C; }
    { Gfx_ *g = gRdpListState++; g->w0 = 0xBB000000; g->w1 = 0x80008000; }
    { Gfx_ *g = gRdpListState++; g->w0 = 0xB900031D; g->w1 = 0x504A50; }
    { Gfx_ *g = gRdpListState++; g->w0 = 0xB6000000; g->w1 = 0x3000; }
    { Gfx_ *g = gDrawListWritePtr++; g->w0 = 0xBA001301; g->w1 = 0; }
    { Gfx_ *g = gDrawListWritePtr++; g->w0 = 0xBB000001; g->w1 = 0x80008000; }
    { Gfx_ *g = gDrawListWritePtr++; g->w0 = 0xB900031D; g->w1 = 0x504A50; }
    { Gfx_ *g = gDrawListWritePtr++; g->w0 = 0xFC119623; g->w1 = 0xFF2FFFFF; }
}

