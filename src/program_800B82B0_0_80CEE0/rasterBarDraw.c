#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u8 gRasterBarEnabled;
extern char gCrashFramebuffer[];
extern char gCrashFramebufferB[];
u32 viGetCurrentLine(void);

/* Paints one 320-pixel crash raster bar row in both crash framebuffers for the current VI scanline, using the r/g/b colour; does nothing unless gRasterBarEnabled is set. */ void rasterBarDraw(s32 r, s32 g, u32 b) {
    u32 line;
    s32 lineOffset;
    u16 pixel;
    u32 colorBits;
    char *bufB;
    char *bufA;
    u16 count;

    if (gRasterBarEnabled != 0) {
        line = viGetCurrentLine() >> 1;
        if (line >= 0xF0) {
            line = 0xEF;
        }
        lineOffset = line * 0x280;
        bufA = gCrashFramebuffer + lineOffset;
        bufB = gCrashFramebufferB + lineOffset;
        colorBits = ((r << 8) & 0xF800U) | ((g << 3) & 0x7C0);
        pixel = ((b >> 2) & 0x3E) | colorBits;
        count = 0;
        do {
            *(u16 *)bufB = pixel;
            bufB += 2;
            *(u16 *)bufA = pixel;
            bufA += 2;
            count++;
        } while (count < 0x3C0);
    }
}
