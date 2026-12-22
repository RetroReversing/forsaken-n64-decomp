#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* Returns the pixel width of a string: each character adds its glyph advance from advanceTable (indexed from the space character, 0x1F) plus one pixel of spacing. */ s16 func_8000B4D8(s32 advanceTable, u8 *text) {
    s16 index;
    s16 width;

    index = 0;
    width = 0;
    while (text[index] != 0) {
        width += *(u8 *)(advanceTable + text[index++] - 0x1F) + 1;
    }
    return width;
}

