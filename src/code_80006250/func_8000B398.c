#include "common_local_source_382252089431.h"

s32 fontDrawGlyph(s32, s16, s16, s32);
s16 func_8000B4D8();

void func_8000B398(s32 font, u8 *text, s16 y) {
    s16 nextIndex;
    s16 charIndex;
    s16 penX;
    s16 width;

    width = func_8000B4D8(font, text);
    charIndex = 0;
    penX = (0x140 - width) / 2;

    if (*text != 0) {
        do {
            penX += fontDrawGlyph(font, penX, y, *(text + charIndex) - 0x20);
            nextIndex = charIndex + 1;
            charIndex = nextIndex;
        } while (*(text + nextIndex) != 0);
    }
}
