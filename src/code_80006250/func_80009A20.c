#include "common_local_source_382252089406.h"

s32 osRecvMesg(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
extern s32 D_80081B60;

void func_80009A20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5) {
    s32 sp10[6];

    sp10[0] = arg0;
    sp10[1] = arg1;
    sp10[2] = arg2;
    sp10[3] = arg3;
    sp10[4] = arg4;
    sp10[5] = (s32)arg5;
    osSendMesg(&D_80081B60, sp10, 1);
    osRecvMesg(arg5, NULL, 1);
}
