#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
void *func_80002E80(void *dst, s32 c, u32 n) {
    u8 *p;
    u8 *q;
    u32 val;
    u32 word;
    u32 cnt;
    u32 words;

    p = dst;
    val = c & 0xFF;
    word = (val << 24) | (val << 16) | (val << 8) | val;
    cnt = n;
    if ((u32)p & 3) {
        while (1) {
            if (cnt == 0) {
                break;
            }
            *p = c;
            p++;
            cnt--;
            if (((u32)p & 3) == 0) {
                break;
            }
        }
    }
    words = cnt >> 2;
    q = p;
    if (words != 0) {
        do {
            *(u32 *)q = word;
            words--;
            q += 4;
        } while (words != 0);
    }
    p = q;
    cnt &= 3;
    if (cnt != 0) {
        do {
            *p = c;
            p++;
            cnt--;
        } while (cnt != 0);
    }
    return dst;
}

