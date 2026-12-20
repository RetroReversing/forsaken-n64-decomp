#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_800086F0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C530 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800602D0 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0DB0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074FE0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B680 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to si_read_word in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in siRawReadWord in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_80001940[];
extern char D_80001944[];

void alAssert(char *, char *, s32);
s32 siIsBusy(void);

/* Reads one 32-bit word from a physical address through the uncached segment, once the
 * serial interface is idle. Returns 0 and stores the word in *out, or -1 if the SI is busy.
 * The address must be word aligned and out must not be NULL (checked with the assert calls). */
/* Reads one 32-bit word from a physical address through the uncached segment once the serial interface is idle; returns -1 if the SI is busy. */ s32 func_800198D0(s32 addr, s32 *out) {
    s32 word;

    if (addr & 3) {
        alAssert(D_80001940, D_80001944, 0x33);
    }
    if (out == NULL) {
        alAssert(D_80001940, D_80001944, 0x34);
    }
    if (siIsBusy() != 0) {
        return -1;
    }
    word = *(s32 *)(addr | 0xA0000000);
    *out = word;
    return 0;
}

