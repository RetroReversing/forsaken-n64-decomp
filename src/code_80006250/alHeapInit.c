#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_8001DA20 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004B60 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A770 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081C00 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1D60 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapInit in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Sets up a bump heap over a block: rounds the base up to 16 bytes, records the size, and starts the allocation cursor at the base. */ void alHeapInit(void *heap, s32 base, s32 size) {
    s32 adjust;

    adjust = 0x10 - (base & 0xF);
    if (adjust != 0x10) {
        M2C_FIELD(heap, s32 *, 0) = (s32) (base + adjust);
    } else {
        M2C_FIELD(heap, s32 *, 0) = base;
    }
    M2C_FIELD(heap, s32 *, 8) = size;
    M2C_FIELD(heap, s32 *, 0xC) = 0;
    M2C_FIELD(heap, s32 *, 4) = (s32) M2C_FIELD(heap, s32 *, 0);
}

