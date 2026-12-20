#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1_1() __asm__ volatile("break 1025" : : : "memory")
#endif
#include "common.h"

extern s32 *D_800236B4;
extern s16 D_800E4CF0;
extern u16 D_800E5468;
extern char D_80176338[];
extern char D_800B8A8C[];

void *func_800C5AE8(void) {
    s16 idx;

    idx = D_800E5468 + 1;
    D_800E5468 = idx;
    if (idx >= 0x28) {
        D_800236B4 = (s32 *)D_800B8A8C;
        __builtin_mips_debug_break_1_1();
    }
    return D_80176338 + D_800E4CF0 * 0xA00 + (idx << 6);
}
