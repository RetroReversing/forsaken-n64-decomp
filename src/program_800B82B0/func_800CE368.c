#include "common_local_source_382252089901.h"

extern char D_800DD2B4[];
extern char D_800DD39C[];
extern s16 D_800E53F8;
extern s32 D_800E53FC[];
extern u16 D_800E5450;
extern s32 *D_800E5464;

void func_800CE368(void) {
    if (D_800E53FC[D_800E53F8] == (s32)D_800DD39C) {
        D_800E5450 |= 0x60;
        D_800E5464 = (s32 *)D_800DD2B4;
    }
}
