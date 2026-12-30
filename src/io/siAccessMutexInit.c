#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_80020F50 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097A60 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800078C0 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E8D0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C790 (matched), with its names changed by decompdecomp */
/* identical to func_80011720 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075150 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043290 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0F70 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C610 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B840 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BA6D0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 siAccessInited;
extern M2C_UNK siAccessMesgBuf;
extern M2C_UNK siAccessMesgQ;

/* Marks SI access as initialised and sets up its one-slot message queue, seeded with one token so the first acquire succeeds. */ void siAccessMutexInit(void) {
    siAccessInited = 1;
    osCreateMesgQueue(&siAccessMesgQ, &siAccessMesgBuf, 1);
    osSendMesg(&siAccessMesgQ, 0, 0);
}

