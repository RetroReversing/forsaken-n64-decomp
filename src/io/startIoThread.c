#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 threadStackBind();
s32 osCreateThread();
s32 osStartThread();
extern char D_80081BBF[];
extern char D_80085DCF[];
extern s32 D_80089FC8;
extern s32 D_80089FCC;
extern char data_8008C040[];
extern char D_8008C040[];
extern s32 func_80009960;

/* Creates and starts the I/O message thread (id 3, priority 10), computes the 16-byte aligned ROM addresses of two data blocks, and registers the stacks of the thread and the two blocks. */ void startIoThread(void) {
    osCreateThread(data_8008C040, 3, &func_80009960, 0, D_8008C040, 0xA);
    osStartThread(data_8008C040);
    D_80089FC8 = ((u32) &D_80081BBF >> 4) * 0x10;
    D_80089FCC = ((u32) &D_80085DCF >> 4) * 0x10;
    threadStackBind(D_8008C040 - 0x2000, 3);
    threadStackBind(D_80089FC8 + 0x4200, 3);
    threadStackBind(D_80089FCC + 0x4200, 3);
}

