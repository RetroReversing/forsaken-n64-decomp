#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s32 gFramebuffer;

/* Blits a glyph bitmap into the 320-pixel-wide 16-bit framebuffer with its top-left corner at
 * (x, y). Each byte holds two 4-bit pixels; a nonzero nibble paints that pixel near-white
 * (0xFFFE). width is in pixels and height in rows. */
void crashBlitGlyph(u8 *bitmap, s32 x, s32 y, s32 width, s32 height)
{
    s32 row;
    s32 col;
    s32 rowCount;
    u8 *src;
    u16 *rowDst;

    src = bitmap;
    row = 0;
    rowDst = (u16 *)(gFramebuffer + (((y * 0x140) + x) * 2));
    rowCount = height;
    do { if (rowCount > 0) {
        do {
            col = 0;
            if (width > 0) {
                u16 *pix = rowDst;
                do {
                    if (*src & 0xF0) {
                        pix[0] = 0xFFFE;
                    }
                    if (*src & 0xF) {
                        pix[1] = 0xFFFE;
                    }
                    src += 1;
                    col += 2;
                    pix += 2;
                } while (col < width);
            }
            row += 1;
            rowDst = (u16 *)((u8 *)rowDst + 0x280);
        } while (row < rowCount);
    } } while (0);
}
