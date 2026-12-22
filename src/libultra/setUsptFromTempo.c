#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to __n_setUsptFromTempo in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to setUsptFromTempo in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to setUsptFromTempo in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042268 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to setUsptFromTempo in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Sets the player's microseconds-per-tick from the tempo scale; uses the default 0x1E8 when no tempo data is attached. */ void setUsptFromTempo(void *player, f32 tempoScale) {
    void *tempoData;

    tempoData = *(void **)((s8 *)player + 0x18);
    if (tempoData != NULL) {
        *(s32 *)((s8 *)player + 0x24) = (s32)(tempoScale * *(f32 *)((s8 *)tempoData + 8));
    } else {
        *(s32 *)((s8 *)player + 0x24) = 0x1E8;
    }
}

