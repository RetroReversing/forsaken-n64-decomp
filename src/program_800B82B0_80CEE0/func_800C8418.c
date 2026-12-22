#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 height; u8 width[1]; } Font_;
s32 drawFontChar(Font_ *, s16, s16, u8, u8, u8, u8, u8);
extern u16 gSceneFlags;
extern s16 gFadeAlpha;

/* Draws a newline-separated string with the global fade applied to its alpha; when the scene flag bit 8 is set it draws a doubled, offset copy and dims the alpha. */ void func_800C8418(Font_ *font, u8 *str, s16 x, s32 y, u8 red, u8 green, u8 blue, s32 alpha) {
    s16 lineStartX = x;
    u8 fadedAlpha;

    if ((u8)alpha <= gFadeAlpha) {
        fadedAlpha = 0;
    } else {
        fadedAlpha = alpha - gFadeAlpha;
    }
    if (gSceneFlags & 8) {
        if (fadedAlpha != 0) {
            fadedAlpha = (u32)(fadedAlpha * 0.6666667f);
        }
    }
    while (*str != 0) {
        if (gSceneFlags & 8) {
            drawFontChar(font, x - gFadeAlpha / 30, y, *str - 0x20, red, green, blue, fadedAlpha);
            x += drawFontChar(font, x + gFadeAlpha / 30, y, *str - 0x20, red, green, blue, fadedAlpha);
        } else {
            x += drawFontChar(font, x, y, *str - 0x20, red, green, blue, fadedAlpha);
        }
        str++;
        if (*str == '\n') {
            str++;
            x = lineStartX;
            y += font->height;
        }
    }
}

