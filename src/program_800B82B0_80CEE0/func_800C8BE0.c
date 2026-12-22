#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx_;
typedef struct { u8 height; u8 width[1]; } Font_;
extern u16 gSceneFlags;
extern s16 gFadeAlpha;
extern Gfx_ *gDisplayListWritePtr;
void drawFontGlyph(Font_ *, u8, s16, s16, s16);

/* Draws a string in the given font, one glyph at a time, wrapping on newline. The colour alpha is reduced by the global fade; when the scene is in blend mode the glyphs are drawn twice, offset left and right, as a soft shadow. */
void func_800C8BE0(u8 *text, Font_ *font, s16 x, s16 y, s16 z, u8 r, u8 g, u8 b, u8 a) {
    s16 startX = x;
    u8 c;
    u8 glyph;

    if (a <= gFadeAlpha) {
        a = 0;
    } else {
        a -= gFadeAlpha;
    }
    if (gSceneFlags & 8) {
        Gfx_ *p = gDisplayListWritePtr++;
        p->w0 = 0xFA000000;
        p->w1 = (r << 24) | (g << 16) | (b << 8) | ((u32) (a * 0.6666667f) & 0xFF);
    } else {
        Gfx_ *p = gDisplayListWritePtr++;
        p->w0 = 0xFA000000;
        p->w1 = (r << 24) | (g << 16) | (b << 8) | a;
    }
    while ((c = *text) != 0) {
        text++;
        if (c == 0x20) {
            x += font->width[0];
        } else if (c == 0xA) {
            x = startX;
            y += font->height;
        } else {
            glyph = c - 0x20;
            if (gSceneFlags & 8) {
                drawFontGlyph(font, glyph, x - gFadeAlpha / 30, y, z);
                drawFontGlyph(font, glyph, x + gFadeAlpha / 30, y, z);
            } else {
                drawFontGlyph(font, glyph, x, y, z);
            }
            x += font->width[glyph] + 2;
        }
    }
}

