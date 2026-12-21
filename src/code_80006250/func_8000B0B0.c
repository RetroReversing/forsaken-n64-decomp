#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1_1() __asm__ volatile("break 1025" : : : "memory")
#endif
#include "common_local_source_382252089426.h"

typedef struct {
    s32 id;
    s64 time;
} Rec;

extern s32 D_80023830;
extern Rec D_8008C250[];
s64 osGetTime(void);

void func_8000B0B0(s32 arg0) {
    s16 i;
    s64 time;

    time = osGetTime();
    for (i = 0; (u32) i < (u32) D_80023830; i++) {
        if (D_8008C250[i].id == arg0) {
            D_8008C250[i].time = time;
            return;
        }
    }
    if ((u32) D_80023830 < 0x20U) {
        D_8008C250[D_80023830].id = arg0;
        D_8008C250[D_80023830].time = time;
        D_80023830++;
    } else {
        __builtin_mips_debug_break_1_1();
    }
}
