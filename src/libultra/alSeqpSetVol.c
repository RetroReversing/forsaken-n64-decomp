#include "common_code_80006250.h"

s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s16 arg;
} SeqpVolEvt;

/* Posts a set-volume event (type 0xA) with the new volume to the sequence player's event queue. */
void alSeqpSetVol(s32 seqp, s16 vol) {
    SeqpVolEvt event;
    s32 pad[2];

    event.arg = vol;
    event.type = 0xA;
    alEvtqPostEvent(seqp + 0x48, &event, 0);
}
