#include "common_local_source_382252089904.h"

extern s16 D_80022096;
extern s16 D_800DDD20;
extern s16 D_800DDD22;

void func_800CE448(void) {
    if (D_80022096 == 0) {
        D_800DDD20 = 0;
        D_800DDD22 = 1;
    } else {
        D_800DDD20 = 1;
        D_800DDD22 = 4;
    }
}
