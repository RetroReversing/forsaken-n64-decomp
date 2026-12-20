#include "common.h"

s16 func_800CBFC8(s16);
extern s16 D_80022098;

void func_800CC024(s32 arg0) {
    s32 n = arg0;
    D_80022098 = 0;
    n -= 1;
    if (arg0 != 0) {
        do {
            D_80022098 = func_800CBFC8(D_80022098);
        } while (n-- != 0);
    }
}
