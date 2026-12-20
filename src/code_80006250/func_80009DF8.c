#include "common.h"

s32 func_8000A0E4(s32);
s32 func_8001F5B0(s32 *, s32 *);
extern s32 D_80000F20[];
extern s32 *D_800236B4;

s32 func_80009DF8(s32 arg0, s32 *arg1_in) {
    s32 *arg1;
    s32 *src;
    s32 i;
    s32 n;

    src = (s32 *)arg0;
    arg1 = arg1_in;
    n = func_8000A0E4((s32)src + 8) + 0x12;
    if (n & 7) {
        do {
            n++;
        } while (n & 7);
    }
    if (!(n < 0x4001)) {
        D_800236B4 = D_80000F20;
        *(s32 *)0 = -1;
    }
    if ((u32)((s32)arg0 + 0x60000000) <= 0x1FFFFFFFU) {
        i = 0;
        for (;;) {
            s32 cnt = n < 0 ? n + 3 : n;
            if (!(i < (cnt >> 2))) {
                break;
            }
            func_8001F5B0(src++, arg1++);
            i++;
        }
    } else {
        i = 0;
        for (;;) {
            s32 cnt = n < 0 ? n + 3 : n;
            if (!(i < (cnt >> 2))) {
                break;
            }
            *arg1 = *src;
            src++;
            arg1++;
            i++;
        }
    }
    return n;
}
