#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* identical to cheatGetPressedButtons (matched), with its names changed by decompdecomp */
extern char D_800BBF4C_program_800B82B0_1[];
extern s32 *pfsErrorMsg;
extern volatile s32 D_80130D60_program_800B82B0_1;
extern char gPadState[];
typedef struct { u16 a, b, c; } Row6;
typedef volatile s32 VT;

/* Returns the buttons newly pressed on a pad since the last call. Pads are 0..3; a bad index stops the game on purpose. */
/* Returns buttons newly pressed on pad `port` (0..3) since the previous call. One previous-state word is shared by all pads. A bad port logs an error and crashes on purpose. */ s32 func_801046B8_program_800B82B0_1(u32 port) {
    s32 z = 0;
    s32 old;
    s32 m;
    u16 k;
    VT *p;

    if (port >= 4U) {
        pfsErrorMsg = (s32 *) D_800BBF4C_program_800B82B0_1;
        *(s32 *)NULL = -1;
    }
    z = ((Row6 *) gPadState)[port].a;
    p = &D_80130D60_program_800B82B0_1;
    k = z;
    m = k;
    old = *p;
    *p = m;
    return z & ~old;
}
