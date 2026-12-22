#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 threadStackBind();
s32 osCreateThread();
s32 osStartThread();
extern char pfsThread[];
extern char gPfsRequestQueue[];
extern s32 pfsThreadLoop;

/* Creates and starts the controller-pak (PFS) request thread at priority 0x7D, then binds its stack to the thread-stack pool. */ void pfsThreadStart(void) {
    osCreateThread(pfsThread, 6, &pfsThreadLoop, 0, gPfsRequestQueue, 0x7D);
    osStartThread(pfsThread);
    threadStackBind(gPfsRequestQueue - 0x2000, 6);
}

