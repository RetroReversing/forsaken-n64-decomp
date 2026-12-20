#include "common_local_source_382252089864.h"

extern void func_800CAEF8(void);
extern s16 D_80022094;
extern u16 D_80022098;
extern s32 D_8002209C;
extern u8 D_800400F0;
extern u8 D_800400F1;
extern s16 D_8004010E;
extern u16 D_8004013A;
extern s16 D_80040150;
extern s16 D_80040178;
extern u8 D_8004017C;
extern u8 D_8008ED6E;
extern s32 D_800DDAC4;
extern s32 *D_800E5460;

void func_800CAF80(void) {
    s32 i;
    u8 *base;
    u8 t;

    t = D_800400F1;
    if (t == 1) {
        D_80022094 = t;
        D_80040178 = 0;
        D_8004010E = 0;
        D_800E5460 = &D_800DDAC4;
        D_80040150 = D_8004017C;
        D_80022098 = D_8004013A;
    } else {
        func_800CAEF8();
    }
    if (D_8008ED6E == 0x12) {
        i = 0;
        do {
            u8 *p = &D_800400F0 + i;
            if (*p == 0) {
                *p = 2;
            }
            i++;
        } while (i < 0x1E);
        D_8002209C |= 0x1C000;
    }
}
