#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to func_8001D770 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011F5C in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010AAC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800742FC in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068ECC in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009EC0C in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0CCC in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048250 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();

/* Emits the RSP commands that run a low-pass filter over count samples in a DMEM buffer, then returns the next free command slot. */ void *_filterBuffer(void *lp, s32 buff, s32 count, void *p)
{
    s32 *out;
    u16 buffId;
    s32 bufferWord;
    void *next;

    buffId = buff;
    out = p;
    out[0] = buffId | 0x08000000;
    bufferWord = (buffId << 0x10) | ((count << 1) & 0xFFFF);
    out[1] = bufferWord;
    out[2] = 0x0B000020;
    out[3] = osVirtualToPhysical((char *) lp + 8, bufferWord, (count << 1) & 0xFFFF);
    next = out + 6;
    out[4] = (((*((u8 *) lp + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) lp + 2));
    out[5] = osVirtualToPhysical(*((s32 *) ((char *) lp + 0x28)));
    *((s32 *) ((char *) lp + 0x2C)) = 0;
    return next;
}

