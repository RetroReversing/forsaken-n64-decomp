#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_80020DFC in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007CCC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007486C in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004272C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800605FC in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800096CC in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007410C in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1BAC in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800511FC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D12C in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B9CEC in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C324C in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 __osSpDeviceBusy(void);
void __osSpSetStatus(u32 value);

/* Starts the RSP: waits until it is no longer halted or busy, then writes 0x125 to SP_STATUS. */
/* Starts the RSP: waits until it is no longer halted or busy, then writes 0x125 to SP_STATUS. */ void osSpTaskStartGo(void) {
    do {

    } while (__osSpDeviceBusy() != 0);
    __osSpSetStatus(0x125);
}

