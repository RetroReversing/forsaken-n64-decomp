#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct Obj {
    u8 flags;
    u8 pad[0xB];
    s32 *sync;
    struct Obj *link;
} Obj;

typedef struct Mgr {
    s32 count;
    s32 pad4;
    Obj *head;
    s32 *sync;
} Mgr;

extern Mgr gSpTaskQueue;
extern s32 D_800233B4;
extern void *pfsErrorMsg;
extern char gSpTaskNoTaskErrorText[];
extern char gAudioTaskYieldErrorText[];
extern char gSpTaskNoAudioYieldErrorText[];
extern char D_80137674[];

s32 osSpTaskYielded(void *);
void spTaskDispatch(Obj *);
void spTaskQueueAdvance(void);
void stopTimerRecord(void *, s32);

/* Finishes an SP task when the RSP reports done: a yielded task is parked on the queue's list, otherwise its flags are cleared and it is handed to the completion callback. Then the queue advances to the next task. */ void spTaskFinish(Obj *task) {
    Mgr *queue;
    u8 newFlags;

    if (task == NULL) {
        pfsErrorMsg = gSpTaskNoTaskErrorText;
        *(s32 *)task = -1;
    }
    gSpTaskQueue.count = 0;
    queue = &gSpTaskQueue;
    if ((task->flags & 0x10) && osSpTaskYielded(task->sync)) {
        if (task->flags & 4) {
            pfsErrorMsg = gAudioTaskYieldErrorText;
            *(s32 *)NULL = -1;
        }
        if (queue->sync == NULL) {
            pfsErrorMsg = gSpTaskNoAudioYieldErrorText;
            *(s32 *)queue->sync = -1;
        }
        newFlags = task->flags | 0x20;
        task->flags = newFlags;
        if ((newFlags & 3) == 3) {
            task->link = queue->head;
            queue->head = task;
        }
    } else {
        task->flags = task->flags & 0xFE;
        if (D_800233B4 != 0 && *task->sync == 1) {
            stopTimerRecord(D_80137674, 0);
        }
        spTaskDispatch(task);
    }
    spTaskQueueAdvance();
}
