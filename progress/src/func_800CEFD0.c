typedef struct { char pad[0xc]; u8 *ptr; } Blob;
typedef struct { s32 title; s32 text; } Line;
s32 sprintf();
s32 drawFontTextFaded();
s32 fontStringWidth();
extern s32 gLanguageIndex;
extern Blob gCspBankPtrs;
extern char *D_800E2A18[][5];
extern char *D_800E2B30[][5];
extern Line *D_800E2DF8[];
extern s32 D_800E2E08[];

void func_800CEFD0(s32 arg0) {
    char sp20[0x100];
    s16 y;
    s32 n;
    s32 i;
    Line *line;

    y = 0x4B;
    line = D_800E2DF8[arg0];
    n = D_800E2E08[arg0];
    for (i = 0; i < n; i++) {
        sprintf(sp20, "%s - ", D_800E2B30[line->title][gLanguageIndex]);
        drawFontTextFaded(gCspBankPtrs.ptr, sp20, (s16)(0xAA - fontStringWidth(sp20, gCspBankPtrs.ptr)), y, 0xD2, 0xB8, 0xC, 0xFF);
        drawFontTextFaded(gCspBankPtrs.ptr, D_800E2A18[line->text][gLanguageIndex], 0xAA, y, 0xD2, 0xB8, 0xC, 0xFF);
        y += *gCspBankPtrs.ptr;
        line++;
    }
}
