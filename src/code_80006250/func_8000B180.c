#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s16 func_8000B180(s32 font, u8 *text) {
    s16 width;

    for (width = 0; *text != 0; ) {
        if (*text == '\n') break;
        width += *(u8 *)(font + *text++ - 0x1F) + 1;
    }
    return width;
}

