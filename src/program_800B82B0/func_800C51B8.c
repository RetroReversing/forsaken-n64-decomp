#include "common.h"

extern u8 D_800220AC;
extern u16 D_80040158;
extern u16 D_8004015A;

void func_800C51B8(void) {
    u16 *p = &D_8004015A;
    u8 f = D_800220AC;
    *p = *p + 1;
    do { if (f != 0) {
        D_80040158 = D_80040158 + 1;
    } } while (0);
}
