#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
void func_800C60A8(void *arg0, u32 arg1) {
    u32 *base = arg0;
    u32 *p;
    u32 *end;
    u32 n;

    for (n = base[1]; n != 0; n--) {
        base[n + 1] += (u32) base;
        p = (u32 *) base[n + 1];
        *p += (u32) base;
    }
    base[0] += (u32) base;
    p = (u32 *) base[4];
    p = (u32 *) *p;
    n = base[0] - (u32) p;
    n >>= 4;
    base[2] = n;
    base[1] = (u32) p;
    p = (u32 *) base[0];
    end = base + (arg1 >> 2);
    n = 0;
    while (p < end) {
        if (p[0] == 0xB900031D) {
            base[4 + n] = (u32) &p[1];
            switch (p[1]) {
            case 0x5049D8: base[5 + n] = 0; break;
            case 0x553078: base[5 + n] = 1; break;
            case 0x5059D8: base[5 + n] = 2; break;
            case 0x552078: base[5 + n] = 3; break;
            case 0x552038: base[5 + n] = 4; break;
            case 0x504A50: base[5 + n] = 5; break;
            case 0x552230: base[5 + n] = 6; break;
            }
            n += 2;
        }
        p += 2;
    }
    base[3] = n >> 1;
}

