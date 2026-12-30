#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 osSendMesg(s32, s32, s32);
s32 osViSwapBuffer(void *, u8);
extern u8 gSpTaskQueue[];

/* Dispatches an SP task: returns 0 if its flags mark it as busy or done, 1 otherwise. A kind-1 task with flag 0x08 joins the queue list (swapping the framebuffer if the list was empty); other tasks just send their sync message. */ s32 spTaskDispatch(u8 *task) {
    u8 taskFlags;
    u8 *queue;
    u8 *node;

    taskFlags = task[0];
    if (taskFlags & 3) {
        return 0;
    }
    if (**(s32 ***)(task + 0xC) != 1) {
        return 1;
    }
    if (taskFlags & 8) {
        *(u8 **)(task + 0x10) = NULL;
        queue = gSpTaskQueue;
        node = *(u8 **)(queue + 0x10);
        if (node != NULL) {
            if (*(u8 **)(node + 0x10) != NULL) {
                do {
                    node = *(u8 **)(node + 0x10);
                } while (*(u8 **)(node + 0x10) != NULL);
            }
            *(u8 **)(node + 0x10) = task;
        } else {
            *(u8 **)(queue + 0x10) = task;
            osViSwapBuffer(*(void **)(task + 4), taskFlags);
        }
        return 1;
    }
    if (*(s32 *)(task + 8) != 0) {
        osSendMesg(*(s32 *)(task + 8), 2, 0);
    }
    return 1;
}

