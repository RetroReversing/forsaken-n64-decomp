#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct RspTask {
    u32 type;
    u32 flags;
    u32 boot;
    u32 bootSize;
    u32 ucode;
    u32 ucodeSize;
    u32 data;
    u32 dataSize;
    u32 stack;
    u32 stackSize;
    u32 output;
    u32 outputSize;
    u32 input;
    u32 inputSize;
    u32 yield;
    u32 yieldSize;
} RspTask;

extern RspTask rspTaskBuffer;

void bcopy(void *, void *, s32);
u32 osVirtualToPhysical(void *);
void osWritebackDCache(void *, s32);
void __osSpSetStatus(s32);
s32 __osSpSetPc(u32);
s32 __osSpRawStartDma(s32, u32, void *, u32);
s32 __osSpDeviceBusy(void);

/* Copies an RSP task into the work block, converts its pointers to physical
 * addresses, and boots the RSP microcode. A yielded task (flags bit 0) is
 * restarted from its saved yield data. */
void osSpTaskLoad(RspTask *taskIn) {
    RspTask *task;

    task = &rspTaskBuffer;
    bcopy(taskIn, task, 0x40);
    if (task->ucode) {
        task->ucode = osVirtualToPhysical((void *)task->ucode);
    }
    if (task->data) {
        task->data = osVirtualToPhysical((void *)task->data);
    }
    if (task->stack) {
        task->stack = osVirtualToPhysical((void *)task->stack);
    }
    if (task->output) {
        task->output = osVirtualToPhysical((void *)task->output);
    }
    if (task->outputSize) {
        task->outputSize = osVirtualToPhysical((void *)task->outputSize);
    }
    if (task->input) {
        task->input = osVirtualToPhysical((void *)task->input);
    }
    if (task->yield) {
        task->yield = osVirtualToPhysical((void *)task->yield);
    }
    if (task->flags & 1) {
        task->data = task->yield;
        task->dataSize = task->yieldSize;
        taskIn->flags &= ~1;
        if (task->flags & 4) {
            task->ucode = *(u32 *)((taskIn->yield + 0xBFC) | 0xA0000000);
        }
    }
    osWritebackDCache(task, 0x40);
    __osSpSetStatus(0x2B00);
    do {
    } while (__osSpSetPc(0x04001000) == -1);
    do {
    } while (__osSpRawStartDma(1, 0x04000FC0, task, 0x40) == -1);
    do {
    } while (__osSpDeviceBusy() != 0);
    do {
    } while (__osSpRawStartDma(1, 0x04001000, (void *)task->boot, task->bootSize) == -1);
}
