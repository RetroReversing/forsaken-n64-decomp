#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { s32 unk0; f32 value; } OptValue;
typedef struct { s32 id; char *text[5]; s32 pad[6]; OptValue *value; } OptRow;
s32 sprintf();
extern s32 gLanguageIndex;
extern f32 gSfxVolumeLevel;
extern f32 sndMasterLevel;
extern s16 D_8004013E;
extern OptRow gOptionRowTable[];
extern char *gSfxVolumeLabels[];
extern char *gMusicVolumeLabels[];
extern char *gLivesLabelByLanguage[];

void func_800CEC64(void) {
    gOptionRowTable[0].value->value = gSfxVolumeLevel * 111.111115f;
    gOptionRowTable[1].value->value = sndMasterLevel * 111.111115f;
    gOptionRowTable[2].value->value = D_8004013E;
    sprintf(gOptionRowTable[0].text[gLanguageIndex], "%s - %2.0f", gSfxVolumeLabels[gLanguageIndex], gOptionRowTable[0].value->value);
    sprintf(gOptionRowTable[1].text[gLanguageIndex], "%s - %2.0f", gMusicVolumeLabels[gLanguageIndex], gOptionRowTable[1].value->value);
    sprintf(gOptionRowTable[2].text[gLanguageIndex], "%s - %1.0f", gLivesLabelByLanguage[gLanguageIndex], gOptionRowTable[2].value->value);
}

