#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 osSendMesg(s32, s32, s32);
s32 osViSwapBuffer(void *, u8);
extern u8 gSpTaskQueue[];

s32 func_800063D0(u8 *arg0) {
    u8 flags;
    u8 *head;
    u8 *v1;

    flags = arg0[0];
    if (flags & 3) {
        return 0;
    }
    if (**(s32 ***)(arg0 + 0xC) != 1) {
        return 1;
    }
    if (flags & 8) {
        *(u8 **)(arg0 + 0x10) = NULL;
        head = gSpTaskQueue;
        v1 = *(u8 **)(head + 0x10);
        if (v1 != NULL) {
            if (*(u8 **)(v1 + 0x10) != NULL) {
                do {
                    v1 = *(u8 **)(v1 + 0x10);
                } while (*(u8 **)(v1 + 0x10) != NULL);
            }
            *(u8 **)(v1 + 0x10) = arg0;
        } else {
            *(u8 **)(head + 0x10) = arg0;
            osViSwapBuffer(*(void **)(arg0 + 4), flags);
        }
        return 1;
    }
    if (*(s32 *)(arg0 + 8) != 0) {
        osSendMesg(*(s32 *)(arg0 + 8), 2, 0);
    }
    return 1;
}

