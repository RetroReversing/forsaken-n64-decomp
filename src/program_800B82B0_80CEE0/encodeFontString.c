#ifndef DECOMP_MIPS_DEBUG_BREAK_CODES
#define DECOMP_MIPS_DEBUG_BREAK_CODES
#define __builtin_mips_debug_break_1_1() __asm__ volatile("break 1025" : : : "memory")
#endif
#include "common_local_source_382252089816.h"

extern s32 *pfsErrorMsg;
extern char gFontCodeErrorText[];
extern u8 gFontCharMap[];

/* Converts the NUL-terminated string src into font glyph indices written to dst (also NUL-terminated); a character missing from gFontCharMap raises the font-code error. */ void encodeFontString(u8 *src, u8 *dst) {
    s32 i;

    while (*src != 0) {
        i = 0;
        while (1) {
            if (*src == gFontCharMap[i]) {
                *dst = i;
                dst++;
                break;
            }
            i++;
            if ((u32)i >= 0x41) {
                break;
            }
        }
        if (i == 0x41) {
            pfsErrorMsg = (s32 *)gFontCodeErrorText;
            __builtin_mips_debug_break_1_1();
        }
        src++;
    }
    *dst = 0;
}
