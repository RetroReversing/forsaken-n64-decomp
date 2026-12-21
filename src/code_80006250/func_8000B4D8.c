#include "common_local_source_382252089433.h"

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
