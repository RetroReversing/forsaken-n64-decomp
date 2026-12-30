#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
s32 pfsRequest(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32);
s32 pakScanSaveFiles();
extern volatile s32 gPfsActiveSlot;
extern u8 gPakStatus;
extern M2C_UNK gPakRequestBuf;
extern s32 gMatchingSaveFileCount;

/* Controller Pak save-file check: issues a pfs request, runs the follow-up scan when that succeeds, and waits for the pak callback on code 0xA. Returns the status, 1 if the Pak is ready. */ s32 pakCheckSaveFiles(void) {
    s32 status;

    status = pfsRequest(0xD, &gPakRequestBuf, 0, 0, 0, 0, 0, 0, 0);
    gMatchingSaveFileCount = 0;
    if (status == 0) {
        status = pakScanSaveFiles();
    }
    if (status == 0xA) {
        gPfsActiveSlot = 0;
        pfsRequestPakCheck();
        while (gPfsActiveSlot == 0) {
        }
        if (gPakStatus == 1) {
            status = 1;
        }
    }
    return status;
}

