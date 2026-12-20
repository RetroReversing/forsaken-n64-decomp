#include "common.h"

u32 func_8000A0E4();
extern char D_80000F00[];
extern s32 *D_800236B4;

void func_80009D80(s32 arg0, s8 *arg1) {
    u32 temp_v0;
    u32 temp_a0;
    u32 var_v1;
    u32 lo;
    u8 b;
    s8 *p;

    p = arg1;
    temp_v0 = func_8000A0E4(arg0 + 4);
    temp_a0 = temp_v0;temp_v0=0;
    lo = temp_a0 & 0xFFFF;
    temp_a0 = temp_a0 >> 16;
    b = lo >> 8;
    if (temp_a0 >= 0x4001) {
        D_800236B4 = (s32 *)D_80000F00;
        *(volatile s32 *)0 = -1;
    }
    var_v1 = 0;
    if (temp_a0 != 0) {
        do {
            *p = b;
            var_v1 += 1;
            p += 1;
        } while (var_v1 < temp_a0);
    }
}
