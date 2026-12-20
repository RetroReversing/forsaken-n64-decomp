#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to alSeqpSetSeq in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BDB0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099850 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040FB0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s32 arg;
} SeqpEvt;

/* Posts a sequence-set event (type 0xD) carrying seq to the sequence player's event queue at +0x48. */ void alSeqpSetSeq(s32 seqp, s32 seq) {
    SeqpEvt ev;
    s32 pad[2];

    ev.arg = seq;
    ev.type = 0xD;
    alEvtqPostEvent(seqp + 0x48, &ev, 0);
}

