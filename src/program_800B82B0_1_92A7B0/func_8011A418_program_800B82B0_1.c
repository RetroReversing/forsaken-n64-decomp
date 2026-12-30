#include "decompdecomp_sync_02c2d9d6e4cbd174f947.h"
#line 1 "func.c"
/* fitted from the matched look-alike upkFixupBuffer (96% similar) by autopilot */
void func_8011A418_program_800B82B0_1(void *arg0, u32 arg1) {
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






    p = (u32 *) base[0];
    end = base + (arg1 >> 2);
    n = 0;
    while (p < end) {
        if (p[0] == 0xB900031D) {
            base[2 + n] = (u32) &p[1];
            switch (p[1]) {
            case 0x5049D8: base[3 + n] = 0;
 break;
            case 0x553078: base[3 + n] = 1;
 break;
            case 0x5059D8: base[3 + n] = 2;
 break;
            case 0x552078: base[3 + n] = 3;
 break;
            case 0x552038: base[3 + n] = 4;
 break;
            case 0x504A50: base[3 + n] = 5;
 break;
            case 0x552230: base[3 + n] = 6;
 break;
            }
            n += 2;
        }
        p += 2;
    }
    base[1] = n >> 1;
}

