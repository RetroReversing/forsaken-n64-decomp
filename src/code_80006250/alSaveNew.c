#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_8001AFA8 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DED8 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800665B8 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045A88 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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
extern s32 alSaveParam;
extern s32 alSavePull;

/* Initialises a new save object with its pull and param slots, then sets the two fields at 0x14 and 0x18. */ void alSaveNew(void *save) {
    alSaveInit(save, &alSavePull, &alSaveParam, 3);
    M2C_FIELD(save, s32 *, 0x14) = 0;
    M2C_FIELD(save, s32 *, 0x18) = 1;
}

