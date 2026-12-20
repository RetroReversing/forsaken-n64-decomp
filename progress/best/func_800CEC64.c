s32 sprintf(s32, s32 *, s32, f64);
extern s32 gLanguageIndex;
extern f32 gSfxVolumeLevel;
extern f32 sndMasterLevel;
extern s16 D_8004013E;
extern f32 D_800C0520;
extern char gOptionRowTable[];
extern char gSfxVolumeLabels[];
extern char gMusicVolumeLabels[];
extern char gLivesLabelByLanguage[];

void func_800CEC64(void) {
    char *base;
    s32 temp;
s32 __repair_phase_temp;
    f32 t1;
    f32 t2;

    do { do { base = gOptionRowTable; } while (0); } while (0);
    t1 = gSfxVolumeLevel * 111.111115f;
    t2 = sndMasterLevel * 111.111115f;
    *(f32 *)(*(char **)(base + 0x30) + 4) = t1;
    *(f32 *)(*(char **)(base + 0x64) + 4) = t2;
    *(f32 *)(*(char **)(base + 0x98) + 4) = (f32) D_8004013E;
    temp = gLanguageIndex * 4;
    sprintf(*(char **)(base + temp + 4), "%s - %2.0f", *(s32 *)(gSfxVolumeLabels + temp), (f64) (f32)*(s32 *)(*(char **)(base + 0x30) + 4));
    temp = gLanguageIndex * 4;
    do { sprintf(*(char **)(base + temp + 0x38), "%s - %2.0f", *(s32 *)(gMusicVolumeLabels + temp), (f64) *(f32 *)(*(char **)(base + 0x64) + 4)); } while (0);
    __repair_phase_temp = gLanguageIndex * 4;
    sprintf(*(char **)(base + __repair_phase_temp + 0x6C), "%s - %1.0f", *(s32 *)(gLivesLabelByLanguage + __repair_phase_temp), (f64) *(f32 *)(*(char **)(base + 0x98) + 4));
}
