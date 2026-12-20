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

/* Draws glyph glyphIndex of the font at (x, y) when it has an image and returns the glyph's advance width (index 0 is the space character). */ s32 func_8000B45C(void *font, s16 x, s16 y, s32 glyphIndex) {
    s32 glyphImage;
    void *glyphRecord;

    if (glyphIndex == 0) {
        return M2C_FIELD(font, u8 *, 1) + 1;
    }
    glyphRecord = font + (glyphIndex * 8);
    glyphImage = M2C_FIELD(glyphRecord, s32 *, 0xE4);
    if (glyphImage != 0) {
        func_800C8780(glyphImage, x, y, M2C_FIELD(glyphRecord, s16 *, 0xE0), (s32) M2C_FIELD(font, u8 *, 0));
    }
    return M2C_FIELD((font + glyphIndex), u8 *, 1) + 1;
}

