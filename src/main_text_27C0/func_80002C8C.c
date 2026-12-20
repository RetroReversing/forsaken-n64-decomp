#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1_1() __asm__ volatile("break 1025" : : : "memory")
#endif
#include "common.h"

extern s32 D_80040110[];
extern s32 D_80040128[];
extern s32 D_80040130[];
extern s32 D_80040140[];
extern s32 D_80040170[];
extern s32 D_80040180[];
extern s32 D_80040188[];
extern s32 D_80040198[];
extern char D_80400000[];
extern char D_804262C0[];
extern char D_80775C18[];
extern char D_807B10E0[];
extern char D_B002A910[];
extern char D_B025EF10[];
extern char D_B061AA50[];
extern char D_B06581C8[];
extern char D_B0873B80[];
extern char D_B08F8FD8[];

void func_80002C8C(void) {
    s32 a;
    s32 b;
    s32 diff;
    s32 base;

    a = (s32)D_B025EF10;
    b = (s32)D_B002A910;
    if ((a & 7) || (b & 7)) {
        __builtin_mips_debug_break_1_1();
    }
    diff = a - b;
    base = (s32)D_B025EF10 - diff;
    D_80040130[0] = base;
    D_80040130[1] = 0x38;
    D_80040128[0] = (s32)D_B061AA50 - diff;
    D_80040128[1] = 0x1A;
    D_80040110[0] = (s32)D_B06581C8 - diff;
    D_80040110[1] = 0x1E;
    D_80040198[0] = (s32)D_B0873B80 - diff;
    D_80040198[1] = 0x1E;
    D_80040170[0] = (s32)D_B08F8FD8 - diff;
    D_80040170[1] = 2;
    diff = (s32)D_804262C0 - (s32)D_80400000;
    D_80040180[0] = base + diff;
    D_80040180[1] = 0x156;
    diff = (s32)D_80775C18 - (s32)D_80400000;
    D_80040140[0] = base + diff;
    D_80040140[1] = 0x1E;
    diff = (s32)D_807B10E0 - (s32)D_80400000;
    D_80040188[0] = base + diff;
    D_80040188[1] = 0x26;
}
