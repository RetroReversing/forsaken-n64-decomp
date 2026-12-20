#include "common_local_source_382252089828.h"

s32 func_800C6278();
s32 func_8000A0E4(s32);
void func_800C60A8(s32, s32);

s32 func_800C6314(s32 arg0, s32 *arg1) {
    s32 temp_s0;

    temp_s0 = func_800C6278(arg0);
    func_800C60A8(temp_s0, func_8000A0E4(*arg1 + (arg0 * 0xC) + 4));
    return temp_s0;
}
