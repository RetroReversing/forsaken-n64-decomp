#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
extern s32 pfsRequest(s32, void *, u8, s32, s32, s32, u8 *, s32, s32);
extern u8 D_80022090;
extern s16 gPhase;
extern s16 gPhaseIndex;
extern s32 gPhaseFlags;
extern s32 gLanguageIndex;
extern f32 D_800220BC;
extern f32 D_800220C0;
extern f32 gSfxVolumeLevel;
extern f32 sndMasterLevel;
extern u8 slotStates;
extern s16 D_8004010E;
extern s32 D_8004013C;
extern s16 gSceneStepTable;
extern u16 gSlotCountdown;
extern u16 slotFrameCount;
extern s16 D_80040178;
extern s32 gSceneMenuRecord;
extern s32 D_800E4494;
extern u16 gSceneStateFlags;
extern s32 *gActiveDataPtr;
extern s32 gPakRequestBuf;
typedef struct { u8 pad0[0x20]; u8 name[0x15]; u8 m35; u8 m36; u8 m37; } SaveRec;
extern SaveRec gSaveRecords[];
extern s32 gCurrentRecordIndex;

struct un4 { u8 b[4]; };

void func_800CFDC4(void) {
    u8 sp28[0x100];
    s32 var_a1;
    s32 var_a3;
    s32 i;
    u8 *p;

    var_a3 = pfsRequest(0xF, &gPakRequestBuf, gSaveRecords[gCurrentRecordIndex].m35, 0, 0, 0x100, sp28, 0, 0);
    if (var_a3 == 0) {
        p = sp28;
        var_a1 = 0;
        for (i = 0x47; i >= 0; i--) {
            var_a1 += *p++;
        }
        if (var_a1 == *(s32 *)(sp28 + 0x48)) {
            if (*(s32 *)(sp28 + 0x44) != (s32)0xC0D0FACE) {
                var_a3 = 1;
            } else {
                for (i = 0; i < 0x1E; i++) {
                    (&slotStates)[i] = sp28[i];
                }
                for (i = 0; i < 4; i++) {
                    (&D_80022090)[i] = sp28[0x1E + i];
                }
                *(struct un4 *)&D_8004013C = *(struct un4 *)(sp28 + 0x24);
                gPhase = 1;
                D_80040178 = 0;
                D_8004010E = 0;
                gSceneStepTable = sp28[0x22];
                gPhaseIndex = sp28[0x23];
                D_800220C0 = *(f32 *)(sp28 + 0x28);
                D_800220BC = *(f32 *)(sp28 + 0x2C);
                gSfxVolumeLevel = *(f32 *)(sp28 + 0x30);
                sndMasterLevel = *(f32 *)(sp28 + 0x34);
                gSlotCountdown = *(u16 *)(sp28 + 0x38);
                slotFrameCount = *(u16 *)(sp28 + 0x3A);
                gPhaseFlags = *(s32 *)(sp28 + 0x3C);
                gLanguageIndex = *(s32 *)(sp28 + 0x40);
                gPhaseFlags = (gPhaseFlags & ~0x13BF) | 0x40;
            }
        } else {
            var_a3 = 1;
        }
    }
    if (var_a3 != 0) {
        gActiveDataPtr = &D_800E4494;
    } else {
        gActiveDataPtr = &gSceneMenuRecord;
    }
    gSceneStateFlags |= 0xA;
}
