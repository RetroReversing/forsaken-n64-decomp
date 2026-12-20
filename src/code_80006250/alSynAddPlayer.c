#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to alSynAddPlayer in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 osSetIntMask(s32);                             /* extern */

/* Links a player onto the front of the synth's player list with interrupts masked, copying the synth's field at 0x20 into the player. */ void alSynAddPlayer(void *synth, void *player) {
    s32 savedIntMask;

    savedIntMask = osSetIntMask(1);
    M2C_FIELD(player, s32 *, 0x10) = (s32) M2C_FIELD(synth, s32 *, 0x20);
    M2C_FIELD(player, void **, 0) = (void *) M2C_FIELD(synth, void **, 0);
    M2C_FIELD(synth, void **, 0) = player;
    osSetIntMask(savedIntMask);
}

