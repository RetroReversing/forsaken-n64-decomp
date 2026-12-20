#include "common.h"

/* identical to func_80021200 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004340 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043540 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osStartThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef s32 OSPri;
typedef s32 OSId;

typedef struct OSThread_s {
    struct OSThread_s    *next;
    OSPri                 priority;
    struct OSThread_s   **queue;
    struct OSThread_s    *tlnext;
    u16                   state;
    u16                   flags;
    OSId                  id;
    int                   fp;
    void                 *thprof;
    u8                    context[0x1A0];
} OSThread;

extern OSThread *D_80028A90;
extern OSThread *D_80028A88;
u32 func_8000E530(void);
void func_8000E550(u32);
void func_8000E244(OSThread **);
void __osEnqueueThread(OSThread **, OSThread *);
OSThread *__osPopThread(OSThread **);
void func_8000E3A4(void);

/* Makes a thread runnable. A stopped thread goes straight onto the run queue; a
   thread that is waiting on a queue is moved to the run queue. If the running
   thread has lower priority than the new head of the run queue, it is preempted.
   Runs with interrupts disabled. */
void osStartThread(OSThread *thread) {
    register u32 saved_int_mask = func_8000E530();

    switch (thread->state) {
        case (1 << 3):
            thread->state = (1 << 1);
            __osEnqueueThread(&D_80028A88, thread);
            break;
        case (1 << 0):
            if (thread->queue == 0 || thread->queue == &D_80028A88) {
                thread->state = (1 << 1);
                __osEnqueueThread(&D_80028A88, thread);
            } else {
                thread->state = (1 << 3);
                __osEnqueueThread(thread->queue, thread);
                __osEnqueueThread(&D_80028A88, __osPopThread(thread->queue));
            }
            break;
    }

    if (D_80028A90 == 0) {
        func_8000E3A4();
    } else if (D_80028A90->priority < D_80028A88->priority) {
        D_80028A90->state = (1 << 1);
        func_8000E244(&D_80028A88);
    }

    func_8000E550(saved_int_mask);
}
