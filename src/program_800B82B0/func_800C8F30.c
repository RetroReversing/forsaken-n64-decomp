#include "common.h"

extern u8 D_800DC8C4[];

void *func_800C8F30(void) {
    u8 *p;
    s16 i;

    p = D_800DC8C4;
    i = 0;
    while (i < 10) {
        if (p[0x13] == 0) {
            return p;
        }
        i = i + 1;
        p += 0x3C;
    }
    return 0;
}
