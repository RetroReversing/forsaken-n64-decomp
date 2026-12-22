#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u16 flags; u8 *text[5]; s32 font; u16 x; u16 y; u8 r, g, b, a; u16 flags2; u8 pad[0xE]; } It;
typedef struct { f32 x0; u8 p4[8]; f32 x1; u8 p10[0x20]; s16 sx0; u8 p32[2]; s16 sx1; } View;
typedef struct { u16 x; u16 y; s16 n; s16 sel; It *it; u8 pad[0x14]; View *view; } Ctx;
extern s16 gMenuSelBlinkTimer;
extern f32 gTimerDecrementPerFrame;
extern s32 gLanguageIndex;
extern u8 *gCspBankPtrs[];
s32 fontStringWidth(u8 *, u8 *);
void drawFontTextFaded(u8 *, u8 *, s16, s16, u32, u32, u32, u32);
void drawFadingText(u8 *, u8 *, s16, s16, s32, u32, u32, u32, u32);

void func_800C993C(Ctx *c) {
    s32 i;
    It *it;
    s16 x;
    s16 y;
    s16 centerX;
    s32 halfWidth;
    s16 xOffset;
    f32 halfWidthF;
    s32 fixedY;

    xOffset = 0;
    fixedY = c->y;
    fixedY <<= 8;
    y = fixedY >> 8;
    halfWidthF = (c->view->x1 - c->view->x0) * 0.5f;
    if (halfWidthF < 0.0f) {
        halfWidth = -halfWidthF;
    } else {
        halfWidth = halfWidthF;
    }
    centerX = c->view->sx0 + ((c->view->sx1 - c->view->sx0) >> 1);
    it = c->it;
    gMenuSelBlinkTimer -= (s32) gTimerDecrementPerFrame;
    if (gMenuSelBlinkTimer < 0) {
        gMenuSelBlinkTimer += 10;
    }
    for (i = 0; i < c->n; i++) {
        if (i == c->sel && gMenuSelBlinkTimer < 5) {
            it[i].r = 0x64;
            it[i].g = 0xFF;
            it[i].b = 0x64;
            it[i].a = 0x80;
        } else if (it[i].flags & 1) {
            it[i].r = 0;
            it[i].g = 0x5A;
            it[i].b = 0;
            it[i].a = 0x80;
        } else {
            it[i].r = 0;
            it[i].g = 0xC8;
            it[i].b = 0;
            it[i].a = 0x80;
        }
        if (!(it[i].flags2 & 1)) {
            xOffset += it[i].x;
        }
        y += it[i].y;
        if (it[i].flags2 & 4) {
            if (it[i].flags & 2) {
                if (it[i].flags2 & 1) {
                    x = it[i].x - (fontStringWidth(it[i].text[gLanguageIndex], gCspBankPtrs[it[i].font]) >> 1);
                } else {
                    x = centerX - (fontStringWidth(it[i].text[gLanguageIndex], gCspBankPtrs[it[i].font]) >> 1);
                }
            } else {
                x = xOffset + c->x;
            }
            drawFontTextFaded(gCspBankPtrs[it[i].font], it[i].text[gLanguageIndex], x, y, it[i].r, it[i].g, it[i].b, it[i].a);
        } else {
            if (it[i].flags & 2) {
                if (it[i].flags2 & 1) {
                    x = it[i].x - (fontStringWidth(it[i].text[gLanguageIndex], gCspBankPtrs[it[i].font]) >> 1);
                } else {
                    x = halfWidth - (fontStringWidth(it[i].text[gLanguageIndex], gCspBankPtrs[it[i].font]) >> 1);
                }
            } else {
                x = xOffset + c->x;
            }
            drawFadingText(it[i].text[gLanguageIndex], gCspBankPtrs[it[i].font], x, y, 0, it[i].r, it[i].g, it[i].b, it[i].a);
        }
        y += *gCspBankPtrs[it[i].font];
    }
}
