#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }
s32 sprintf();
float cosf(float);
void guRotateRPYF(float mf[4][4], float roll, float pitch, float heading);
void sfxStart(u32 arg0, void *arg1, f32 arg2);
s32 func_800CC084(u32 mask, u8 move, u8 load, u8 check);
void func_800CC7E0(s32 arg0, void *arg1, f32 arg2);
void func_800CCBDC(void *arg0, f32 arg1);
extern Gfx *D_8004011C;
extern s16 gPhaseIndex;
extern s32 gLanguageIndex;
extern u8 slotStates[];
extern s16 slotFrameCount;
extern s32 gMissionBriefingTextSlots[];
extern char gMissionTitleFmt[];
extern char gMissionTitleFmtAlt[];
extern char gMissionTitleFmtSpanish[];
extern char gMissionTitleFmtItalian[];
extern char gStatusLineFmt[];
extern char gStatusLineFmtFrench[];
extern char gStatusLineFmtSpanish[];
extern s32 gMissionNameTable[][5];
extern s32 gMissionStatusStrTable[][5];
extern f32 gMenuCarouselAngle;
extern f32 gMenuAnglePerSlot;
extern u8 D_800DD4A4[][3];
extern u8 D_800DD4F0[];
extern f32 D_800DD500;
extern f32 D_800DD504;
extern f32 D_800DD508;
extern f32 D_800DD50C;
extern f32 D_800DD510;
extern f32 D_800DD514;
extern f32 D_800DD518;
extern f32 D_800DD51C;
extern char D_800E23B0[];
extern char gSaveSlotTable[];
extern u16 gSceneStateFlags;
extern s16 gActiveSlotIndex;
extern char *gActiveDataPtr;
extern s32 gCurrentSceneDataPtr;
extern f32 gSceneParamTable[];

void func_800CCEBC(void) {
    f32 m[4][4];
    s32 k;
    s32 j;
    u8 c;
    u32 color;
    s32 flags;
    char *slotTable;

    D_800DD500 += D_800DD50C;
    D_800DD504 += D_800DD510;
    D_800DD508 += D_800DD514;
    guRotateRPYF(m, D_800DD500, D_800DD504, D_800DD508);
    CMD(D_8004011C++, 0xB7000000, 0x20000);
    CMD(D_8004011C++, 0xBC000002, 0x80000040);
    CMD(D_8004011C++, 0x03860010, D_800DD4F0);
    CMD(D_8004011C++, 0x03880010, D_800DD4F0 - 8);
    for (k = 0; k < 10; k++) {
        for (j = 0; j < 3; j++) {
            D_800DD4A4[k][j] = 0;
        }
    }
    D_800DD518 += D_800DD51C;
    c = (u32)(cosf(D_800DD518) * 128.0f) - 128;
    color = (c << 24) | (c << 16) | (c << 8);
    CMD(D_8004011C++, 0xBC00200A, color);
    CMD(D_8004011C++, 0xBC00240A, color);
    func_800CC7E0(0, m, gMenuCarouselAngle);
    CMD(D_8004011C++, 0xE7000000, 0);
    func_800CC7E0(0x3000, m, gMenuCarouselAngle);
    CMD(D_8004011C++, 0xE7000000, 0);
    func_800CC7E0(0xC000, m, gMenuCarouselAngle);
    CMD(D_8004011C++, 0xE7000000, 0);
    func_800CC7E0(0x400, m, gMenuCarouselAngle);
    CMD(D_8004011C++, 0xE7000000, 0);
    func_800CC7E0(0x200, m, gMenuCarouselAngle);
    func_800CCBDC(m, gMenuCarouselAngle);
    CMD(D_8004011C++, 0xB6000000, 0x20000);
    sprintf(gMissionBriefingTextSlots[0], gMissionTitleFmt, gMissionNameTable[gPhaseIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[1], gMissionTitleFmt, gMissionNameTable[gPhaseIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[2], gMissionTitleFmtAlt, gMissionNameTable[gPhaseIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[3], gMissionTitleFmtSpanish, gMissionNameTable[gPhaseIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[4], gMissionTitleFmtItalian, gMissionNameTable[gPhaseIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[9], gStatusLineFmt, gMissionStatusStrTable[slotStates[gPhaseIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[10], gStatusLineFmtFrench, gMissionStatusStrTable[slotStates[gPhaseIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[11], gStatusLineFmt, gMissionStatusStrTable[slotStates[gPhaseIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[12], gStatusLineFmtSpanish, gMissionStatusStrTable[slotStates[gPhaseIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[13], gStatusLineFmt, gMissionStatusStrTable[slotStates[gPhaseIndex]][gLanguageIndex]);
    if (!(gSceneStateFlags & 8)) {
        f32 target = gMenuAnglePerSlot * (f32)slotFrameCount;
        if (gMenuCarouselAngle < target) {
            gMenuCarouselAngle += 5.0f;
        } else if (target < gMenuCarouselAngle) {
            gMenuCarouselAngle -= 5.0f;
        } else {
            slotTable = gSaveSlotTable;
            flags = ((s32 *)(slotTable + (gActiveSlotIndex << 2)))[10];
            if (flags & 0x200) {
                func_800CC084(0x3000, 1, 1, 1);
            } else if (flags & 0x100) {
                func_800CC084(0xC000, 1, 1, 1);
            }
            slotTable = gSaveSlotTable;
            flags = ((s32 *)(slotTable + (gActiveSlotIndex << 2)))[10];
            if (flags & 0x800) {
                func_800CC084(0x400, 1, 1, 1);
            } else if (flags & 0x400) {
                func_800CC084(0x200, 1, 1, 1);
            }
            slotTable = gSaveSlotTable;
            flags = ((s32 *)(slotTable + (gActiveSlotIndex << 2)))[10];
            if (flags & 0x8000) {
                sfxStart(0x3E, 0, 1.0f);
                gActiveDataPtr = D_800E23B0;
                gSceneStateFlags |= 0xA;
                return;
            }
            if (flags & 0x4000) {
                sfxStart(0x2E, 0, 1.0f);
                gSceneStateFlags |= 0x2E;
                gCurrentSceneDataPtr = (s32)gSceneParamTable;
            }
        }
    }
}

