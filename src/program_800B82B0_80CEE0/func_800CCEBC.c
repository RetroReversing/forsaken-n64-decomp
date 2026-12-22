#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }
s32 sprintf();
float cosf(float);
void guRotateRPYF(float mf[4][4], float roll, float pitch, float heading);
void sfxStart(u32 arg0, void *arg1, f32 arg2);
s32 menuCursorStep(u32 mask, u8 move, u8 load, u8 check);
void drawMenuCell(s32 arg0, void *arg1, f32 arg2);
void menuDrawFadingCells(void *arg0, f32 arg1);
extern Gfx *gDisplayListPtr;
extern s16 gMenuSlotIndex;
extern s32 gLanguageIndex;
extern u8 gMenuSlotStates[];
extern s16 gMenuRow;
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
extern u8 gMenuCellDrawn[][3];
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
extern u16 gSceneFlags;
extern s16 gActiveSlotIndex;
extern char *gNextMenu;
extern s32 gCurrentSceneData;
extern f32 gSceneParamTable[];

/* One frame of the mission briefing screen: spins the carousel, draws the mission cells and title/status text, and moves the cursor or activates the selected item. */ void func_800CCEBC(void) {
    f32 m[4][4];
    s32 row;
    s32 col;
    u8 fadeAlpha;
    u32 color;
    s32 flags;
    char *slotBase;

    D_800DD500 += D_800DD50C;
    D_800DD504 += D_800DD510;
    D_800DD508 += D_800DD514;
    guRotateRPYF(m, D_800DD500, D_800DD504, D_800DD508);
    CMD(gDisplayListPtr++, 0xB7000000, 0x20000);
    CMD(gDisplayListPtr++, 0xBC000002, 0x80000040);
    CMD(gDisplayListPtr++, 0x03860010, D_800DD4F0);
    CMD(gDisplayListPtr++, 0x03880010, D_800DD4F0 - 8);
    for (row = 0; row < 10; row++) {
        for (col = 0; col < 3; col++) {
            gMenuCellDrawn[row][col] = 0;
        }
    }
    D_800DD518 += D_800DD51C;
    fadeAlpha = (u32)(cosf(D_800DD518) * 128.0f) - 128;
    color = (fadeAlpha << 24) | (fadeAlpha << 16) | (fadeAlpha << 8);
    CMD(gDisplayListPtr++, 0xBC00200A, color);
    CMD(gDisplayListPtr++, 0xBC00240A, color);
    drawMenuCell(0, m, gMenuCarouselAngle);
    CMD(gDisplayListPtr++, 0xE7000000, 0);
    drawMenuCell(0x3000, m, gMenuCarouselAngle);
    CMD(gDisplayListPtr++, 0xE7000000, 0);
    drawMenuCell(0xC000, m, gMenuCarouselAngle);
    CMD(gDisplayListPtr++, 0xE7000000, 0);
    drawMenuCell(0x400, m, gMenuCarouselAngle);
    CMD(gDisplayListPtr++, 0xE7000000, 0);
    drawMenuCell(0x200, m, gMenuCarouselAngle);
    menuDrawFadingCells(m, gMenuCarouselAngle);
    CMD(gDisplayListPtr++, 0xB6000000, 0x20000);
    sprintf(gMissionBriefingTextSlots[0], gMissionTitleFmt, gMissionNameTable[gMenuSlotIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[1], gMissionTitleFmt, gMissionNameTable[gMenuSlotIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[2], gMissionTitleFmtAlt, gMissionNameTable[gMenuSlotIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[3], gMissionTitleFmtSpanish, gMissionNameTable[gMenuSlotIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[4], gMissionTitleFmtItalian, gMissionNameTable[gMenuSlotIndex][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[9], gStatusLineFmt, gMissionStatusStrTable[gMenuSlotStates[gMenuSlotIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[10], gStatusLineFmtFrench, gMissionStatusStrTable[gMenuSlotStates[gMenuSlotIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[11], gStatusLineFmt, gMissionStatusStrTable[gMenuSlotStates[gMenuSlotIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[12], gStatusLineFmtSpanish, gMissionStatusStrTable[gMenuSlotStates[gMenuSlotIndex]][gLanguageIndex]);
    sprintf(gMissionBriefingTextSlots[13], gStatusLineFmt, gMissionStatusStrTable[gMenuSlotStates[gMenuSlotIndex]][gLanguageIndex]);
    if (!(gSceneFlags & 8)) {
        f32 target = gMenuAnglePerSlot * (f32)gMenuRow;
        if (gMenuCarouselAngle < target) {
            gMenuCarouselAngle += 5.0f;
        } else if (target < gMenuCarouselAngle) {
            gMenuCarouselAngle -= 5.0f;
        } else {
            slotBase = gSaveSlotTable;
            flags = ((s32 *)(slotBase + (gActiveSlotIndex << 2)))[10];
            if (flags & 0x200) {
                menuCursorStep(0x3000, 1, 1, 1);
            } else if (flags & 0x100) {
                menuCursorStep(0xC000, 1, 1, 1);
            }
            slotBase = gSaveSlotTable;
            flags = ((s32 *)(slotBase + (gActiveSlotIndex << 2)))[10];
            if (flags & 0x800) {
                menuCursorStep(0x400, 1, 1, 1);
            } else if (flags & 0x400) {
                menuCursorStep(0x200, 1, 1, 1);
            }
            slotBase = gSaveSlotTable;
            flags = ((s32 *)(slotBase + (gActiveSlotIndex << 2)))[10];
            if (flags & 0x8000) {
                sfxStart(0x3E, 0, 1.0f);
                gNextMenu = D_800E23B0;
                gSceneFlags |= 0xA;
                return;
            }
            if (flags & 0x4000) {
                sfxStart(0x2E, 0, 1.0f);
                gSceneFlags |= 0x2E;
                gCurrentSceneData = (s32)gSceneParamTable;
            }
        }
    }
}

