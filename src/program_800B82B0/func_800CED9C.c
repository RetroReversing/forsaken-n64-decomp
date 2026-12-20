#include "common_local_source_382252089909.h"

void func_800073D8(f32);
void func_8000778C(f32);
s32 sprintf(s32, s32 *, s32, f64);
extern s32 D_800220B4;
extern s16 D_8004013E;
extern f32 D_800C0524;
extern char D_800E28D8[];
extern char D_800E29DC[];
extern char D_800E29F0[];
extern char D_800E2A04[];
extern char D_800C0508[];
extern char D_800C0514[];

void func_800CED9C(void) {
    char *base;
    s32 idx;
    f32 scale;

    base = D_800E28D8;
    idx = D_800220B4 * 4;
    sprintf(*(s32 *)(base + idx + 4), D_800C0508, *(s32 *)(D_800E29DC + idx), (f64) *(f32 *)(*(s32 *)(base + 0x30) + 4));
    idx = D_800220B4 * 4;
    sprintf(*(s32 *)(base + idx + 0x38), D_800C0508, *(s32 *)(D_800E29F0 + idx), (f64) *(f32 *)(*(s32 *)(base + 0x64) + 4));
    idx = D_800220B4 * 4;
    sprintf(*(s32 *)(base + idx + 0x6C), D_800C0514, *(s32 *)(D_800E2A04 + idx), (f64) *(f32 *)(*(s32 *)(base + 0x98) + 4));
    scale = 0.009f;
    func_8000778C(*(f32 *)(*(s32 *)(base + 0x30) + 4) * scale);
    func_800073D8(*(f32 *)(*(s32 *)(base + 0x64) + 4) * scale);
    D_8004013E = (s16) *(f32 *)(*(s32 *)(base + 0x98) + 4);
}
