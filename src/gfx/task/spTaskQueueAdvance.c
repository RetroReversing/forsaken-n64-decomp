#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct Sync {
    s32 kind;
    u8 pad[0x24];
    s32 *p28;
} Sync;

typedef struct Obj {
    u8 flags;
    u8 pad[0xB];
    Sync *sync;
    struct Obj *link;
} Obj;

typedef struct Q {
    Obj *m0;
    Obj *m4;
    Obj *m8;
    Obj *mC;
} Q;

extern Q gSpTaskQueue;
extern void *pfsErrorMsg;
extern char gNoRdpBufferErrorText[];

void func_8000DAB0(void);
void osSpTaskLoad(Sync *);
void osSpTaskStartGo(Sync *);

/* Moves the next task from the pending or ready list into the active slot, then starts it on the RSP; crashes with "No RDP buffer!" if the last-started task has no sync pointer. */ /* Moves the next task from the pending or ready list into the active slot, then starts it on the RSP; an RDP-busy state halts with an error. */ void spTaskQueueAdvance(void) {
    Obj *pendingTask;

    if (gSpTaskQueue.mC != NULL && gSpTaskQueue.m0 == NULL) {
        gSpTaskQueue.m0 = gSpTaskQueue.mC;
        gSpTaskQueue.mC = gSpTaskQueue.mC->link;
        goto block_14;
    }
    pendingTask = gSpTaskQueue.m8;
    if (pendingTask != NULL) {
        if (pendingTask->flags & 0x20) {
            if (gSpTaskQueue.m0 == NULL) {
                gSpTaskQueue.m0 = pendingTask;
                if (pendingTask->flags & 2) {
                    gSpTaskQueue.m4 = pendingTask;
                }
                gSpTaskQueue.m8 = pendingTask->link;
                goto block_14;
            }
        } else if (gSpTaskQueue.m0 == NULL && gSpTaskQueue.m4 == NULL) {
            gSpTaskQueue.m4 = pendingTask;
            gSpTaskQueue.m0 = pendingTask;
block_13:
            gSpTaskQueue.m8 = pendingTask->link;
block_14:
            if (gSpTaskQueue.m0 != NULL) {
                if (gSpTaskQueue.m0->sync->kind == 2) {
                    func_8000DAB0();
                }
                gSpTaskQueue.m0->flags = gSpTaskQueue.m0->flags & 0xCF;
                osSpTaskLoad(gSpTaskQueue.m0->sync);
                osSpTaskStartGo(gSpTaskQueue.m0->sync);
            }
            if (gSpTaskQueue.m4 != NULL && gSpTaskQueue.m4 != gSpTaskQueue.m0) {
                if (gSpTaskQueue.m4->sync->p28 == NULL) {
                    pfsErrorMsg = gNoRdpBufferErrorText;
                    *(s32 *)NULL = -1;
                }
            }
        }
    }
}
