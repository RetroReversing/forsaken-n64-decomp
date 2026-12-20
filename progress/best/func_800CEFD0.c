typedef struct { char pad[0xc]; u8 *ptr; } Blob;
s32 sprintf();
s32 func_800C8418();
s32 fontStringWidth();
extern s32 gLanguageIndex;
extern Blob gCspBankPtrs;
extern s32 D_800E2A18[][5];
extern s32 D_800E2B30[][5];
extern char D_800E2DF8[];
extern s32 D_800E2E08[];
extern char D_800C0ED8[];

void func_800CEFD0(s32 arg0) {
  int late_zero;
    char sp20[0x100];
    s16 var_s4;
    s32 temp_a0;
    s32 temp_s5;
    s32 var_s2;
    s32 *var_s1;
    char *__base_D_800E2DF8;

    __base_D_800E2DF8 = D_800E2DF8;

    var_s4 = 0x4B;
    temp_a0 = arg0 * 4;
    temp_s5 = D_800E2E08[arg0];
    var_s1 = (s32 *)(temp_a0 + __base_D_800E2DF8);
    var_s1 = *(s32 **)var_s1;
    var_s2 = 0;
    late_zero = 0;
    if (temp_s5 > late_zero) {
        do {
            sprintf(sp20, D_800C0ED8, D_800E2B30[var_s1[0]][gLanguageIndex]);
            func_800C8418(gCspBankPtrs.ptr, sp20, (s16)(0xAA - fontStringWidth(sp20, gCspBankPtrs.ptr)), var_s4, 0xD2, 0xB8, 0xC, 0xFF);
            func_800C8418(gCspBankPtrs.ptr, D_800E2A18[var_s1[1]][gLanguageIndex], 0xAA, var_s4, 0xD2, 0xB8, 0xC, 0xFF);
            var_s2 += 1;
            var_s4 += *gCspBankPtrs.ptr;
            var_s1 += 2;
        } while (var_s2 < temp_s5);
    }
}
