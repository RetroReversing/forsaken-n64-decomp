#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
void *osSetEventMesg(s32, void *, void *);
s32 osRecvMesg(void *, void *, s32);
s32 osViSwapBuffer(void *);
s32 osViBlack(s32);
s32 osInvalDCache(void *, s32);
s32 osInvalICache(void *, s32);
void crashDrawThreadInfo(s32);
void videoResetFramebuffer(void);
void crashDrawString(s32, s32, void *);
s32 crashGetCode(void);
extern s32 osMemSize;
extern char gCrashHandlerTitleText[];
extern void *gFramebuffer;
extern s32 D_8007F980;
extern s32 D_8007F984;
extern char gCrashMsgQueue[];
extern char gCrashFramebuffer[];

/* Crash handler thread: waits for a crash message, then redraws the crash screen into gCrashFramebuffer, shows the title, shows the crash details when crashGetCode reports a code, and invalidates the caches over all of RAM. */ void crashHandlerThread(void) {
    s32 msg;
    s32 crashCode;

    osSetEventMesg(0xC, gCrashMsgQueue, (void *)0x10);
    gFramebuffer = gCrashFramebuffer;
    D_8007F984 = 0;
    for (;;) {
        osRecvMesg(gCrashMsgQueue, &msg, 1);
        videoResetFramebuffer();
        osViSwapBuffer(gFramebuffer);
        osViBlack(0);
        crashDrawString(0x1E, 0x14, gCrashHandlerTitleText);
        crashCode = crashGetCode();
        D_8007F980 = crashCode;
        if (crashCode != 0) {
            crashDrawThreadInfo(crashCode);
        }
        osInvalDCache((void *)0x80000000, osMemSize);
        osInvalICache((void *)0x80000000, osMemSize);
    }
}

