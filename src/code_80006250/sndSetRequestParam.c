#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern volatile s32 sndRequest;

/* Waits until the sound thread has taken any previous request, then stores param in the request mailbox and marks it ready. */ void sndSetRequestParam(s16 param) {
    volatile s32 *p;
    if (sndRequest == 5) {
        do {} while (sndRequest == 5);
    }
    p = &sndRequest;
    *(s16 *)((s8 *)p + 8) = param;
    sndRequest = 3;
}

