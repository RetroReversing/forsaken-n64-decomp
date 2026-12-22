#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u8 pad[0xE]; s16 count; void *items; } MenuList;
extern s16 gSceneStepStride;
extern MenuList gModeMenuRecord;
extern u8 D_800E2FEC[], D_800E30C4[], D_800E319C[];

void func_800CF650(void) {
    switch (gSceneStepStride) {
    case 1:
    default:
        gModeMenuRecord.items = D_800E2FEC;
        gModeMenuRecord.count = 6;
        break;
    case 2:
        gModeMenuRecord.items = D_800E30C4;
        gModeMenuRecord.count = 6;
        break;
    case 3:
        gModeMenuRecord.items = D_800E319C;
        gModeMenuRecord.count = 5;
        break;
    }
}

