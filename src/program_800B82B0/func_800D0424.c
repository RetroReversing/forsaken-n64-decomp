#include "common_local_source_382252089935.h"

typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec;

extern void *D_800E545C;
extern s32 D_80176324;
extern s32 D_80176330;

void func_800D0424(void) {
    s32 *a = &D_80176324;
    Rec *p = (Rec *)D_800E545C;
    s32 t;

    *a = 2;
    t = p->m6;
    p->m6 = 3;
    D_80176330 = t;
}
