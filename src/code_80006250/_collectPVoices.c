#include "common.h"

/* identical to func_8001DFB0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006DF0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003F960 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800696B0 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045120 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in V-RALLY (matched), with its names changed by decompdecomp */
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

void _collectPVoices(void *arg0) {
    s32 var_s0;
    void *var_s1;

    var_s1 = arg0;
    var_s0 = *(s32 *)((char *)var_s1 + 0x14);
    if (var_s0 != 0) {
        do {
            alUnlink(var_s0);
            alLink(var_s0, var_s1 + 4);
            var_s0 = *(s32 *)((char *)var_s1 + 0x14);
        } while (var_s0 != 0);
    }
}
