#include "common_local_source_382252089910.h"

extern s8 D_80022090[];
extern s32 D_800220B4;
extern f32 D_800C0ED4;
extern f32 D_800E2E1C;
extern char *D_800E2E64[];
extern char *D_800E2F00[];
extern char *D_800E2F14[];
extern s32 sprintf(char *, char *, ...);

typedef struct {
    char pad0[0x4];
    f32 m4;
} Rec_D_800E2E2C;
extern Rec_D_800E2E2C D_800E2E2C;

void func_800CEEDC(void) {
    f32 fs0;
    char **base;
    s32 off;

    fs0 = 1.0f;
    base = D_800E2E64;
    D_800E2E2C.m4 = (f32) D_80022090[(s32) D_800E2E1C];
    off = D_800220B4 * 4;
    sprintf(*(char **)((u8 *)base + off + 4), "%s %1.0f", *(char **)((u8 *)D_800E2F00 + off), (f64) (D_800E2E1C + fs0));
    off = D_800220B4 * 4;
    sprintf(*(char **)((u8 *)base + off + 0x38), "%s %2.0f", *(char **)((u8 *)D_800E2F14 + off), (f64) (D_800E2E2C.m4 + fs0));
}
