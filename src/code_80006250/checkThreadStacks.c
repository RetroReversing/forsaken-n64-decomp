#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 checkStackSlot(s32);
s32 sprintf(char *, char *, ...);
extern char gStacksErrorFmt[];
extern s32 sStackNames[];
extern char *pfsErrorMsg;

/* Checks one thread stack slot, or all ten when which is 8; on corruption records an error message and faults the CPU. */ void checkThreadStacks(s32 which) {
    char message[256];
    s32 slot;
    s32 result;

    if (which == 8) {
        for (slot = 0; slot < 0xA; slot++) {
            result = checkStackSlot(slot);
            if (result != 0) {
                sprintf(message, gStacksErrorFmt, sStackNames[slot], result);
                pfsErrorMsg = message;
                *(s32 *)0 = -1;
            }
        }
        return;
    }
    result = checkStackSlot(which);
    if (result != 0) {
        sprintf(message, gStacksErrorFmt, sStackNames[which], result);
        pfsErrorMsg = message;
        *(s32 *)0 = -1;
    }
}

