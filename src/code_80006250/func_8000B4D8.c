#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s16 func_8000B4D8(s32 font, u8 *text) {
    s16 i;
    s16 width;

    i = 0;
    width = 0;
    while (text[i] != 0) {
        width += *(u8 *)(font + text[i++] - 0x1F) + 1;
    }
    return width;
}

