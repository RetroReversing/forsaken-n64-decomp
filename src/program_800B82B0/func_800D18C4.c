#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
s32 osRecvMesg(void *, void *, s32);
void rasterBarDraw(s32, s32, s32);
void gfxSubmitFrame(void);
extern u16 gMatrixBufferIndex;
extern u8 gRasterBarEnabled;
extern u8 skipFrameSync;
extern char gFrameSyncMesgQueue[];

/* Ends the frame: waits for the frame-sync message (unless skipFrameSync is set), draws raster bars around the wait when enabled, submits the frame's tasks, and flips the active frame buffer. */ void func_800D18C4(void) {
    if (gRasterBarEnabled != 0) {
        rasterBarDraw(0xFF, 0xFF, 0xFF);
    }
    if (skipFrameSync == 0) {
        osRecvMesg(gFrameSyncMesgQueue, NULL, 1);
    } else {
        skipFrameSync = 0;
    }
    if (gRasterBarEnabled != 0) {
        rasterBarDraw(0, 0xFF, 0);
    }
    gfxSubmitFrame();
    gMatrixBufferIndex ^= 1;
}

