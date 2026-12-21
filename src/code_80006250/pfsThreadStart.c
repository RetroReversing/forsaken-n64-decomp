#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 threadStackBind();
s32 osCreateThread();
s32 osStartThread();
extern char pfsThread[];
extern char pfsRequestQueue[];
extern s32 func_8000B698;

/* Creates and starts the controller-pak (PFS) request thread at priority 0x7D, then binds its stack to the thread-stack pool. */ void pfsThreadStart(void) {
    osCreateThread(pfsThread, 6, &func_8000B698, 0, pfsRequestQueue, 0x7D);
    osStartThread(pfsThread);
    threadStackBind(pfsRequestQueue - 0x2000, 6);
}

