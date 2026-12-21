#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 height; u8 width[1]; } Font_;
s32 drawFontChar(Font_ *, s16, s16, u8, u8, u8, u8, u8);
extern u16 gSceneStateFlags;
extern s16 gFadeAlpha;

void func_800C8418(Font_ *font, u8 *text, s16 x, s32 y, u8 r, u8 g, u8 b, s32 alpha) {
    s16 startX = x;
    u8 a;

    if ((u8)alpha <= gFadeAlpha) {
        a = 0;
    } else {
        a = alpha - gFadeAlpha;
    }
    if (gSceneStateFlags & 8) {
        if (a != 0) {
            a = (u32)(a * 0.6666667f);
        }
    }
    while (*text != 0) {
        if (gSceneStateFlags & 8) {
            drawFontChar(font, x - gFadeAlpha / 30, y, *text - 0x20, r, g, b, a);
            x += drawFontChar(font, x + gFadeAlpha / 30, y, *text - 0x20, r, g, b, a);
        } else {
            x += drawFontChar(font, x, y, *text - 0x20, r, g, b, a);
        }
        text++;
        if (*text == '\n') {
            text++;
            x = startX;
            y += font->height;
        }
    }
}

