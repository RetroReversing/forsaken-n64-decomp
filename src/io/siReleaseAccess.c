#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_80021010 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097B20 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007980 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003E990 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800117E0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075210 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043350 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1030 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C6D0 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK siAccessMesgQ;

/* Releases the serial interface (SI) access lock by posting a message to siAccessMesgQ. */ void siReleaseAccess(void) {
    osSendMesg(&siAccessMesgQ, 0, 0);
}

