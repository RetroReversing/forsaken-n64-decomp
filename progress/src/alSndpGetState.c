/* Returns the playback state (stopped, playing or stopping) of the sound player's current sound. */
s32 alSndpGetState(AlSndp *player) {
    return player->sounds[player->soundIndex].state;
}
