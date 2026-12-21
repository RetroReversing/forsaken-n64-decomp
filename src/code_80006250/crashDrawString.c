#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s16 crashDrawGlyph(void *, s16, s16, u8);
extern s32 gFramebuffer;
extern char gCrashFontTable;
void osInvalDCache(s32, s32);

/* Draws a NUL-terminated string with the crash font at (x, y) and returns the x position after the last glyph; then flushes the framebuffer cache. */ s32 crashDrawString(s32 x, s16 y, u8 *text) {
    s16 idx;
    s16 nextIdx;
    char *font;

    font = &gCrashFontTable;
    idx = 0;
    if (text[0] != 0) {
        do {
            x += crashDrawGlyph(font, x, y, text[idx] - 0x20);
            nextIdx = idx + 1;
            idx = nextIdx;
        } while (text[nextIdx] != 0);
    }
    osInvalDCache(gFramebuffer, 0x25800);
    return x;
}

