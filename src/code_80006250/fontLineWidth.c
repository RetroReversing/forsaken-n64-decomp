#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* Width in pixels of one line of text, stopping at a newline or the terminating zero. Each glyph adds its advance width plus 1 pixel of spacing. */
s16 fontLineWidth(s32 widthTable, u8 *text) {
    s16 width;

    for (width = 0; *text != 0; ) {
        if (*text == '\n') break;
        width += *(u8 *)(widthTable + *text++ - 0x1F) + 1;
    }
    return width;
}
