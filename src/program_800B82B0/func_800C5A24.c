#include "common.h"

extern s32 D_800220B4;

void func_800C5A24(s32 *arg0, char *arg1, s32 arg2) {
    s32 i;
    u32 off;

    i = 0;
    if (arg2 > 0) {
        off = (u32)(D_800220B4 * 4);
        do {
            *(s32 *)(off + (u32)arg1) = arg0[i];
            i++;
            arg1 += 0x24;
        } while (i < arg2);
    }
}
