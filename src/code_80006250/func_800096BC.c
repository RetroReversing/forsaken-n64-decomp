#include "common_local_source_382252089401.h"

extern s32 D_800236B0;

void func_800096BC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;
    s32 j;
    s32 n;
    u8 *p;
    u16 *q;

    p = arg0;
    i = 0;
    q = (u16 *)(D_800236B0 + (((arg2 * 0x140) + arg1) * 2));
    n = arg4;
    do { if (n > 0) {
        do {
            j = 0;
            if (arg3 > 0) {
                u16 *r = q;
                do {
                    if (*p & 0xF0) {
                        r[0] = 0xFFFE;
                    }
                    if (*p & 0xF) {
                        r[1] = 0xFFFE;
                    }
                    p += 1;
                    j += 2;
                    r += 2;
                } while (j < arg3);
            }
            i += 1;
            q = (u16 *)((u8 *)q + 0x280);
        } while (i < n);
    } } while (0);
}
