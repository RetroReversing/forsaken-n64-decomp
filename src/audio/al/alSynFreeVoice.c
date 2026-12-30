#include "decompdecomp_sync_68fcdebb2a01006427e8.h"
#line 1 "func.c"
/* Releases a voice's physical voice: a stolen voice gets a free-voice message to its channel filter, otherwise the pvoice is freed directly. */ void alSynFreeVoice(ALSynth *drvr, ALVoice *voice)
{
    ALFilter *filter;
    ALFreeParam *freeParam;

    if (voice->pvoice) {

        if (voice->pvoice->offset) { /* if voice was stolen */
            freeParam = (ALFreeParam *)__allocParam();
            ALFailIf(freeParam == 0, ERR_ALSYN_NO_UPDATE);

            /*
             * set voice data
             */
            freeParam->delta  = drvr->paramSamples + voice->pvoice->offset;
            freeParam->type   = AL_FILTER_FREE_VOICE;
            freeParam->pvoice = voice->pvoice;

            filter = voice->pvoice->channelKnob;
            (*filter->setParam)(filter, AL_FILTER_ADD_UPDATE, freeParam);
        } else {
            freePVoice(drvr, voice->pvoice);
        }

        voice->pvoice = 0;

    }
}

