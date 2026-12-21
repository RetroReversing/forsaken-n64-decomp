#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_8001DFB0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006DF0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F960 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800696B0 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045120 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* identical to collectPVoices in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_8008EC30 in V-RALLY (matched), with its names changed by decompdecomp */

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



s32 alLink();
s32 alUnlink();

/* Moves every voice still on the bus's list at offset 0x14 back onto its free list at offset 4. */ void _collectPVoices(void *bus) {
    s32 pvoice;
    void *busBase;

    busBase = bus;
    pvoice = *(s32 *)((char *)busBase + 0x14);
    if (pvoice != 0) {
        do {
            alUnlink(pvoice);
            alLink(pvoice, busBase + 4);
            pvoice = *(s32 *)((char *)busBase + 0x14);
        } while (pvoice != 0);
    }
}

