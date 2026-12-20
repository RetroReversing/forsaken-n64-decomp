#include "common.h"

/* identical to func_8001D99C in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004ADC in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK func_80017F70();                            /* extern */
extern s32 D_80028AB0;

void alClose(void) {
    if (D_80028AB0 != 0) {
        func_80017F70();
        D_80028AB0 = 0;
    }
}
