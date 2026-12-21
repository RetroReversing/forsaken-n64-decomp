#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies a NUL-terminated string from src to dest and returns a pointer just past the copied terminator */ u8 *stringCopyEnd(u8 *dest, u8 *src) {
    u8 *out;
    u8 *in;
    u8 ch;

    out = dest;
    in = src;
    do {
        ch = *in;
        in += 1;
        *out = ch;
        out += 1;
    } while (ch != 0);
    return out;
}

