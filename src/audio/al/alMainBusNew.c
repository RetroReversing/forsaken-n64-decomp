#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_8001AF4C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DE7C in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006655C in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045A2C in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 alSaveInit();
extern s32 alMainBusPull;
extern s32 audioPoolCommand;

/* Initialises the main sound bus and stores its id and output id. */ void alMainBusNew(void *bus, s32 id, s32 outId) {
    alSaveInit(bus, &alMainBusPull, &audioPoolCommand, 7);
    M2C_FIELD(bus, s32 *, 0x14) = 0;
    M2C_FIELD(bus, s32 *, 0x18) = outId;
    M2C_FIELD(bus, s32 *, 0x1C) = id;
}

