#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 sprintf(void *, void *, ...);
s32 textCodeToAscii(s32);

/* Formats a pak note's name as printable text: up to 16 name characters,
 * then ".ext" when the extension byte is set. Writes the result to out. */
s32 func_800C55F8(u8 *note, s32 out) {
    u8 buf[0x14];
    u8 *d;
    u8 *p;
    s32 i;

    d = buf;
    p = note + 0xE;
    i = 0;
    for (i = 0; i < 0x10; i++) {
        if (*p == 0) break;
        *d++ = textCodeToAscii(*p++);
    }
    if (note[0xA] != 0) {
        *d++ = '.';
        *d++ = textCodeToAscii(note[0xA]);
        *d = 0;
    } else {
        *d = 0;
    }
    sprintf((void *)out, "%s", buf);
    return 0;
}
