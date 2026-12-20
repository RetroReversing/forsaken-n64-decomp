#include "common.h"

s32 func_800C5968();
extern s32 D_800DD2B4;
extern u8 D_800E3D18;
extern s32 D_800E3EF8;
extern s32 D_800E4258;
extern s32 D_800E430C;
extern s32 D_800E48C8;
extern s32 *D_800E545C;
extern s32 D_80176324;
extern s32 D_8017632C;
extern s32 *D_80176334;
extern s32 *D_80177778;
extern s32 func_800D1218;

void func_800D0450(void) {
    s32 temp_v0;
    s32 *p;

    D_80176334 = p = &D_800E48C8;
    D_80177778 = &D_800DD2B4;
    D_80176324 = 3;
    D_8017632C = 0;
    temp_v0 = func_800C5968();
    if ((u32) (temp_v0 - 3) < 2U) {
        D_800E545C = &D_800E3EF8;
        return;
    }
    if (temp_v0 == 6) {
        D_800E545C = &D_800E3EF8;
        return;
    }
    if (temp_v0 == 0xA) {
        D_800E545C = &D_800E3EF8;
        return;
    }
    if (temp_v0 != 0) {
        D_800E545C = &D_800E430C;
        *(s32 **)((u8 *)&D_800E430C + 0x10) = &D_800E4258;
        *(s16 *)((u8 *)&D_800E430C + 0xE) = 5;
        *(s16 *)((u8 *)&D_800E430C + 4) = 0;
        *(s32 *)((u8 *)&D_800E430C + 8) = 0;
        *(s32 **)((u8 *)&D_800E430C + 0x2C) = &func_800D1218;
        return;
    }
    if (D_800E3D18 != 0) {
        *(s16 *)((u8 *)p + 6) = 2;
        D_800E3D18 = 0;
    }
}
