#include "decompdecomp_sync_cf2bb7e9a177b70e11bb.h"
#line 1 "func.c"
void crashBlitGlyph(u8 *bitmap, s32 x, s32 y, s32 width, s32 height);

/* Draws one crash-font glyph at (x, y) and returns the advance to the next glyph. The glyph
 * index is the character code minus 0x20; index 0 (space) and out-of-range indexes draw
 * nothing and just advance by the font's space width. */
s32 crashDrawGlyph(u8 *font, s16 x, s16 y, u8 glyph)
{
    s32 idx;
    u8 *entry;
    u8 *bitmap;

    if ((u8)(glyph - 1) >= 0x5F)
    {
        return font[1] + 1;
    }
    idx = glyph;
    entry = font + idx * 8;
    bitmap = *(u8 **)(entry + 0xE4);
    if (bitmap != 0)
    {
        crashBlitGlyph(bitmap, x, y, *(u16 *)(entry + 0xE0), font[0]);
    }
    return (font + idx)[1] + 1;
}
