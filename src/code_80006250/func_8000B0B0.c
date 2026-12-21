#include "decompdecomp_sync_76d675dfdf6e6fcff5e0.h"
#line 1 "func.c"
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

