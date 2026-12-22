#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
void sndSetMasterLevel(f32);
void sfxSetVolumeLevel(f32);
s32 sprintf(s32, s32 *, s32, f64);
extern s32 gLanguageIndex;
extern s16 gLivesSetting;
extern f32 D_800C0524;
extern char gOptionRowTable[];
extern char gSfxVolumeLabels[];
extern char gMusicVolumeLabels[];
extern char gLivesLabelByLanguage[];
extern char gNameValueFmt[];
extern char gNameValueFmtAlt[];

/* Redraws the options-menu SFX, music and lives rows from their current values, then applies the SFX and music volume settings. */ /* Redraws the options-menu SFX, music and lives rows from their current values, then applies the SFX and music volume settings (values are 0..100 scaled by 0.009). */ void optionsUpdateVolumeRows(void) {
    char *rowTable;
    s32 labelOffset;
    f32 volumeScale;

    rowTable = gOptionRowTable;
    labelOffset = gLanguageIndex * 4;
    sprintf(*(s32 *)(rowTable + labelOffset + 4), gNameValueFmt, *(s32 *)(gSfxVolumeLabels + labelOffset), (f64) *(f32 *)(*(s32 *)(rowTable + 0x30) + 4));
    labelOffset = gLanguageIndex * 4;
    sprintf(*(s32 *)(rowTable + labelOffset + 0x38), gNameValueFmt, *(s32 *)(gMusicVolumeLabels + labelOffset), (f64) *(f32 *)(*(s32 *)(rowTable + 0x64) + 4));
    labelOffset = gLanguageIndex * 4;
    sprintf(*(s32 *)(rowTable + labelOffset + 0x6C), gNameValueFmtAlt, *(s32 *)(gLivesLabelByLanguage + labelOffset), (f64) *(f32 *)(*(s32 *)(rowTable + 0x98) + 4));
    volumeScale = 0.009f;
    sfxSetVolumeLevel(*(f32 *)(*(s32 *)(rowTable + 0x30) + 4) * volumeScale);
    sndSetMasterLevel(*(f32 *)(*(s32 *)(rowTable + 0x64) + 4) * volumeScale);
    gLivesSetting = (s16) *(f32 *)(*(s32 *)(rowTable + 0x98) + 4);
}
