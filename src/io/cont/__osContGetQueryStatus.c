#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_80023740 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CBC0 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800052BC in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045F00 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013410 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077BE0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048260 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009A9A0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E300 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034E70 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osContGetInitData in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 typeh;
    u8 typel;
    u8 status;
    u8 dummy1;
} __OSContRequesFormat;

extern u32 contRamReadCmds[16];
extern u8 __osMaxControllers;

/* Reads each channel's query response from the PIF RAM read buffer, fills statusOut for every channel that answered, and stores a bitmask of connected channels in connectedMask. */ void __osContGetQueryStatus(u8 *connectedMask, OSContStatus *statusOut) {
    u8 *pifChannel;
    __OSContRequesFormat response;
    int channel;
    u8 mask = 0;

    /* Reads each channel's init/query response from the PIF RAM. Fills data[i]
       with type and status for every channel that answered, and stores a bitmask
       of the connected channels in *pattern. */
    pifChannel = (u8*)&contRamReadCmds;

    for (channel = 0; channel < __osMaxControllers; channel++, pifChannel += sizeof(response), statusOut++) {
        response = *((__OSContRequesFormat*)pifChannel);
        statusOut->errno = (response.rxsize & 0xC0) >> 4;

        if (statusOut->errno != 0) {
            continue;
        }

        statusOut->type = ((response.typel << 8) | response.typeh);
        statusOut->status = response.status;
        mask |= (1 << channel);
    }
    *connectedMask = mask;
}

