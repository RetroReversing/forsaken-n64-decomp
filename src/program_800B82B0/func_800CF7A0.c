#include "common_local_source_382252089923.h"

s32 func_8000BDE4(s32, void *, s32, s32, s32, s32, s32, s32, s32);
void func_800CF8DC(void);
extern u8 D_800E3EF8[];
extern u8 D_800E4000[];
extern u8 D_800E430C[];
extern u16 D_800E5450;
extern void *D_800E5460;
extern u8 D_800E5650[];
extern void *D_80176334;

void func_800CF7A0(void) {
    s32 temp_v0;

    temp_v0 = func_8000BDE4(0x14, D_800E5650, 0, 0, 0, 0, 0, 0, 0);
    if ((u32)(temp_v0 - 3) < 2U) goto a;
    if (temp_v0 == 6) goto a;
    if (temp_v0 != 0xA) goto b;
a:
    D_800E5460 = D_800E3EF8;
    D_800E5450 |= 0xA;
    return;
b:
    if (temp_v0 != 0) {
        if (D_80176334 == D_800E4000) {
            D_800E5460 = D_80176334;
        } else {
            D_800E5460 = D_800E430C;
        }
        D_800E5450 |= 0xA;
        return;
    }
    func_800CF8DC();
}
