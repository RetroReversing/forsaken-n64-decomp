#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern char D_80001154[];
extern s32 *pfsErrorMsg;
extern volatile s32 gCheatPrevButtons;
extern char gPadState[];
typedef struct { u16 a, b, c; } Row6;
typedef volatile s32 VT;

/* Returns the buttons newly pressed on a pad since the last call. Pads are 0..3; a bad index stops the game on purpose. */
/* Returns buttons newly pressed on pad `port` (0..3) since the previous call. One previous-state word is shared by all pads. A bad port logs an error and crashes on purpose. */ s32 cheatGetPressedButtons(u32 port) {
    s32 z = 0;
    s32 old;
    s32 m;
    u16 k;
    VT *p;

    if (port >= 4U) {
        pfsErrorMsg = (s32 *) D_80001154;
        *(s32 *)NULL = -1;
    }
    z = ((Row6 *) gPadState)[port].a;
    p = &gCheatPrevButtons;
    k = z;
    m = k;
    old = *p;
    *p = m;
    return z & ~old;
}
