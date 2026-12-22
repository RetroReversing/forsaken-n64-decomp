#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_800A068C in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __resetPerfChanState in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __resetPerfChanState in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800439DC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __resetPerfChanState in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

/* Resets one channel's 16-byte state record in the synth's channel table (at +0x60) to defaults: clears the flag bytes at +6, +0xA and +0xB, sets +7 to 0x40, +9 to 0x7F, +8 to 5, the 16-bit field at +4 to 0xC8, and the float at +0xC to 1.0. */ void __resetPerfChanState(void *synth, s32 chanIdx) {
    s32 chanOffset;

    chanOffset = chanIdx * 0x10;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s8 *, 6) = 0;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s8 *, 0xA) = 0;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s8 *, 7) = 0x40;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s8 *, 9) = 0x7F;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s8 *, 8) = 5;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s8 *, 0xB) = 0;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), s16 *, 4) = 0xC8;
    M2C_FIELD((chanOffset + M2C_FIELD(synth, s32 *, 0x60)), f32 *, 0xC) = 1.0f;
}

