#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_8007766C in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to contRamPrepareReadCmd in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to contRamPrepareReadCmd in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in contRamPrepareReadCmd in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern s32 contRamReadFlag;
extern s8 contRamReadPending;

typedef struct {
    s8 a;
    s8 b;
    s8 c;
    s8 d;
    s8 e;
    s8 f;
} Pack6;

/* Writes one controller-pak request into the PIF RAM buffer: zeroes zero_count
 * bytes, then the 6-byte command header (1, 3, 0, 0xFF, 0xFF, 0xFF), then the
 * 0xFE terminator. The word at PIF offset 0x3C is set to 1 as the request flag. */
/* Writes one controller-pak read command into the PIF command buffer: zeroes zeroCount bytes, then the 6-byte header and the 0xFE terminator, and sets contRamReadFlag to 1. */ void contRamPrepareReadCmd(s32 zeroCount) {
    s32 i;
    Pack6 cmd;
    Pack6 *cmdBuf;
    s32 *flagPtr;
    u8 fillByte;
    s8 pad[8];

    flagPtr = &contRamReadFlag;
    cmdBuf = (Pack6 *)((s8 *)flagPtr - 0x3C);
    i = 0;
    *flagPtr = 1;
    cmd.a = 1;
    cmd.b = 3;
    contRamReadPending = 0;
    cmd.c = 0;
    fillByte = 0xFF;
    cmd.d = fillByte;
    cmd.e = fillByte;
    cmd.f = fillByte;
    if (zeroCount > 0) {
        do {
            *(s8 *)cmdBuf = 0;
            i++;
            cmdBuf = (Pack6 *)((s8 *)cmdBuf + 1);
        } while (i < zeroCount);
    }
    *cmdBuf = cmd;
    ((u8 *)cmdBuf)[6] = 0xFE;
}

