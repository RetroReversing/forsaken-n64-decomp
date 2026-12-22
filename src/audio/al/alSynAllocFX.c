#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* identical to func_8001E140 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800121C0 in FIFA 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007740 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0E40 in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003FAF0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069880 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A16B0 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048BE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C934 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK alFxNew(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK audioPoolCommand(s32, M2C_UNK, s32);           /* extern */
M2C_UNK alFxStoreIfModeOne(s32, M2C_UNK, s32);           /* extern */

/* Allocates effect slot fxIndex in the synth's effect pool (0x4C bytes per slot), initializes it with alFxNew, and adds it to the synth's effect list. */ s32 alSynAllocFX(void *synth, s16 fxIndex, M2C_UNK fxInit, M2C_UNK fxInitArg) {
    s32 slot;
    s32 slotOffset;

    slotOffset = fxIndex * 0x4C;
    alFxNew(M2C_FIELD(synth, s32 *, 0x34) + slotOffset + 0x20, fxInit, fxInitArg);
    slot = M2C_FIELD(synth, s32 *, 0x34) + slotOffset;
    alFxStoreIfModeOne(slot + 0x20, 1, slot);
    audioPoolCommand(M2C_FIELD(synth, s32 *, 0x30), 2, M2C_FIELD(synth, s32 *, 0x34) + slotOffset + 0x20);
    return M2C_FIELD(synth, s32 *, 0x34) + slotOffset + 0x20;
}

