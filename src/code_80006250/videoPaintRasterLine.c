#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
u32 viGetCurrentLine(void);
extern char D_8038F828[];
extern char D_803B5028[];

/* Paints a 2-pixel span of 16-bit 5551 colour (r 0-31, g 0-31, b 0-255) on the framebuffer row for the current VI scanline, in both buffers; the row cycles through 240 lines. */ void videoPaintRasterLine(u32 r, u32 g, u32 b) {
    char *bufB;
    char *bufA;
    u32 rowOffset;
    u32 row;
    u32 px;
    s16 pixel;
    u32 rgbBits;

    row = viGetCurrentLine() >> 1;
    px = row * 4;
    if (row >= 0xF0U) {
        do {
            row -= 0xF0;
        } while (row >= 0xF0U);
        px = row * 4;
    }
    rowOffset = (px + row) << 7;
    bufA = rowOffset + D_8038F828;
    bufB = rowOffset + D_803B5028;
    rgbBits = ((r << 8) & 0xF800) | ((g * 8) & 0x7C0);
    pixel = (((b >> 2) & 0x3E) | rgbBits) | 1;
    for (px = 0; (px & 0xFFFF) < 2U; px++) {
        *(s16 *)bufA = pixel;
        bufA += 2;
        *(s16 *)bufB = pixel;
        bufB += 2;
    }
}

