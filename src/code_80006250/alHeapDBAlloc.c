#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_8001DA60 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011300 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067460 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alHeapDBAlloc in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Bump-allocates count * elemSize bytes, rounded up to 16, from the heap. Returns 0 if the heap is full; the file and line arguments are for debug builds. */ u32 alHeapDBAlloc(s32 file, s32 line, s32 *heap, s32 count, s32 elemSize)
{
    u32 start;
    u32 end;
    u32 result;
    u32 size;

    size = ((count * elemSize) + 0xF) & -0x10;
    start = heap[1];
    end = start + size;
    result = 0;
    if (heap[0] + heap[2] >= end) {
        result = start;
        heap[1] = end;
    }
    return result;
}

