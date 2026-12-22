#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define gDPSetTextureImage(pkt, f, s, w, i) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(0xFD, 24, 8) | _SHIFTL(f, 21, 3) | _SHIFTL(s, 19, 2) | _SHIFTL((w) - 1, 0, 12); _g->w1 = (u32)(i); }
#define gDPSetTile(pkt, fmt, siz, line, tmem, tile) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9); _g->w1 = _SHIFTL(tile, 24, 3); }
#define gDPNoParam(pkt, c) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(c, 24, 8); _g->w1 = 0; }
#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); _g->w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#define gDPLoadTextureTile(pkt, timg, fmt, siz, LB, width, height, uls, ult, lrs, lrt) { \
    gDPSetTextureImage(pkt, fmt, siz, width, timg); \
    gDPSetTile(pkt, fmt, siz, ((((lrs) - (uls) + 1) * LB) + 7) >> 3, 0, 7); \
    gDPNoParam(pkt, 0xE6); \
    gDPLoadTileGeneric(pkt, 0xF4, 7, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2); \
    gDPNoParam(pkt, 0xE7); \
    gDPSetTile(pkt, fmt, siz, ((((lrs) - (uls) + 1) * LB) + 7) >> 3, 0, 0); \
    gDPLoadTileGeneric(pkt, 0xF2, 0, (uls) << 2, (ult) << 2, (lrs) << 2, (lrt) << 2); }
#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { \
    { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); \
      _g->w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); } \
    { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(0xB4, 24, 8); _g->w1 = (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16)); } \
    { Gfx_ *_g = (Gfx_ *)(pkt); _g->w0 = _SHIFTL(0xB3, 24, 8); _g->w1 = (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16)); } }
extern Gfx_ *gDisplayListPtr;

/**
 * Draw a clipped textured rectangle
 */
void func_800C6B0C(f32 x0, f32 y0, f32 x1, f32 y1, f32 arg4, s32 img, s16 w, s16 h, s16 fmt, s16 siz) {
    f32 s;
    f32 t;
    f32 dx;
    f32 dy;
    f32 fw;
    f32 fh;
    f32 dsdx;
    f32 dtdy;
    f32 lrsf;
    f32 lrtf;

    t = 0.0f;
    s = 0.0f;
    dx = x1 - x0;
    dy = y1 - y0;
    fw = w;
    fh = h;
    dsdx = fw / dx;
    dtdy = fh / dy;
    if (x0 < 0.0f && x1 < 0.0f) {
        return;
    }
    if (y0 < 0.0f && y1 < 0.0f) {
        return;
    }
    if (x0 == x1) {
        dsdx = 0.01f;
    }
    if (y0 == y1) {
        dtdy = 0.01f;
    }
    if (x0 < 0.0f) {
        s = fw * (-x0 / dx);
        x0 = 0.0f;
    }
    if (y0 < 0.0f) {
        f32 n = -y0;
        y0 = 0.0f;
        t = fh * (n / dy);
    }
    lrsf = w - 1;
    lrtf = h - 1;
    switch (siz) {
    case 1:
        gDPLoadTextureTile(gDisplayListPtr++, img, fmt, 1, 1, w, h, (s16)s, (s16)t, (s16)lrsf, (s16)lrtf);
        break;
    case 2:
        gDPLoadTextureTile(gDisplayListPtr++, img, fmt, 2, 2, w, h, (s16)s, (s16)t, (s16)lrsf, (s16)lrtf);
        break;
    case 3:
        gDPLoadTextureTile(gDisplayListPtr++, img, fmt, 3, 2, w, h, (s16)s, (s16)t, (s16)lrsf, (s16)lrtf);
        break;
    }
    gSPTextureRectangle(gDisplayListPtr++, x0 * 4.0f, y0 * 4.0f, x1 * 4.0f, y1 * 4.0f, 0, s * 32.0f, t * 32.0f, dsdx * 1024.0f, dtdy * 1024.0f);
}

