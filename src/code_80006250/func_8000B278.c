#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_800C8780(s32, s16, s16, s16, s32);     /* extern */

/* Draws one character at (x, y) and returns its advance width; char 0 is a space, and glyphs with a texture pointer are drawn through func_800C8780. */ s32 func_8000B278(void *font, s16 x, s16 y, s32 charCode) {
    s32 glyphTex;
    s32 ch;
    void *glyph;

    ch = charCode & 0xFF;
    if (ch == 0) {
        return M2C_FIELD(font, u8 *, 1) + 1;
    }
    glyph = font + (ch * 8);
    glyphTex = M2C_FIELD(glyph, s32 *, 0xE4);
    if (glyphTex != 0) {
        func_800C8780(glyphTex, x, y, M2C_FIELD(glyph, s16 *, 0xE0), (s32) M2C_FIELD(font, u8 *, 0));
    }
    return M2C_FIELD((font + ch), u8 *, 1) + 1;
}

