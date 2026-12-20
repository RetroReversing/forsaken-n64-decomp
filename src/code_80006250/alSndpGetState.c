#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* Returns the playback state (stopped, playing or stopping) of the sound player's current sound. */
s32 alSndpGetState(AlSndp *player) {
    return player->sounds[player->soundIndex].state;
}
