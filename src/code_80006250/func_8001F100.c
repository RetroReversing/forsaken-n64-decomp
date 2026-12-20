#include "common.h"

/* identical to func_80026AD0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F100 in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F100 in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F100 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D310 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077780 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046640 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F100 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F100 in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F100 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F100 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 func_8000E530();                                /* extern */
M2C_UNK func_8000E550(s32);                         /* extern */
extern s32 D_80028A70;

void func_8001F100(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_8000E530();
    D_80028A70 &= ~arg0 | 0x401;
    func_8000E550(temp_v0);
}
