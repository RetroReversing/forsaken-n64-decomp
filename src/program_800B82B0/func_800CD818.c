#include "common_local_source_382252089894.h"

extern s16 D_80022094;
extern s16 D_80022098;
extern s32 D_8002209C;
extern f32 D_800B99EC;
extern f32 D_800B99F0;
extern u8 D_800DD3D0[];
extern u8 D_800DD5C0[];
extern u8 D_800DD5D4[];
extern u8 D_800DD5E8[];
extern void *D_800DD6C0;
extern void *D_800DD6F4;
extern s32 *D_800DD75C;
s16 func_800CBFC8(s16 a);
s32 func_800CD5B0(void);

void func_800CD818(void) {
    switch (D_80022094) {
    case 4:
    default:
        D_800DD75C = (s32 *) D_800DD5C0;
        break;
    case 5:
        D_800DD75C = (s32 *) D_800DD5D4;
        break;
    case 6:
        D_800DD75C = (s32 *) D_800DD5E8;
        break;
    }
    if (D_800DD3D0[D_80022098] == 0) {
        D_80022098 = func_800CBFC8(D_80022098);
    }
    if (D_8002209C & 0x400) {
        ((f32 *) D_800DD6C0)[1] = 1.0f;
    } else {
        ((s32 *) D_800DD6C0)[1] = 0;
    }
    if (D_8002209C & 0x800) {
        ((f32 *) D_800DD6F4)[1] = 1.0f;
    } else {
        ((s32 *) D_800DD6F4)[1] = 0;
    }
    func_800CD5B0();
}
