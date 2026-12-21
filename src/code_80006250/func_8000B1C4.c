#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 fontDrawChar(u8 *, s16, s16, u8);
void func_8000B1C4(u8 *font, u8 *text, s16 startX, s16 y) {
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

