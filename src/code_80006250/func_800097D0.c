#include "common_local_source_382252089403.h"

s16 func_80009744(void *, s16, s16, u8);
extern s32 D_800236B0;
extern char D_80025AC0;
void osInvalDCache(s32, s32);

s32 func_800097D0(s32 arg0, s16 arg1, u8 *arg2) {
    s16 i;
    s16 t;
    char *base;

    base = &D_80025AC0;
    i = 0;
    if (arg2[0] != 0) {
        do {
            arg0 += func_80009744(base, arg0, arg1, arg2[i] - 0x20);
            t = i + 1;
            i = t;
        } while (arg2[t] != 0);
    }
    osInvalDCache(D_800236B0, 0x25800);
    return arg0;
}
