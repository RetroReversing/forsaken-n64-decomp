#include "common_code_80006250.h"

/* Width in pixels of one line of text, stopping at a newline or the terminating zero. Each glyph adds its advance width plus 1 pixel of spacing. */
s16 fontLineWidth(s32 widthTable, u8 *text) {
    s16 width;

    for (width = 0; *text != 0; ) {
        if (*text == '\n') break;
        width += *(u8 *)(widthTable + *text++ - 0x1F) + 1;
    }
    return width;
}
