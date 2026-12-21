#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
s32 debugPrintf();
s32 pfsRequest();
s32 encodeFontString();
extern char s_FORSAKEN_800C4468[];
extern char gSaveFileTagStr[];
extern char gPakRequestBuf[];
extern u8 gSceneStepTable[];
extern u8 gPhaseIndex[];
extern u8 D_80022090[];
extern char slotStates[];
extern char D_8004013C[];
extern f32 D_800220BC;
extern f32 D_800220C0;
extern f32 gSfxVolumeLevel;
extern f32 sndMasterLevel;
extern u16 gSlotCountdown;
extern u16 slotFrameCount;
extern s32 gPhaseFlags;
extern s32 gLanguageIndex;
extern char s_PAK_readwrite_error_d_800C4474[];
extern char s_PAK_allocatefile_error_d_800C4490[];
extern s8 gSaveFileMissingFlag;
extern char gSaveStatusMenuRecord[];
extern u16 gSceneStateFlags;
extern s32 *gActiveDataPtr;

typedef struct {
    u8 slots[30];
    u8 tag[4];
    u8 b0;
    u8 b1;
    u8 pak[4];
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;
    u16 u0;
    u16 u1;
    s32 p0;
    s32 p1;
    s32 magic;
    s32 sum;
    u8 pad4C[0xB4];
} FsRec;

typedef struct { char c[4]; } Tag4;

void func_800CFB54(void) {
    FsRec rec;
    char sp128[0x11];
    char sp140[4];
    s32 sp148;
    s32 i;
    s32 sum;
    s32 r;
    u8 *q;
    s32 tmp;
    char *p;
    char *p2;

    i = 0x10;
    p = &sp128[0x10];
    do {
        *p = 0;
        i--;
        p--;
    } while (i >= 0);
    i = 3;
    p2 = &sp140[3];
    do {
        *p2 = 0;
        i--;
        p2--;
    } while (i >= 0);
    encodeFontString(s_FORSAKEN_800C4468, sp128);
    encodeFontString(gSaveFileTagStr, sp140);
    r = pfsRequest(0x10, gPakRequestBuf, 0x3531, 0x4E464F45, sp128, sp140, (void *)0x100, &sp148, 0);
    for (i = 0; i < 0x1E; i++) {
        rec.slots[i] = slotStates[i];
    }
    for (i = 0; i < 4; i++) {
        rec.tag[i] = D_80022090[i];
    }
    rec.b0 = gSceneStepTable[1];
    rec.b1 = gPhaseIndex[1];
    *(Tag4 *)rec.pak = *(Tag4 *)D_8004013C;
    rec.f0 = D_800220C0;
    rec.f1 = D_800220BC;
    rec.f2 = gSfxVolumeLevel;
    rec.f3 = sndMasterLevel;
    rec.u0 = gSlotCountdown;
    rec.u1 = slotFrameCount;
    rec.p0 = gPhaseFlags;
    rec.p1 = gLanguageIndex;
    rec.magic = 0xC0D0FACE;
    q = (u8 *)&rec;
    sum = 0;
    i = 0x47;
    do {
        tmp = *q;
        q++;
        i--;
        sum += tmp;
    } while (i >= 0);
    rec.sum = sum;
    if (r == 0) {
        r = pfsRequest(0xF, gPakRequestBuf, sp148, 1, NULL, (void *)0x100, &rec, NULL, 0);
        if (r != 0) {
            debugPrintf(s_PAK_readwrite_error_d_800C4474, r);
        } else {
            gSaveFileMissingFlag = 1;
            return;
        }
    } else {
        debugPrintf(s_PAK_allocatefile_error_d_800C4490, r);
    }
    gActiveDataPtr = (s32 *)gSaveStatusMenuRecord;
    gSaveFileMissingFlag = 0;
    gSceneStateFlags |= 0xA;
}
