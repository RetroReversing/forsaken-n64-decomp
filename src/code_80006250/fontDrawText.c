#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 fontDrawChar(u8 *, s16, s16, u8);

/* Draws a string starting at (startX, y). A 0x0A byte starts a new line at
 * startX, moved down by the font's line height (its first byte). */
void fontDrawText(u8 *font, u8 *text, s16 startX, s16 y) {
    s16 x = startX;

    while (*text != 0) {
        x += fontDrawChar(font, x, y, *text - 0x20);
        text++;
        if (*text == 0xA) {
            text++;
            x = startX;
            y += *font;
        }
    }
}
