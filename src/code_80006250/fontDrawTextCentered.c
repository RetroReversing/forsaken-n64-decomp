#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 fontDrawGlyph(s32, s16, s16, s32);
s16 fontTextWidth();
/* Draws a string centred horizontally on a 320-pixel line at height y. */
void fontDrawTextCentered(s32 font, u8 *text, s16 y) {
    s16 nextIndex;
    s16 charIndex;
    s16 penX;
    s16 width;

    width = fontTextWidth(font, text);
    charIndex = 0;
    penX = (0x140 - width) / 2;

    if (*text != 0) {
        do {
            penX += fontDrawGlyph(font, penX, y, *(text + charIndex) - 0x20);
            nextIndex = charIndex + 1;
            charIndex = nextIndex;
        } while (*(text + nextIndex) != 0);
    }
}
