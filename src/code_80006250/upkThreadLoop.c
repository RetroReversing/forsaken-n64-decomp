#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    s32 dst;
    s32 src;
    s32 unused08;
    s32 arg0C;
    s32 arg10;
    void *replyQueue;
} UpkRequest;

extern void upkExpandMem(s32, s32, s32, s32);
extern void osCreateMesgQueue(void *, void *, s32);
extern void osRecvMesg(void *, void **, s32);
extern void osSendMesg(void *, s32, s32);
extern char piMgrMesgQ[];
extern char D_80081B80[];
extern char gUpkReplyQueue[];
extern char D_80089FE8[];
extern char D_8008A000[];
extern char D_8008C1F0[];

/* Thread entry: creates the request queues, then expands each queued UPK
 * block and acknowledges it on the caller's reply queue. Never returns. */
void upkThreadLoop(void) {
    UpkRequest *request;
    s32 msg = 0x0C0DFACE;

    osCreateMesgQueue(piMgrMesgQ, D_80081B80, 0xA);
    osCreateMesgQueue(gUpkReplyQueue, D_8008A000, 0xA);
    osCreateMesgQueue(D_80089FE8, D_8008C1F0, 0xA);
    for (;;) {
        osRecvMesg(piMgrMesgQ, (void **) &request, 1);
        upkExpandMem(request->dst, request->src, request->arg0C, request->arg10);
        osSendMesg(request->replyQueue, msg, 1);
    }
}
