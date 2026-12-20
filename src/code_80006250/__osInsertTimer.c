#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *__osTimerList;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);

/* Inserts timer t into the sorted timer list __osTimerList (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so t->value is made
 * relative to the entries before it. Returns the relative delay stored in t. Interrupts
 * are masked around the list update. */
OSTime __osInsertTimer(OSTimer* t) {
    OSTimer* pos;
    OSTime delay;
    u32 savedMask = __osDisableInt();

    pos = __osTimerList->next;
    delay = t->value;
    for (; pos != __osTimerList && delay > pos->value; pos = pos->next) {
        delay -= pos->value;
    }

    t->value = delay;

    if (pos != __osTimerList) {
        pos->value -= delay;
    }

    t->next = pos;
    t->prev = pos->prev;
    pos->prev->next = t;
    pos->prev = t;
    __osRestoreInt(savedMask);
    return delay;
}

