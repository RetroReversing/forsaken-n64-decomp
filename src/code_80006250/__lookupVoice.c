#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_800A0164 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __lookupVoice in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __lookupVoice in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043510 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __lookupVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Walks the player's voice list and returns the first voice matching channel and key that is not in state 3 or 4, or NULL if none. */ void *__lookupVoice(u8 *player, s32 channel, s32 key) {
    u8 *voice;

    voice = *(u8 **)(player + 0x64);
    if (voice == 0) {
        return 0;
    }
    channel &= 0xFF;
    key &= 0xFF;
    while (1) {
        if (voice[0x32] == channel && voice[0x31] == key) {
            if (!((u32)(voice[0x35] - 3) < 2)) {
                return voice;
            }
        }
        voice = *(u8 **)voice;
        if (voice == 0) {
            return 0;
        }
    }
}

