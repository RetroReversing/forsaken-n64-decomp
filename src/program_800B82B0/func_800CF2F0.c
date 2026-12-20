#include "common_local_source_382252089913.h"

s32 func_800C656C();
extern char D_800DCB1C[];
extern char D_800E53A0[];
extern u16 D_800E5450;
extern s16 D_800E5454;

void func_800CF2F0(void) {
char *__repair_addr;

    char *p;
    if (!(D_800E5450 & 8)) {
        p = D_800E53A0;
        p += D_800E5454 * 4;
{ char *__fence_p; do { __fence_p = p; } while (0); __repair_addr = (char *)(__fence_p + 0x28); }

        if (*(s32 *)(__repair_addr) & 0x8000) {
            D_800E5450 |= 9;
            func_800C656C(D_800DCB1C, 0);
        }
    }
}
