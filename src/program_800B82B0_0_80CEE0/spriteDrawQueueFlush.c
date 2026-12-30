#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s32 img;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    u8 siz;
    u8 fmt;
    u8 pad12[2];
} DrawRec;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define TXL2WORDS(txls, b_txl) MAX(1, ((txls) * (b_txl) / 8))
#define CALC_DXT(width, b_txl) (((1 << 11) + TXL2WORDS(width, b_txl) - 1) / TXL2WORDS(width, b_txl))
#define TXL2WORDS_4b(txls) MAX(1, ((txls) / 16))
#define CALC_DXT_4b(width) (((1 << 11) + TXL2WORDS_4b(width) - 1) / TXL2WORDS_4b(width))

#define gDPSetTextureImage(pkt, f, s, w, i) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12); _g->w1 = (u32)(i); }
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) { Gfx_ *_g = (Gfx_ *)(pkt); \
    _g->w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); \
    _g->w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); }
#define gDPNoParam(pkt, c) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(c, 24, 8); _g->w1 = 0; }
#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) { Gfx_ *_g = (Gfx_ *)(pkt); \
    _g->w0 = _SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
    _g->w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(MIN(lrs, 0x7FF), 12, 12) | _SHIFTL(dxt, 0, 12); }
#define gDPSetTileSize(pkt, t, uls, ult, lrs, lrt) { Gfx_ *_g = (Gfx_ *)(pkt); \
    _g->w0 = _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
    _g->w1 = _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }

#define gDPLoadTextureBlock(pkt, timg, fmt, siz, LOADSIZ, INCR, SHIFT, BYTES, LINEBYTES, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) { \
    gDPSetTextureImage(pkt, fmt, LOADSIZ, 1, timg); \
    gDPSetTile(pkt, fmt, LOADSIZ, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPNoParam(pkt, 0xE6); \
    gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + INCR) >> SHIFT) - 1, CALC_DXT(width, BYTES)); \
    gDPNoParam(pkt, 0xE7); \
    gDPSetTile(pkt, fmt, siz, (((width) * LINEBYTES) + 7) >> 3, 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); }

#define gDPLoadTextureBlock_4b(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) { \
    gDPSetTextureImage(pkt, fmt, 2, 1, timg); \
    gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPNoParam(pkt, 0xE6); \
    gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + 3) >> 2) - 1, CALC_DXT_4b(width)); \
    gDPNoParam(pkt, 0xE7); \
    gDPSetTile(pkt, fmt, 0, ((((width) >> 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
    gDPSetTileSize(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); }

#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { \
    { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); \
      _g->w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); } \
    { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(0xB4, 24, 8); _g->w1 = (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16)); } \
    { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(0xB3, 24, 8); _g->w1 = (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16)); } }

extern s16 gMatrixBufferIndex;
extern Gfx_ gRdpStaticCmdBuf[][20];
extern Gfx_ *gRdpListState;
extern Gfx_ gMainDisplayListBuf[][9047];
extern Gfx_ *gDisplayListWritePtr;
extern u8 gMatrixCmdPending;
extern Gfx_ gRdpMainCmdBuf[][20486];
extern Gfx_ *gDrawListWritePtr;
extern u32 gDrawQueueCount;
extern DrawRec gDrawQueue[];
extern Gfx_ *gDisplayListPtr;

/* Writes the queued 2D sprites (gDrawQueue) into the draw display list as textured rectangles, then closes the list and links back to the main RDP command buffer. */ void spriteDrawQueueFlush(void) {
    u32 i;
    DrawRec *rec;

    if (gMatrixCmdPending != 0) {
        { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xBD000000; g->w1 = 0; }
        { Gfx_ *g = gRdpListState++; g->w0 = 0xBD000000; g->w1 = 0; }
    }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xB7000000; g->w1 = 0x2000; }
    { Gfx_ *g = gDisplayListWritePtr++; g->w0 = 0xB8000000; g->w1 = 0; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = (u32)gMainDisplayListBuf[gMatrixBufferIndex]; }
    { Gfx_ *g = gRdpListState++; g->w0 = 0xB7000000; g->w1 = 0x2000; }
    { Gfx_ *g = gRdpListState++; g->w0 = 0xB8000000; g->w1 = 0; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = (u32)gRdpStaticCmdBuf[gMatrixBufferIndex]; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0xED000000; g->w1 = 0x5003C0; }

    for (i = 0; i < gDrawQueueCount; i++) {
        { Gfx_ *g = gDrawListWritePtr++; g->w0 = 0xFA000000; g->w1 = (gDrawQueue[i].r << 24) | (gDrawQueue[i].g << 16) | (gDrawQueue[i].b << 8) | gDrawQueue[i].a; }
        switch (gDrawQueue[i].siz) {
        case 0:
            gDPLoadTextureBlock_4b(gDrawListWritePtr++, gDrawQueue[i].img, gDrawQueue[i].fmt, gDrawQueue[i].w, gDrawQueue[i].h, 0, 0, 0, 8, 8, 0, 0);
            break;
        case 1:
            gDPLoadTextureBlock(gDrawListWritePtr++, gDrawQueue[i].img, gDrawQueue[i].fmt, 1, 2, 1, 1, 1, 1, gDrawQueue[i].w, gDrawQueue[i].h, 0, 0, 0, 8, 8, 0, 0);
            break;
        case 2:
            gDPLoadTextureBlock(gDrawListWritePtr++, gDrawQueue[i].img, gDrawQueue[i].fmt, 2, 2, 0, 0, 2, 2, gDrawQueue[i].w, gDrawQueue[i].h, 0, 0, 0, 8, 8, 0, 0);
            break;
        case 3:
            gDPLoadTextureBlock(gDrawListWritePtr++, gDrawQueue[i].img, gDrawQueue[i].fmt, 3, 3, 0, 0, 4, 2, gDrawQueue[i].w, gDrawQueue[i].h, 0, 0, 0, 8, 8, 0, 0);
            break;
        }
        gSPTextureRectangle(gDrawListWritePtr++, gDrawQueue[i].x << 2, gDrawQueue[i].y << 2, (gDrawQueue[i].x + gDrawQueue[i].w) << 2, (gDrawQueue[i].y + gDrawQueue[i].h) << 2, 0, 0, 0, 1 << 10, 1 << 10);
        gDPNoParam(gDrawListWritePtr++, 0xE7);
    }
    { Gfx_ *g = gDrawListWritePtr++; g->w0 = 0xBA001301; g->w1 = 0x80000; }
    { Gfx_ *g = gDrawListWritePtr++; g->w0 = 0xB8000000; g->w1 = 0; }
    { Gfx_ *g = gDisplayListPtr++; g->w0 = 0x06000000; g->w1 = (u32)gRdpMainCmdBuf[gMatrixBufferIndex]; }
}

