#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_800A07C0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __seqpStopOsc in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __seqpStopOsc in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043B10 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __seqpStopOsc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void alLink(void *a, void *b);
void alUnlink(void *a);

/* Stops the oscillators of the sequence player arg0 that belong to voice arg1 and are in a release state (types 0x16/0x17), relinking each into the free list and clearing the voice's active bit once none remain. */ void __seqpStopOsc(u8 *arg0, u8 *arg1) {
    u8 *osc;
    u8 *nextOsc;
    u16 oscType;

    osc = *(u8 **)(arg0 + 0x50);
    if (osc == 0) {
        return;
    }
    do {
        oscType = *(u16 *)(osc + 0xC);
        nextOsc = *(u8 **)osc;
        if (((u16)(oscType - 0x16) < 2) && (*(u8 **)(osc + 0x10) == arg1)) {
            (*(void (**)(void *))(arg0 + 0x78))(*(void **)(osc + 0x14));
            alUnlink(osc);
            if (nextOsc != 0) {
                *(s32 *)(nextOsc + 8) += *(s32 *)(osc + 8);
            }
            alLink(osc, arg0 + 0x48);
            if ((s16)oscType == 0x16) {
                arg1[0x37] = arg1[0x37] & 0xFE;
            } else {
                arg1[0x37] = arg1[0x37] & 0xFD;
            }
            if (arg1[0x37] == 0) {
                return;
            }
        }
        osc = nextOsc;
    } while (osc != 0);
}

