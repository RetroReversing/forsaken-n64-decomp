#include "common.h"

/* identical to func_8001E004 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006E44 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F9B4 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069704 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045174 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B2304 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

void _freePVoice(s32 arg0, M2C_UNK arg1) {
    alUnlink(arg1);
    alLink(arg1, arg0 + 0x14);
}
