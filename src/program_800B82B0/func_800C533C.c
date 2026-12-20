#include "common.h"

extern u8 D_800220AC;
extern u16 D_80040158;
extern u16 D_8004015A;

void func_800C533C(void) {
    if (D_800220AC != 0) {
        u16 a = D_8004015A;
        u16 b = D_80040158;
        int temp;
        temp = a - 1;
        D_8004015A = temp;
        D_80040158 = b + 1;
        return;
    }
    D_8004015A += 1;
}
