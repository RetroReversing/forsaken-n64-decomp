#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { char pad0[0x28]; s32 held; s32 pressed; } Slot0;
typedef struct { f32 row; f32 m4; } OptRow;
typedef struct { char pad0[0x28]; s32 pressed[4]; } SlotTable;
extern SlotTable gSaveSlotTable;
extern s16 gActiveSlotIndex;
extern s8 gOptionsRowSavedValues[];
extern s16 D_800E2ED2;
extern s32 gLanguageIndex;
extern f32 gOptionsSelectedRow;
extern OptRow gOptionsRowValue;
typedef struct { s32 id; char *text[5]; s32 pad[8]; char *text2[5]; } SubRows;
extern SubRows gOptionsSubRowTable;
extern char *gPlayerLabelByLanguage[];
extern char *gOptionsStyleLabels[];
s32 sprintf();
void cspDrawInfoLines(s32);

/* Loads or saves the value of the selected options row when the left/right button is pressed, then redraws the row's two labels and the CSP info page for the value. */ void func_800CF16C(void) {
    if (((gSaveSlotTable.pressed[gActiveSlotIndex] & 0x200) || (gSaveSlotTable.pressed[gActiveSlotIndex] & 0x100)) && D_800E2ED2 == 0) {
        gOptionsRowValue.m4 = gOptionsRowSavedValues[(s32) gOptionsSelectedRow];
    } else {
        gOptionsRowSavedValues[(s32) gOptionsSelectedRow] = gOptionsRowValue.m4;
    }
    sprintf(gOptionsSubRowTable.text[gLanguageIndex], "%s %1.0f", gPlayerLabelByLanguage[gLanguageIndex], gOptionsSelectedRow + 1.0f);
    sprintf(gOptionsSubRowTable.text2[gLanguageIndex], "%s %2.0f", gOptionsStyleLabels[gLanguageIndex], gOptionsRowValue.m4 + 1.0f);
    cspDrawInfoLines((s32) gOptionsRowValue.m4);
}

