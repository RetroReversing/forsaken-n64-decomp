#include "decompdecomp_sync_c8f0298b315a535602e3.h"
#line 1 "func.c"
/* Claims the first free sound slot in the player's state table for a sound, sets its defaults and returns the slot id, or -1 if none is free. */ ALSndId alSndpAllocate(ALSndPlayer *sndp, ALSound *sound)
{
    ALSndId i;
    ALSoundState *states = sndp->sndState;
    
    for (i = 0; i < sndp->maxSounds; i++) {
        if (!states[i].sound) {
            states[i].sound = sound;
            states[i].priority = AL_DEFAULT_PRIORITY;
            states[i].state = AL_STOPPED;
            states[i].pitch = 1.0;
            states[i].pan = AL_PAN_CENTER;
            states[i].fxMix = AL_DEFAULT_FXMIX;
            states[i].vol = 32767*sound->sampleVolume/AL_VOL_FULL;
	    return i;
        }
    }

    return -1;
}

