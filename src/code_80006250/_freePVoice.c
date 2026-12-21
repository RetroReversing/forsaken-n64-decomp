#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_8001E004 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006E44 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F9B4 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069704 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045174 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B2304 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to freePVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK alLink(M2C_UNK, s32);                /* extern */
M2C_UNK alUnlink(M2C_UNK);                     /* extern */

/* Returns a physical voice to the synth's free list: unlinks it from its current list, then links it onto the free list at synth+0x14. */ void _freePVoice(s32 synth, M2C_UNK pvoice) {
    alUnlink(pvoice);
    alLink(pvoice, synth + 0x14);
}

