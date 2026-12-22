#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { s32 unk0; f32 value; } Setting;
typedef struct { s32 unk0; char *text[5]; s32 pad[6]; Setting *setting; } Entry;
s32 sprintf();
extern s16 gPhase;
extern s16 gMenuSlotIndex;
extern s16 D_8002209A;
extern s32 gPhaseFlags;
extern f32 gMissionTimeLimit;
extern s32 gLanguageIndex;
extern char *gMissionNameTable[][5];
extern char *D_800DD4D0[][5];
extern char *D_800DD55C[][5];
extern Entry D_800DD65C[];
extern char *D_800DD7C8[];
extern char *D_800DD7DC[];
extern char *D_800DD7F0[];
extern char *D_800DD804[][5];

/* Rebuilds the text of the option entries for the current language from their setting values, and updates the matching phase flags and the stored setting. */ void func_800CD5B0(void) {
    s32 optValue;

    D_800DD65C[0].text[gLanguageIndex] = gMissionNameTable[gMenuSlotIndex][gLanguageIndex];
    optValue = D_800DD65C[1].setting->value;
    sprintf(D_800DD65C[1].text[gLanguageIndex], "%s%s", D_800DD7C8[gLanguageIndex], D_800DD804[optValue][gLanguageIndex]);
    if (optValue != 0) {
        gPhaseFlags |= 0x400;
    } else {
        gPhaseFlags &= ~0x400;
    }
    optValue = D_800DD65C[2].setting->value;
    sprintf(D_800DD65C[2].text[gLanguageIndex], "%s%s", D_800DD7DC[gLanguageIndex], D_800DD804[optValue][gLanguageIndex]);
    if (optValue != 0) {
        gPhaseFlags |= 0x800;
    } else {
        gPhaseFlags &= ~0x800;
    }
    optValue = D_800DD65C[3].setting->value;
    sprintf(D_800DD65C[3].text[gLanguageIndex], "%s%s", D_800DD7F0[gLanguageIndex], D_800DD55C[optValue][gLanguageIndex]);
    gMissionTimeLimit = optValue * 20.0f;
    optValue = D_800DD65C[4].setting->value;
    sprintf(D_800DD65C[4].text[gLanguageIndex], "%s%d", D_800DD4D0[gPhase][gLanguageIndex], optValue);
    D_8002209A = optValue;
}

