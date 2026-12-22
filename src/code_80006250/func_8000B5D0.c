#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u16 type; u8 status; u8 err; } ContStatus;
typedef struct { u8 pad[0x68]; } Pfs;
typedef struct { u8 present; u8 state; } Pak;
s32 osMotorInit(void *, Pfs *, s32);
extern s32 D_800287BC;
extern u8 pfsRequestQueue[];
extern ContStatus gContStatus[];
extern Pfs gPfsHandles[];
extern Pak gPakStatus[];

void func_8000B5D0(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (!(gContStatus[i].err & 8)) {
            if (osMotorInit(pfsRequestQueue, &gPfsHandles[i], i) == 0) {
                gPakStatus[i].present = 1;
            }
        } else {
            gPakStatus[i].present = 0;
        }
if (gPakStatus[i].present) { gPakStatus[i].state = 0x16; } else { gPakStatus[i].state = 0x17; }
    }
    D_800287BC = -1;
}

