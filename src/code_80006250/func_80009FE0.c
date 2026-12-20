#include "common.h"

/* identical to func_80009F0C (matched), with its names changed by decompdecomp */
s32 func_80009A84();
s32 func_8000A0E4();
extern char D_80000F40[];
extern s32 *D_800236B4;

void func_80009FE0(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s0_2;
    s32 temp_v1;

    if ((arg0 < 0) || ((u32) arg0 >= (u32) arg2[1])) {
        D_800236B4 = (s32 *) D_80000F40;
        *(s32 *) 0 = -1;
    }
    do { temp_s0 = arg0 * 3; } while (0);
    temp_v1 = arg2[0];
    temp_s0 = temp_s0 * 4;
    temp_s1 = func_8000A0E4(temp_v1 + temp_s0) + arg2[0];
    temp_s0_2 = func_8000A0E4(arg2[0] + temp_s0 + 8);
    func_80009A84(temp_s1, arg1, 0, temp_s0_2, func_8000A0E4(arg2[0] + temp_s0 + 4), arg3);
}
