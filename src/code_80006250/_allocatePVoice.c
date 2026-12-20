#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to allocatePVoice in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1158 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048678 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to allocatePVoice in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 alLink();
s32 alUnlink();

/* Picks a voice for a new note from the pool at `pool`. A free voice from the list at +0x14,
 * or else the list at +0x4, is moved onto the active list at +0xC and returned in *voiceOut.
 * If both are empty, scans the active list for an idle voice (+0xD8 == 0) whose wave priority
 * (+0x16 of its wave at +8) is no greater than `prio` and returns the one with the lowest
 * priority. Returns 1 when a voice was picked from the active list, 0 otherwise. */
/* Takes a free voice from the pool (or else steals an idle one from the active list) for a new note; returns 1 if it came from the active list. */ s32 _allocatePVoice(u8 *pool, void **voiceOut, s16 prio)
{
    s32 fromActiveList = 0;
    void *candidate;

    candidate = *(void **)(pool + 0x14);
    if (candidate == NULL) {
        candidate = *(void **)(pool + 0x4);
    }
    if (candidate != NULL) {
        *voiceOut = candidate;
        alUnlink(candidate);
        alLink(candidate, pool + 0xC);
    } else {
        candidate = *(void **)(pool + 0xC);
        while (candidate != NULL) {
            if (prio >= *(s16 *)(*(u8 **)((u8 *)candidate + 8) + 0x16) && *(s32 *)((u8 *)candidate + 0xD8) == 0) {
                *voiceOut = candidate;
                fromActiveList = 1;
                prio = *(u16 *)(*(u8 **)((u8 *)candidate + 8) + 0x16);
            }
            candidate = *(void **)candidate;
        }
    }
    return fromActiveList;
}

