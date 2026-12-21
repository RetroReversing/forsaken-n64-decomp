#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 osGetTime(void);
void piReadWord(s32, s32 *);
extern char D_80000F58[];
extern char *pfsErrorMsg;

/* Reads a 32-bit word from ROM. Cart addresses are read through the PI until two consecutive reads agree; addresses outside the cart window are read directly. Unaligned addresses are an error. */ s32 func_8000A0E4(s32 romAddr) {
    s32 value;
    s32 check;

    do { check = 1; value = 0; } while (0);
    if (romAddr & 3) {
do {
        pfsErrorMsg = D_80000F58;
        *(s32 *)0 = -1;
} while (0);
}
    if ((u32)(romAddr + 0x60000000) <= 0x1FFFFFFFU) {
        while (value != check) {
            piReadWord(romAddr, &value);
            osGetTime();
            piReadWord(romAddr, &check);
        }
        return value;
    }
    return *(s32 *)romAddr;
}
