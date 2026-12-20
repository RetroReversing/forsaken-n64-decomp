#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_8001D9EC in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004B2C in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800691AC in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1D2C in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to alUnlink in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Removes a node from a doubly linked list: next (offset 0) and prev (offset 4) are relinked around it. */ void alUnlink(void *node) {
    void **prev;
    void *next;

    next = M2C_FIELD(node, void **, 0);
    if (next != NULL) {
        M2C_FIELD(next, void ***, 4) = (void **) M2C_FIELD(node, void ***, 4);
    }
    prev = M2C_FIELD(node, void ***, 4);
    if (prev != NULL) {
        *prev = M2C_FIELD(node, void **, 0);
    }
}

