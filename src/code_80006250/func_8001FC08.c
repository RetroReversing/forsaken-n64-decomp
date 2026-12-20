#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to stringLength in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the length of a NUL-terminated string, not counting the terminator */ s32 func_8001FC08(u8 *str) {
    u8 *cursor;

    cursor = str;
    if (*str != 0) {
        do {
            cursor += 1;
        } while (*cursor != 0);
    }
    return cursor - str;
}

