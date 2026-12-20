#include "common.h"

extern s16 D_80022094;
extern u16 D_8002209A;
extern u16 D_8004013E;

void func_800CB054(void) {
    u16 tmp;

    D_80022094 = 3;
    tmp = D_8004013E;
    D_8002209A = tmp;
}
