#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
typedef struct { s16 x; s16 y; s16 z; u16 flag; s16 s; s16 t; u8 cn[4]; } Vtx_;
typedef struct { u16 width; u16 height; u8 *tex; } Glyph_;
typedef struct { u8 height; u8 width[0xDF]; Glyph_ glyph[1]; } Font_;
extern s16 gMatrixBufferIndex;
extern u8 gFullscreenBuffer[];
extern Vtx_ *gCurrentFrameBufferPtr;
extern Gfx_ *gDisplayListWritePtr;
extern s16 gFullscreenStripCursor;

/* Draws one glyph of a font as a textured quad: four vertices into the frame buffer, then the RDP texture and rect commands. */
void func_800C88B0(Font_ *font, u8 c, s16 x, s16 y, s16 z) {

    gCurrentFrameBufferPtr->x = x; gCurrentFrameBufferPtr->y = y; gCurrentFrameBufferPtr->z = z; gCurrentFrameBufferPtr->s = 0; gCurrentFrameBufferPtr->t = 0; gCurrentFrameBufferPtr++;
    gCurrentFrameBufferPtr->x = x + font->width[c]; gCurrentFrameBufferPtr->y = y; gCurrentFrameBufferPtr->z = z; gCurrentFrameBufferPtr->s = font->width[c] << 6; gCurrentFrameBufferPtr->t = 0; gCurrentFrameBufferPtr++;
    gCurrentFrameBufferPtr->x = x; gCurrentFrameBufferPtr->y = y + font->height; gCurrentFrameBufferPtr->z = z; gCurrentFrameBufferPtr->s = 0; gCurrentFrameBufferPtr->t = font->height << 6; gCurrentFrameBufferPtr++;
    gCurrentFrameBufferPtr->x = x + font->width[c]; gCurrentFrameBufferPtr->y = y + font->height; gCurrentFrameBufferPtr->z = z; gCurrentFrameBufferPtr->s = font->width[c] << 6; gCurrentFrameBufferPtr->t = font->height << 6; gCurrentFrameBufferPtr++;
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xFD700000; g->w1 = (u32) font->glyph[c].tex; }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xF5700000; g->w1 = 0x07040100; }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xE6000000; g->w1 = 0; }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xF3000000;
      g->w1 = 0x07000000
            | (((((font->glyph[c].width * font->height + 3) >> 2) - 1 < 0x7FF ? ((font->glyph[c].width * font->height + 3) >> 2) - 1 : 0x7FF) & 0xFFF) << 12)
            | (((0x800 + (1 > (font->glyph[c].width / 16) ? 1 : (font->glyph[c].width / 16)) - 1) / (1 > (font->glyph[c].width / 16) ? 1 : (font->glyph[c].width / 16))) & 0xFFF); }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xE7000000; g->w1 = 0; }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xF5600000 | (((((font->glyph[c].width >> 1) + 7) >> 3) & 0x1FF) << 9); g->w1 = 0x00040100; }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xF2000000; g->w1 = ((((font->glyph[c].width - 1) << 2) & 0xFFF) << 12) | (((font->height - 1) << 2) & 0xFFF); }
    if ((gFullscreenStripCursor & 0x1F) == 0) {
        Gfx_ *g = gDisplayListWritePtr++;
        g->w0 = 0x040081FF;
        g->w1 = (u32) ((Vtx_ *) &gFullscreenBuffer[gMatrixBufferIndex * 0x9600] + gFullscreenStripCursor);
    }
    { Gfx_ *g = gDisplayListWritePtr++; s16 i = gFullscreenStripCursor % 32;
      g->w0 = ((((i * 2) & 0xFF) << 16) | ((((i + 2) * 2) & 0xFF) << 8) | (((i + 1) * 2) & 0xFF)) | 0xB1000000;
      g->w1 = ((((i + 1) * 2) & 0xFF) << 16) | ((((i + 2) * 2) & 0xFF) << 8) | (((i + 3) * 2) & 0xFF); }
    gFullscreenStripCursor += 4;
}
