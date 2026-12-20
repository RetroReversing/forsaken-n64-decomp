#include "common_local_source_382252089821.h"

extern f32 D_800B8A88;

void func_800C5A60(void *arg0, void *arg1) {
    f32 temp_copy;
    f32 k;
    *(f32 *)((s8 *)arg1 + 0) = (f32) *(f32 *)((s8 *)arg0 + 0);
    *(f32 *)((s8 *)arg1 + 4) = (f32) *(f32 *)((s8 *)arg0 + 0x10);
    *(f32 *)((s8 *)arg1 + 8) = (f32) *(f32 *)((s8 *)arg0 + 0x20);
    *(f32 *)((s8 *)arg1 + 0x10) = (f32) *(f32 *)((s8 *)arg0 + 4);
    *(f32 *)((s8 *)arg1 + 0x14) = (f32) *(f32 *)((s8 *)arg0 + 0x14);
    *(f32 *)((s8 *)arg1 + 0x18) = (f32) *(f32 *)((s8 *)arg0 + 0x24);
    *(f32 *)((s8 *)arg1 + 0x20) = (f32) *(f32 *)((s8 *)arg0 + 8);
    *(f32 *)((s8 *)arg1 + 0x24) = (f32) *(f32 *)((s8 *)arg0 + 0x18);
    temp_copy = *(f32 *)((s8 *)arg0 + 0x28);
    k = D_800B8A88;
    *(s32 *)((s8 *)arg1 + 0xC) = 0;
    *(s32 *)((s8 *)arg1 + 0x1C) = 0;
    *(s32 *)((s8 *)arg1 + 0x2C) = 0;
    *(f32 *)((s8 *)arg1 + 0x3C) = k;
    *(f32 *)((s8 *)arg1 + 0x28) = temp_copy;
    *(f32 *)((s8 *)arg1 + 0x30) = -*(f32 *)((s8 *)arg0 + 0x30);
    *(f32 *)((s8 *)arg1 + 0x34) = -*(f32 *)((s8 *)arg0 + 0x34);
    *(f32 *)((s8 *)arg1 + 0x38) = -*(f32 *)((s8 *)arg0 + 0x38);
}
