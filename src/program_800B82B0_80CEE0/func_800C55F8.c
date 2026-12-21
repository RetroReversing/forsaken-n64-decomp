#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 sprintf(void *, void *, ...);
s32 textCodeToAscii(s32);

s32 func_800C55F8(u8 *arg0, s32 arg1) {
    u8 buf[0x14];
    u8 *d;
    u8 *p;
    s32 i;

    d = buf;
    p = arg0 + 0xE;
    i = 0;
    for (i = 0; i < 0x10; i++) {
        if (*p == 0) break;
        *d++ = textCodeToAscii(*p++);
    }
    if (arg0[0xA] != 0) {
        *d++ = '.';
        *d++ = textCodeToAscii(arg0[0xA]);
        *d = 0;
    } else {
        *d = 0;
    }
    sprintf((void *)arg1, "%s", buf);
    return 0;
}

