#include "common.h"

extern void func_800073D8(f32 arg0);
extern void func_800073F0(s32 arg0, s32 arg1);
extern f32 D_8007B99C;
extern volatile s32 D_8007B9A0;

void func_80008314(void) {
    func_800073F0(-1, 0x200);
    while (D_8007B9A0 != 0) {}
    func_800073D8(D_8007B99C);
}
