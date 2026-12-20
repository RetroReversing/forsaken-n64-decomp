#include "common.h"

extern char D_800DD3D0[];
extern void *D_800E545C;
extern s32 D_80176324;
extern s32 D_80176330;

typedef struct {
    char pad0[0x6];
    s16 m6;
} Rec_func_800D0388_D_800E545C;

s32 func_800CBFF8(s32 arg0) {
    s32 i = arg0;
    do {
        i--;
        if (i < 0) {
            i = 0x95;
        }
    } while (D_800DD3D0[i] == 0);
    return i;
}

u32 func_800CBFC8(u32 arg0) {
    u32 i = arg0;
    do {
        i++;
        if (i >= 0x96U) {
            i = 0;
        }
    } while (D_800DD3D0[i] == 0);
    return i;
}

void func_800D0388(void) {
    s16 t;
    D_80176324 = 1;
    t = ((Rec_func_800D0388_D_800E545C *) D_800E545C)->m6;
    ((Rec_func_800D0388_D_800E545C *) D_800E545C)->m6 = 2;
    D_80176330 = (s32) t;
}
