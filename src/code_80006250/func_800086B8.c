#include "common_local_source_382252089390.h"

s32 func_800085B0(s32);
s32 sprintf(char *, char *, ...);
extern char D_80000918[];
extern s32 D_80023688[];
extern char *D_800236B4;

void func_800086B8(s32 arg0) {
    char buf[256];
    s32 i;
    s32 r;

    if (arg0 == 8) {
        for (i = 0; i < 0xA; i++) {
            r = func_800085B0(i);
            if (r != 0) {
                sprintf(buf, D_80000918, D_80023688[i], r);
                D_800236B4 = buf;
                *(s32 *)0 = -1;
            }
        }
        return;
    }
    r = func_800085B0(arg0);
    if (r != 0) {
        sprintf(buf, D_80000918, D_80023688[arg0], r);
        D_800236B4 = buf;
        *(s32 *)0 = -1;
    }
}
