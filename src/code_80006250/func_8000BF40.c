#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern char D_80001154[];
extern s32 *pfsErrorMsg;
extern volatile s32 D_80028A14;
extern char D_8008ED48[];
typedef struct { u16 a, b, c; } Row6;
typedef volatile s32 VT;
s32 func_8000BF40(u32 arg0) {
    s32 z = 0;s32 old; s32 m; u16 k; VT *p;
    if (arg0 >= 4U) {
        pfsErrorMsg = (s32 *) D_80001154;
        *(s32 *)NULL = -1;
    }
    z = ((Row6 *) D_8008ED48)[arg0].a; p = &D_80028A14; k = z; m = k; old = *p; *p = m; return z & ~old;
}

