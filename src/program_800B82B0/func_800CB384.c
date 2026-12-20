#include "common_local_source_382252089873.h"

extern s16 D_80022098;
extern s32 D_8002209C;
extern s32 D_80040138;
extern u8 D_80040151;
extern u8 D_8004017C;
extern u16 D_800DCF6C[];
extern s32 D_800E5A50;

void func_800CB384(void) {
    if (D_800E5A50 != 0) {
        D_800DCF6C[0x4E] = D_800DCF6C[0x4E] & 0xFFFE;
    } else {
        D_800DCF6C[0x4E] = D_800DCF6C[0x4E] | 1;
    }
    if (D_8002209C & 0x1C000) {
        D_800DCF6C[0x1A] = D_800DCF6C[0x1A] & 0xFFFE;
    } else {
        D_800DCF6C[0x1A] = D_800DCF6C[0x1A] | 1;
    }
    D_8004017C = D_80040151;
    D_80040138 = D_80022098;
}
