#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_800A00B0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __mapVoice in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __mapVoice in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004345C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __mapVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Takes a free voice from the player's free list, stores its channel, key and parameter, and appends it to the active voice list; returns it, or NULL when none are free. */ void *__mapVoice(u8 *player, s8 channel, s8 voiceParam, s8 key) {
    void *voice;

    voice = *(void **)(player + 0x6C);
    if (voice != 0) {
        *(void **)(player + 0x6C) = *(void **)voice;
        *(void **)voice = 0;
        if (*(void **)(player + 0x64) == 0) {
            *(void **)(player + 0x64) = voice;
        } else {
            **(void ***)(player + 0x68) = voice;
        }
        *(void **)(player + 0x68) = voice;
        *(s8 *)((u8 *)voice + 0x31) = key;
        *(s8 *)((u8 *)voice + 0x32) = channel;
        *(s8 *)((u8 *)voice + 0x33) = voiceParam;
        *(void **)((u8 *)voice + 0x14) = voice;
    }
    return voice;
}

