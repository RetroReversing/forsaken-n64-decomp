#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s32 gDpTaskNoTaskErrorText;
extern s32 D_800233B4;
extern s32 *pfsErrorMsg;
extern s32 D_800401F4;
extern s32 D_80137678;
s32 spTaskDispatch(void *);
void spTaskQueueAdvance(void);
void stopTimerRecord(s32 *, s32);

/* Begins an SP task: clears its flag bit 0x02, optionally calls stopTimerRecord for a kind-1 task, then advances the queue when spTaskDispatch reports it cannot start. */
void spTaskBegin(u8 *task) {
    if (task == NULL) {
        pfsErrorMsg = &gDpTaskNoTaskErrorText;
        *(s32 *)task = -1;
    }
    D_800401F4 = 0;
    task[0] = task[0] & 0xFD;
    if (D_800233B4 != 0 && **(s32 ***)(task + 0xC) == 1) {
        stopTimerRecord(&D_80137678, 0);
    }
    if (spTaskDispatch(task) != 0) {
        spTaskQueueAdvance();
    }
}
