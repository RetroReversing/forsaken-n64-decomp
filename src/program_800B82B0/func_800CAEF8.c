#include "common_local_source_382252089863.h"

extern s16 D_80022094;
extern s16 D_80022098;
extern s32 D_8002209C;
extern s8 D_800220AB;
extern s8 D_800400F0;
extern s8 D_800400F1;
extern s8 D_8004013C[];
extern s16 D_80040158;
extern s16 D_8004015A;

void func_800CAEF8(void) {
    s32 m;
    s32 i;
    s8 *p_1;
    s8 *p_2;
    s8 c;
    s32 v;

    do { do { do { m = 0xFFFE3FFF; } while (0); } while (0);
    i = 0x1D;
    p_1 = &D_800400F0;
    p_2 = p_1 + 0x1D;
    D_80022094 = 1;
    c = D_8004013C[3];
    v = D_8002209C;
    D_80022098 = 1;
    D_8004013C[0] = c;
    D_8002209C = v & m;
    do {
        *p_2 = 0;
        i -= 1;
        p_2 -= 1;
    } while (i >= 0);
    D_80040158 = 1;
    D_8004015A = 0;
    D_800400F1 = 2; } while (0);
    D_800220AB = 0;
}
