#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 alEvtqPostEvent(void *arg0, void *arg1, s32 arg2);

typedef union {
    s16 vol;
    s32 seq;
    void *bank;
    s32 pad[3];
} ALEventMsg;

typedef struct {
    u16 type;
    ALEventMsg msg;
} ALEvent;

/* Posts a set-bank event (type 0xE) carrying the bank pointer to the sequence player's event queue. */
void alSeqpSetBank(s32 seqp, s32 bank) {
    ALEvent event;

    event.type = 0xE;
    event.msg.bank = (void *)bank;
    alEvtqPostEvent((void *)(seqp + 0x48), &event, 0);
}

