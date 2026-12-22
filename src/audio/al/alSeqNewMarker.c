#include "decompdecomp_sync_e96cb924e33c5637cd1b.h"
#line 1 "func.c"
/* Stores in marker m the sequence position reached after ticks ticks. The sequence's own read
 * state is saved first and restored afterwards. */
void alSeqNewMarker(ALSeq *seq, ALSeqMarker *m, u32 ticks)
{
    ALEvent     event;
    u8          *savePtr, *lastPtr;
    s32         saveTicks, lastTicks;
    s16         saveStatus, lastStatus;

    /* does not check that ticks is within bounds */

    if (ticks == 0) { /* common case */
        m->curPtr     = seq->trackStart;
        m->lastStatus = 0;
        m->lastTicks  = 0;
        m->curTicks = 0;
        return;
    } else {
        savePtr     = seq->curPtr;
        saveStatus  = seq->lastStatus;
        saveTicks   = seq->lastTicks;

        seq->curPtr     = seq->trackStart;
        seq->lastStatus = 0;
        seq->lastTicks  = 0;

        do {
            lastPtr    = seq->curPtr;
            lastStatus = seq->lastStatus;
            lastTicks  = seq->lastTicks;

            alSeqNextEvent(seq, &event);

            if (event.type == AL_SEQ_END_EVT)
            {
                lastPtr    = seq->curPtr;
                lastStatus = seq->lastStatus;
                lastTicks  = seq->lastTicks;
                break;
            }

        } while (seq->lastTicks < ticks);

        m->curPtr     = lastPtr;
        m->lastStatus = lastStatus;
        m->lastTicks  = lastTicks;
        m->curTicks = seq->lastTicks;   /* Used by test loop condition. */

        seq->curPtr     = savePtr;
        seq->lastStatus = saveStatus;
        seq->lastTicks  = saveTicks;
    }
}

