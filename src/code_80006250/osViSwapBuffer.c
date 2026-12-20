#include "common.h"

/* identical to func_80021FE0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80008350 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800442C0 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BA2B0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to viSetSwapBuffer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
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
extern void *D_80028DE4;

/* Points the current VI context at a new framebuffer and sets flag 0x10 in its control word, with interrupts masked meanwhile. */ void osViSwapBuffer(s32 framebuffer) {
    s32 int_state;

    int_state = func_8000E530();
    M2C_FIELD(D_80028DE4, s32 *, 4) = framebuffer;
    M2C_FIELD(D_80028DE4, u16 *, 0) = (u16) (M2C_FIELD(D_80028DE4, u16 *, 0) | 0x10);
    func_8000E550(int_state);
}
