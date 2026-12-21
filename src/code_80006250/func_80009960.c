#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern void func_80009AD8(s32, s32, s32, s32);
extern void osCreateMesgQueue(void *, void *, s32);
extern void osRecvMesg(void *, void **, s32);
extern void osSendMesg(void *, s32, s32);
extern char piMgrMesgQ[];
extern char D_80081B80[];
extern char gUpkReplyQueue[];
extern char D_80089FE8[];
extern char D_8008A000[];
extern char D_8008C1F0[];

void func_80009960(void) {
    void *sp10;
    s32 msg = 0x0C0DFACE;

    osCreateMesgQueue(piMgrMesgQ, D_80081B80, 0xA);
    osCreateMesgQueue(gUpkReplyQueue, D_8008A000, 0xA);
    osCreateMesgQueue(D_80089FE8, D_8008C1F0, 0xA);
    for (;;) {
        osRecvMesg(piMgrMesgQ, &sp10, 1);
        func_80009AD8(*(s32 *)sp10, *(s32 *)((u8 *)sp10 + 4), *(s32 *)((u8 *)sp10 + 0xC), *(s32 *)((u8 *)sp10 + 0x10));
        osSendMesg(*(void **)((u8 *)sp10 + 0x14), msg, 1);
    }
}
