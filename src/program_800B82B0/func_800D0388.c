#include "common.h"

/* adapted from similar verified C in func_800D0424 (matched), with its names changed by decompdecomp */
typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec;

extern void *D_800E545C;
extern s32 D_80176324;
extern s32 D_80176330;

void func_800D0388(void) {
    s32 *a = &D_80176324;
    Rec *p = (Rec *)D_800E545C;
    s32 t;

    *a = 1;
    t = p->m6;
    p->m6 = 2;
    D_80176330 = t;
}
