#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* Fixes up a loaded UPK buffer in place. The header words hold offsets from the
 * buffer start, so each one gets the base address added. The relocation list
 * at word 1 is applied first. Then the display list commands that load a
 * texture (0xB900031D) are scanned, and each texture address is stored in the
 * table with its texture index. The number of entries goes in word 3. */
void upkFixupBuffer(void *arg0, u32 arg1) {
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

