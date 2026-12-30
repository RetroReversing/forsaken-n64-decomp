#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern u16 D_8002209A;
extern s32 gPhaseFlags;
extern u16 gLivesSetting;
typedef struct {
    u16 m0;
    char pad2[0x32];
    u16 m34;
    char pad36[0x32];
    u16 m68;
} Rec;
extern Rec D_800E3504;

/* Sets or clears the enable bit on the three menu items from the phase flags, then copies the phase value into D_8002209A. */ void menuApplyPhaseFlagEnables(void) {
    u16 copiedValue;

    if (gPhaseFlags & 0x4000) {
        D_800E3504.m0 = D_800E3504.m0 & 0xFFFE;
    } else {
        D_800E3504.m0 = D_800E3504.m0 | 1;
    }
    if (gPhaseFlags & 0x8000) {
        D_800E3504.m34 = D_800E3504.m34 & 0xFFFE;
    } else {
        D_800E3504.m34 = D_800E3504.m34 | 1;
    }
    if (gPhaseFlags & 0x10000) {
        D_800E3504.m68 = D_800E3504.m68 & 0xFFFE;
    } else {
        D_800E3504.m68 = D_800E3504.m68 | 1;
    }
    copiedValue = gLivesSetting;
    D_8002209A = copiedValue;
}
