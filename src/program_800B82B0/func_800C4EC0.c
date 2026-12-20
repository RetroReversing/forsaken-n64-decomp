#include "common.h"

extern char D_800E4D80[];

void *func_800C4EC0(void) {
    s16 i;
    u8 *p;
    u8 *q;

    i = 0;
    while (1) {
        p = D_800E4D80 + (s16)i * 24;
        if (*(s32 *)(p + 0x14) != 0) {
            i = i + 1;
            if (i >= 0x40) {
                return NULL;
            }
        } else {
            q = p;
            *(s32 *)(q + 0) = 0;
            *(s32 *)(q + 4) = 0;
            *(s32 *)(q + 8) = 0;
            *(s32 *)(q + 0x10) = 0;
            *(s32 *)(q + 0x14) = 1;
            return q;
        }
    }
}
