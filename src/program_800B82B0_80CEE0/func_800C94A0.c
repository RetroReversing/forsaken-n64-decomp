#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { s32 font; u16 x; u16 y; u8 r, g, b, a; u16 flags; } Sub;
typedef struct { u8 *text[5]; Sub s; } It;
typedef struct { f32 x0; u8 p4[8]; f32 x1; u8 p10[0x20]; s16 sx0; u8 p32[2]; s16 sx1; } View;
extern s32 gLanguageIndex;
extern u8 *gCspBankPtrs[];
s32 fontStringWidth(u8 *, u8 *);
void drawFontTextFaded(u8 *, u8 *, s16, s16, u32, u32, u32, u32);
void drawFadingText(u8 *, u8 *, s16, s16, s32, u32, u32, u32, u32);

/**
 * Draw a list of text entries
 */
void func_800C94A0(View *view, It *items, s16 n, s16 x0, s16 y0) {
    s32 i;
    s16 x;
    s16 xoff;
    s16 y;
    s16 half;
    s16 cx;
    f32 f;
    s16 z;
    It *it;

    z = 0;
    xoff = x0;
    f = (view->x1 - view->x0) * 0.5f;
    y = y0;
    if (f < 0.0f) half = -f; else half = f;
    it = items;
    cx = view->sx0 + ((view->sx1 - view->sx0) >> 1);
    for (i = 0; i < n; i++, it++) {
        if (it->s.flags & 2) {
            if (it->s.flags & 4) {
                if (it->s.flags & 8) {
                    xoff = x0 + it->s.x - (fontStringWidth(it->text[gLanguageIndex], gCspBankPtrs[it->s.font]) >> 1);
                    drawFontTextFaded(gCspBankPtrs[it->s.font], it->text[gLanguageIndex], xoff, y0 + it->s.y, it->s.r, it->s.g, it->s.b, it->s.a);
                }
            } else {
                drawFadingText(it->text[gLanguageIndex], gCspBankPtrs[it->s.font], x0 + it->s.x, y0 + it->s.y, z, it->s.r, it->s.g, it->s.b, it->s.a);
            }
        } else {
            if (!(it->s.flags & 1)) xoff += it->s.x;
            y += it->s.y;
            if (it->s.flags & 4) {
                if (it->s.flags & 1) {
                    if ((s16)it->s.x != 0)
                        x = it->s.x - (fontStringWidth(it->text[gLanguageIndex], gCspBankPtrs[it->s.font]) >> 1);
                    else
                        x = cx - (fontStringWidth(it->text[gLanguageIndex], gCspBankPtrs[it->s.font]) >> 1);
                } else {
                    if (it->s.flags & 8)
                        x = x0 + it->s.x - (fontStringWidth(it->text[gLanguageIndex], gCspBankPtrs[it->s.font]) >> 1);
                    else
                        x = xoff;
                }
                drawFontTextFaded(gCspBankPtrs[it->s.font], it->text[gLanguageIndex], x, y, it->s.r, it->s.g, it->s.b, it->s.a);
            } else {
                x = xoff;
                if (it->s.flags & 1) {
                    if ((s16)it->s.x != 0)
                        x = it->s.x - (fontStringWidth(it->text[gLanguageIndex], gCspBankPtrs[it->s.font]) >> 1);
                    else
                        x = half - (fontStringWidth(it->text[gLanguageIndex], gCspBankPtrs[it->s.font]) >> 1);
                }
                drawFadingText(it->text[gLanguageIndex], gCspBankPtrs[it->s.font], x, y, z, it->s.r, it->s.g, it->s.b, it->s.a);
            }
            y += *gCspBankPtrs[it->s.font];
        }
    }
}

