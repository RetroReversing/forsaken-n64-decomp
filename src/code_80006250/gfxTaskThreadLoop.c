#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct Sync {
    s32 kind;
} Sync;

typedef struct Task {
    u8 flags;
    u8 pad[0xB];
    Sync *sync;
    struct Task *link;
} Task;

typedef struct Frame {
    s32 pad0;
    s32 fb;
    void *mq;
    s32 padC;
    struct Frame *next;
} Frame;

typedef struct Q {
    Task *m0;
    Task *m4;
    Task *m8;
    Task *mC;
    Frame *m10;
} Q;

typedef struct ViRegs {
    u32 origin;
    u32 yScale;
    u32 vStart;
    u32 vBurst;
    u32 vIntr;
} ViRegs;

typedef struct ViMode {
    u8 type;
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
    ViRegs fld[2];
} ViMode;

typedef struct BootHeader {
    u8 b[4];
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    s32 magic;
} BootHeader;

extern Q gSpTaskQueue;
extern char *pfsErrorMsg;
extern char gOnlyGfxAudioTasksErrorText[];
extern u8 gOptionsRowSavedValues[4];
extern f32 D_800220BC;
extern f32 D_800220C0;
extern BootHeader *D_800220C4;
extern volatile s16 D_800233B2;
extern volatile s32 D_800233B8;
extern volatile s32 D_800233BC;
extern u32 D_800233C0;
extern f32 gSfxVolumeLevel;
extern f32 sndMasterLevel;
extern ViMode D_80028E10[];
extern char gGfxMsgQueue[];
extern char gViRetraceQueue[];

s32 osRecvMesg(void *, void *, s32);
void osSetEventMesg(s32, void *, s32);
void osViBlack(s32);
void osViSetEvent(void *, s32, s32);
void osViSwapBuffer(s32);
void sndSetRequestParam(s16);
void spSetSignalStatus(void);
void spTaskBegin(Task *);
void spTaskFinish(Task *);
void spTaskQueueAdvance(void);
void func_8000DAB0(void);
s32 osSendMesg(void *, s32, s32);
s32 osViGetCurrentMode(void);
void pfsPostRequest(s32);

/**
 * Graphics task thread main loop
 */
void gfxTaskThreadLoop(void *arg) {
    u32 msg;
    u32 count;
    s32 mode;
    ViMode *vi;
    Task *task;
    Task *p;

    count = 0;
    gSpTaskQueue.m0 = NULL;
    gSpTaskQueue.m4 = NULL;
    gSpTaskQueue.m8 = NULL;
    gSpTaskQueue.mC = NULL;
    gSpTaskQueue.m10 = NULL;
    osSetEventMesg(4, gGfxMsgQueue, 0);
    osSetEventMesg(9, gGfxMsgQueue, 1);
    osSetEventMesg(0xE, gGfxMsgQueue, 4);
    osViSetEvent(gGfxMsgQueue, 3, 1);
    func_8000DAB0();
    for (;;) {
        osRecvMesg(gGfxMsgQueue, &msg, 1);
        switch (msg) {
        case 4:
            D_800233B2 = 0x1E;
            mode = osViGetCurrentMode();
            sndSetRequestParam(0x492);
            D_800220C4->b[0] = gOptionsRowSavedValues[0];
            D_800220C4->b[1] = gOptionsRowSavedValues[1];
            D_800220C4->b[2] = gOptionsRowSavedValues[2];
            D_800220C4->b[3] = gOptionsRowSavedValues[3];
            D_800220C4->f4 = D_800220BC;
            D_800220C4->f8 = D_800220C0;
            D_800220C4->fC = gSfxVolumeLevel;
            D_800220C4->f10 = sndMasterLevel;
            D_800220C4->magic = 0x0C0DFACE;
            pfsPostRequest(3);
            break;
        case 0:
            spTaskFinish(gSpTaskQueue.m0);
            break;
        case 1:
            spTaskBegin(gSpTaskQueue.m4);
            break;
        case 3:
            D_800233B8++;
            D_800233BC++;
            if (D_800233B2 != 0) {
                D_80028E10[mode].fld[0].yScale -= 0x22;
                D_80028E10[mode].fld[1].yScale = D_80028E10[mode].fld[0].yScale;
                D_80028E10[mode].xScale -= 0x11;
                if (D_800233B2-- < 3) {
                    osViBlack(1);
                    D_80028E10[mode].fld[0].yScale = 0x400;
                    D_80028E10[mode].fld[1].yScale = 0x400;
                    D_80028E10[mode].xScale = 0x200;
                    for (;;) {
                    }
                }
            }
            count++;
            if (gSpTaskQueue.m10 != NULL && count >= D_800233C0) {
                count = 0;
                if (gSpTaskQueue.m10->mq != NULL) {
                    osSendMesg(gSpTaskQueue.m10->mq, 2, 0);
                }
                gSpTaskQueue.m10 = gSpTaskQueue.m10->next;
                if (gSpTaskQueue.m10 != NULL) {
                    osViSwapBuffer(gSpTaskQueue.m10->fb);
                }
            }
            osSendMesg(gViRetraceQueue, 3, 0);
            break;
        case 5:
            break;
        default:
            func_8000DAB0();
            task = (Task *)msg;
            task->link = NULL;
            task->flags &= 8;
            if (task->sync->kind != 1 && task->sync->kind != 2) {
                pfsErrorMsg = gOnlyGfxAudioTasksErrorText;
                *(s32 *)NULL = -1;
            }
            if (task->sync->kind == 1) {
                task->flags |= 3;
                if (gSpTaskQueue.m8 != NULL) {
                    p = gSpTaskQueue.m8;
                    while (p->link != NULL) {
                        p = p->link;
                    }
                    p->link = task;
                } else {
                    gSpTaskQueue.m8 = task;
                }
                if (gSpTaskQueue.m0 == NULL && gSpTaskQueue.m4 == NULL) {
                    spTaskQueueAdvance();
                }
            } else if (gSpTaskQueue.mC != NULL) {
                task->flags |= 1;
                gSpTaskQueue.mC = task;
            } else {
                task->flags |= 1;
                gSpTaskQueue.mC = task;
                if (gSpTaskQueue.m0 == NULL) {
                    spTaskQueueAdvance();
                } else if (gSpTaskQueue.m0->sync->kind != 1) {
                    gSpTaskQueue.mC = NULL;
                } else {
                    gSpTaskQueue.m0->flags |= 0x10;
                    spSetSignalStatus();
                }
            }
            break;
        }
    }
}

