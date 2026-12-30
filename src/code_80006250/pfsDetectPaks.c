#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u16 type; u8 status; u8 err; } ContStatus;
typedef struct { u8 pad[0x68]; } Pfs;
typedef struct { u8 present; u8 state; } Pak;
s32 osMotorInit(void *, Pfs *, s32);
extern s32 gPfsActiveSlot;
extern u8 gPfsRequestQueue[];
extern ContStatus gContStatus[];
extern Pfs gPfsHandles[];
extern Pak gPakStatus[];

/* Checks each of the four controller ports for a Controller Pak and sets its
 * pak state: 0x16 when a pak is present, 0x17 when it is not. */
void pfsDetectPaks(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (!(gContStatus[i].err & 8)) {
            if (osMotorInit(gPfsRequestQueue, &gPfsHandles[i], i) == 0) {
                gPakStatus[i].present = 1;
            }
        } else {
            gPakStatus[i].present = 0;
        }
        if (gPakStatus[i].present) {
            gPakStatus[i].state = 0x16;
        } else {
            gPakStatus[i].state = 0x17;
        }
    }
    gPfsActiveSlot = -1;
}
