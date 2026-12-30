#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct {
    s32 state;
    s32 pad4;
    s16 f8;
    s16 pad_a;
    s32 pad_c;
    s32 f10;
} SndReq;

extern volatile SndReq sndRequest;
extern char D_80000838[];
extern s32 *pfsErrorMsg;

/* Posts a command to the sound thread's request mailbox, waiting for any previous request to be taken first. cmd is -1 or 0..7 (asserted in range). */ void sndPostRequest(s32 cmd, s16 param) {
    if ((u32)(cmd + 1) >= 9U) {
        pfsErrorMsg = (s32 *)D_80000838;
        *(s32 *)0 = -1;
    }
    if (sndRequest.state == 5) {
        do {
        } while (sndRequest.state == 5);
    }
    sndRequest.f8 = param;
    sndRequest.f10 = cmd;
    sndRequest.state = 3;
}
