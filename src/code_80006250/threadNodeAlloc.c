#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gGetFreeStackErrorMsg[];
extern s32 threadNodePool;
extern s32 *pfsErrorMsg;

/* Returns the first unused node in threadNodePool (20 entries of 0x14 bytes). If none is free, it sets pfsErrorMsg and faults on purpose. */ s32 *threadNodeAlloc(void) {
    char *node;
    s32 i;

    i = 0;
    node = &threadNodePool;
loop_1:
    if (*(s32 *)node != 0) {
        i += 1;
        node += 0x14;
        if (i >= 0x14) {
            pfsErrorMsg = gGetFreeStackErrorMsg;
            *(s32 *)NULL = -1;
            return (s32 *)-1;
        }
        goto loop_1;
    }
    return node;
}

