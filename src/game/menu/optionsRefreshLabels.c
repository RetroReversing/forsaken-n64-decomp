#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s8 gOptionsRowSavedValues[];
extern s32 gLanguageIndex;
extern f32 D_800C0ED4;
extern f32 gOptionsSelectedRow;
extern char *gOptionsSubRowTable[];
extern char *gPlayerLabelByLanguage[];
extern char *gOptionsStyleLabels[];
extern s32 sprintf(char *, char *, ...);

typedef struct {
    char pad0[0x4];
    f32 m4;
} Rec_D_800E2E2C;
extern Rec_D_800E2E2C gOptionsRowValue;

/* Stores the selected option row's value and rebuilds the two option labels for the current language. */ void optionsRefreshLabels(void) {
    f32 one;
    char **subRowTable;
    s32 langOffset;

    one = 1.0f;
    subRowTable = gOptionsSubRowTable;
    gOptionsRowValue.m4 = (f32) gOptionsRowSavedValues[(s32) gOptionsSelectedRow];
    langOffset = gLanguageIndex * 4;
    sprintf(*(char **)((u8 *)subRowTable + langOffset + 4), "%s %1.0f", *(char **)((u8 *)gPlayerLabelByLanguage + langOffset), (f64) (gOptionsSelectedRow + one));
    langOffset = gLanguageIndex * 4;
    sprintf(*(char **)((u8 *)subRowTable + langOffset + 0x38), "%s %2.0f", *(char **)((u8 *)gOptionsStyleLabels + langOffset), (f64) (gOptionsRowValue.m4 + one));
}

