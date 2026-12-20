#include "common_local_source_382252089811.h"

extern u16 D_80040158;
extern u16 D_8004015A;
extern f32 D_800B8938;
extern f32 D_800E5644;

void func_800C541C(void) {
    if (D_800E5644 < 80.0f) {
        D_80040158 -= 1;
        D_8004015A += 1;
        return;
    }
    D_8004015A += 1;
}
