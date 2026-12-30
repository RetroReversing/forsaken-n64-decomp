#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1_1() __asm__ volatile("break 1025" : : : "memory")
#endif
#include "common_main_text_27C0.h"

extern s32 D_80040110[];
extern s32 D_80040128[];
extern s32 D_80040130[];
extern s32 D_80040140[];
extern s32 gUpkLoadBuffer[];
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

/* Fills the asset table entries (address and size pairs) with addresses relocated from the ROM copy of the asset block to their RAM locations, after checking that both reference addresses are 8-byte aligned. */ void assetTableInit(void) {
    s32 refA;
    s32 refB;
    s32 diff;
    s32 tableBase;

    refA = (s32)D_B025EF10;
    refB = (s32)D_B002A910;
    if ((refA & 7) || (refB & 7)) {
        __builtin_mips_debug_break_1_1();
    }
    diff = refA - refB;
    tableBase = (s32)D_B025EF10 - diff;
    D_80040130[0] = tableBase;
    D_80040130[1] = 0x38;
    D_80040128[0] = (s32)D_B061AA50 - diff;
    D_80040128[1] = 0x1A;
    D_80040110[0] = (s32)D_B06581C8 - diff;
    D_80040110[1] = 0x1E;
    D_80040198[0] = (s32)D_B0873B80 - diff;
    D_80040198[1] = 0x1E;
    gUpkLoadBuffer[0] = (s32)D_B08F8FD8 - diff;
    gUpkLoadBuffer[1] = 2;
    diff = (s32)D_804262C0 - (s32)D_80400000;
    D_80040180[0] = tableBase + diff;
    D_80040180[1] = 0x156;
    diff = (s32)D_80775C18 - (s32)D_80400000;
    D_80040140[0] = tableBase + diff;
    D_80040140[1] = 0x1E;
    diff = (s32)D_807B10E0 - (s32)D_80400000;
    D_80040188[0] = tableBase + diff;
    D_80040188[1] = 0x26;
}
