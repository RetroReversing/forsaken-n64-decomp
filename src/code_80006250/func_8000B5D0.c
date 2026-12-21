#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u16 type; u8 status; u8 err; } ContStatus;
typedef struct { u8 pad[0x68]; } Pfs;
typedef struct { u8 present; u8 state; } Pak;
s32 osMotorInit(void *, Pfs *, s32);
extern s32 D_800287BC;
extern u8 pfsRequestQueue[];
extern ContStatus D_8008E708[];
extern Pfs D_8008EBA0[];
extern Pak D_8008ED40[];

void func_8000B5D0(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (!(D_8008E708[i].err & 8)) {
            if (osMotorInit(pfsRequestQueue, &D_8008EBA0[i], i) == 0) {
                D_8008ED40[i].present = 1;
            }
        } else {
            D_8008ED40[i].present = 0;
        }
if (D_8008ED40[i].present) { D_8008ED40[i].state = 0x16; } else { D_8008ED40[i].state = 0x17; }
    }
    D_800287BC = -1;
}

