#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_800A08B0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __setUsptFromTempo in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __setUsptFromTempo in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043C00 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __setUsptFromTempo in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Sets the sequence's microseconds-per-tick from its tempo entry, or to the 0x1E8 default when it has none. */ void __setUsptFromTempo(void *seqp, f32 tempoScale) {
    void *tempoEntry;

    tempoEntry = *(void **)((s8 *)seqp + 0x18);
    if (tempoEntry != NULL) {
        *(s32 *)((s8 *)seqp + 0x24) = (s32)(tempoScale * *(f32 *)((s8 *)tempoEntry + 0x14));
    } else {
        *(s32 *)((s8 *)seqp + 0x24) = 0x1E8;
    }
}

