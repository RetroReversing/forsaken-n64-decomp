#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to __osPackReadData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
extern char D_800B4A90[];
extern u8 __osMaxControllers;

typedef struct {
    u8 b[6];
    s8 tail[2];
} Buf8;

/* Clears the 15 slot words at the request buffer, then writes one 8-byte read-request
 * packet (0xFF, 1, 4, 1, 0xFFFF, 0xFF, 0xFF) for each controller and ends the list with 0xFE. */
/* Clears the slot words, then writes one 8-byte read request per controller and ends the list with 0xFE. */ void __osPackReadData(void)
{
    Buf8 readRequest;
    register s32 i;
    s32 n;
    s32 *slotWord;
    u8 *cmd;
    u8 count;

    cmd = (u8 *)(D_800B4A90 + 0x1250);
    i = 0xE;
    slotWord = (s32 *)(cmd + 0x38);
    do {
        *slotWord = 0;
        i -= 1;
        slotWord -= 1;
    } while (i >= 0);

    count = __osMaxControllers;
    n = 0;
    *(s32 *)(D_800B4A90 + 0x128C) = 1;

    readRequest.b[0] = 0xFF;
    readRequest.b[1] = 1;
    readRequest.b[2] = 4;
    *(u16 *)&readRequest.b[4] = 0xFFFF;
    readRequest.b[3] = 1;
    readRequest.tail[0] = -1;
    readRequest.tail[1] = -1;

    for (i = 0; i < __osMaxControllers; i++) {
        *(Buf8 *)cmd = readRequest;
        cmd += 8;
    }
    *cmd = 0xFE;
}

