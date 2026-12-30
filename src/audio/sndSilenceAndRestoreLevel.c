#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern void sndSetMasterLevel(f32 arg0);
extern void sndPostRequest(s32 arg0, s32 arg1);
extern f32 sndSavedLevel;
extern volatile s32 sndRequest;

/* Silences the sound thread with a -1 request, waits until it takes the request, then restores the saved master volume. */ void sndSilenceAndRestoreLevel(void) {
    sndPostRequest(-1, 0x200);
    while (sndRequest != 0) {}
    sndSetMasterLevel(sndSavedLevel);
}

