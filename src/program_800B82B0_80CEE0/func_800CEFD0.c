#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { char pad[0xc]; u8 *ptr; } Blob;
typedef struct { s32 title; s32 text; } Line;
s32 sprintf();
s32 drawFontTextFaded();
s32 fontStringWidth();
extern s32 gLanguageIndex;
extern Blob gCspBankPtrs;
extern char *gCspTitleStrings[][5];
extern char *gCspTextStrings[][5];
extern Line *gCspInfoPages[];
extern s32 gCspInfoPageLineCounts[];

/* Draws one info page on the CSP screen. Each line has a title, drawn right
 * aligned to x 0xAA with " - " after it, and the text, drawn from x 0xAA. Lines
 * start at y 0x4B and step down by the font height. */
void func_800CEFD0(s32 page) {
    char lineBuf[0x100];
    s16 y;
    s32 n;
    s32 i;
    Line *line;

    y = 0x4B;
    line = gCspInfoPages[page];
    n = gCspInfoPageLineCounts[page];
    for (i = 0; i < n; i++) {
        sprintf(lineBuf, "%s - ", gCspTitleStrings[line->title][gLanguageIndex]);
        drawFontTextFaded(gCspBankPtrs.ptr, lineBuf, (s16)(0xAA - fontStringWidth(lineBuf, gCspBankPtrs.ptr)), y, 0xD2, 0xB8, 0xC, 0xFF);
        drawFontTextFaded(gCspBankPtrs.ptr, gCspTextStrings[line->text][gLanguageIndex], 0xAA, y, 0xD2, 0xB8, 0xC, 0xFF);
        y += *gCspBankPtrs.ptr;
        line++;
    }
}

