#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 pfsRequest(s32, void *, s32, s32, s32, s32, s32, s32, s32);
void pakSelectStorageDataSet(void);
extern u8 gPakFallbackDataSet[];
extern u8 gStorageDataSet[];
extern u8 gDefaultMenuRecord[];
extern u16 gSceneStateFlags;
extern void *gActiveDataPtr;
extern u8 gPakRequestBuf[];
extern void *gCurrentDataSet;

/* Queries the controller pak after a pak request: error statuses fall back to gPakFallbackDataSet, a successful status keeps the storage data set, and a zero status calls pakSelectStorageDataSet. */ void pakResolveActiveDataSet(void) {
    s32 status;

    status = pfsRequest(0x14, gPakRequestBuf, 0, 0, 0, 0, 0, 0, 0);
    if ((u32)(status - 3) < 2U) goto a;
    if (status == 6) goto a;
    if (status != 0xA) goto b;
a:
    gActiveDataPtr = gPakFallbackDataSet;
    gSceneStateFlags |= 0xA;
    return;
b:
    if (status != 0) {
        if (gCurrentDataSet == gStorageDataSet) {
            gActiveDataPtr = gCurrentDataSet;
        } else {
            gActiveDataPtr = gDefaultMenuRecord;
        }
        gSceneStateFlags |= 0xA;
        return;
    }
    pakSelectStorageDataSet();
}

