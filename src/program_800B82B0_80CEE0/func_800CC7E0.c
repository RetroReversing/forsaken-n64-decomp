#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }
void func_800C5B4C(void *arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, s16 arg5, f32 arg6);
s32 func_800CC084(u32 mask, u8 move, u8 load, u8 check);
extern Gfx *D_8004011C;
extern s16 gPhaseIndex;
extern s16 gSlotCountdown;
extern s16 slotFrameCount;
extern u8 slotStates[];
extern s32 slotTable[][3];
extern f32 gMenuCellScale;
extern f32 gMenuGridBaseX;
extern f32 gMenuCellFixedCoord;
extern f32 gMenuCarouselBaseOffset;
extern f32 gMenuCellColumnStep;
extern f32 gMenuAnglePerSlot;
extern u8 D_800DD484[];
extern u8 D_800DD4A4[][3];
extern u8 gMenuCellFadeLevels[][3];

void func_800CC7E0(s32 arg0, void *arg1, f32 arg2) {
    s32 savedCountdown = gSlotCountdown;
    s32 savedFrame = slotFrameCount;
    s32 savedPhase = gPhaseIndex;
    s32 j;
    s32 i;
    f32 x;
    f32 y;
    f32 z;
    u8 model;
    u8 level;
    u8 *p;

    if (func_800CC084(arg0, 1, 0, 0) != 0 || arg0 == 0) {
        j = slotFrameCount;
        i = gSlotCountdown;
        model = D_800DD484[slotTable[j][i]];
        x = gMenuGridBaseX + i * gMenuCellColumnStep;
        y = gMenuCarouselBaseOffset + j * gMenuAnglePerSlot - arg2;
        z = gMenuCellFixedCoord;
        if (arg0 == 0) {
            CMD(D_8004011C++, 0xFC123224, 0xFF67CFE7);
            level = 0xFF;
        } else {
            switch ((u32)slotStates[gPhaseIndex]) {
            case 0:
            default:
                CMD(D_8004011C++, 0xFC327E64, 0xFFFFF7FB);
                CMD(D_8004011C++, 0xBC00200A, 0);
                CMD(D_8004011C++, 0xBC00240A, 0);
                if (gMenuCellFadeLevels[j][i] < 0x46) {
                    gMenuCellFadeLevels[j][i] += 10;
                } else {
                    gMenuCellFadeLevels[j][i] = 0x50;
                }
                break;
            case 1:
                CMD(D_8004011C++, 0xFC123224, 0xFF67CFE7);
                CMD(D_8004011C++, 0xBC00200A, 0x64646400);
                CMD(D_8004011C++, 0xBC00240A, 0x64646400);
                if (gMenuCellFadeLevels[j][i] < 0x76) {
                    gMenuCellFadeLevels[j][i] += 10;
                } else {
                    gMenuCellFadeLevels[j][i] = 0x80;
                }
                break;
            case 2:
                CMD(D_8004011C++, 0xFC327E64, 0xFFFFF7FB);
                CMD(D_8004011C++, 0xBC00200A, 0x23232300);
                CMD(D_8004011C++, 0xBC00240A, 0x23232300);
                if (gMenuCellFadeLevels[j][i] < 0x76) {
                    gMenuCellFadeLevels[j][i] += 10;
                } else {
                    gMenuCellFadeLevels[j][i] = 0x80;
                }
                break;
            }
            level = gMenuCellFadeLevels[slotFrameCount][gSlotCountdown];
        }
        CMD(D_8004011C++, 0xFA000000, level | 0xFFFFFF00);
        func_800C5B4C(arg1, x, z, y, model, 0, gMenuCellScale);
        D_800DD4A4[slotFrameCount][gSlotCountdown] = 1;
        gMenuCellFadeLevels[slotFrameCount][gSlotCountdown] = level;
        gSlotCountdown = savedCountdown;
        slotFrameCount = savedFrame;
        gPhaseIndex = savedPhase;
    }
}

