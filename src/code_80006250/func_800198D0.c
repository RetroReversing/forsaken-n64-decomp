#include "common.h"

/* identical to func_800086F0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C530 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800602D0 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0DB0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074FE0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B680 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to si_read_word in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800198D0 in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_80001940[];
extern char D_80001944[];

void func_80011B50(char *, char *, s32);
s32 func_80019960(void);

/* Reads one 32-bit word from a physical address through the uncached segment, once the
 * serial interface is idle. Returns 0 and stores the word in *out, or -1 if the SI is busy.
 * The address must be word aligned and out must not be NULL (checked with the assert calls). */
s32 func_800198D0(s32 addr, s32 *out) {
    s32 val;

    if (addr & 3) {
        func_80011B50(D_80001940, D_80001944, 0x33);
    }
    if (out == NULL) {
        func_80011B50(D_80001940, D_80001944, 0x34);
    }
    if (func_80019960() != 0) {
        return -1;
    }
    val = *(s32 *)(addr | 0xA0000000);
    *out = val;
    return 0;
}
