#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to alCSeqNextEvent in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqNextEvent in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCSeqNextEvent in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004019C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800384DC in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D42C (matched), with its names changed by decompdecomp */
s32 __readVarLen(void *, u32);
void __alCSeqGetTrackEvent(void *, u32, void *);

/* Finds the active track whose next event comes soonest, fills in that event, and advances the track's read position. */ void alCSeqNextEvent(u8 *seq, u8 *event) {
    s32 elapsed;
    u32 trackDelta;
    u32 track;
    u32 nextDelta;
    u32 nextTrack;

    nextDelta = -1U;
    elapsed = *(s32 *)(seq + 0x10);
    track = 0;
    do {
        if ((*(u32 *)(seq + 4) >> track) & 1) {
            if (*(s32 *)(seq + 0x14) != 0) {
                ((s32 *)seq)[track + 0x2E] = ((s32 *)seq)[track + 0x2E] - elapsed;
            }
            trackDelta = ((u32 *)seq)[track + 0x2E];
            if (trackDelta < nextDelta) {
                nextDelta = trackDelta;
                nextTrack = track;
            }
        }
        track += 1;
    } while (track < 0x10U);
    __alCSeqGetTrackEvent(seq, nextTrack, event);
    *(u32 *)(event + 4) = nextDelta;
    *(u32 *)(seq + 0x10) = nextDelta;
    *(s32 *)(seq + 0xC) = *(s32 *)(seq + 0xC) + nextDelta;
    if (*(s16 *)event != 0x12) {
        *(s32 *)(seq + 0xB8 + nextTrack * 4) += __readVarLen(seq, nextTrack);
    }
    *(s32 *)(seq + 0x14) = 1;
}

