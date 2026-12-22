#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }
void drawModelInstance(void *arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, s16 arg5, f32 arg6);
s32 menuCursorStep(u32 mask, u8 move, u8 load, u8 check);
extern Gfx *gDisplayListPtr;
extern s16 gMenuSlotIndex;
extern s16 gMenuCol;
extern s16 gMenuRow;
extern u8 gMenuSlotStates[];
extern s32 gMenuSlotTable[][3];
extern f32 gMenuCellScale;
extern f32 gMenuGridBaseX;
extern f32 gMenuCellFixedCoord;
extern f32 gMenuCarouselBaseOffset;
extern f32 gMenuCellColumnStep;
extern f32 gMenuAnglePerSlot;
extern u8 gMenuSlotModels[];
extern u8 gMenuCellDrawn[][3];
extern u8 gMenuCellFadeLevels[][3];

void func_800CC7E0(s32 cursorMask, void *parentMtx, f32 scrollOffset) {
    s32 savedCol = gMenuCol;
    s32 savedRow = gMenuRow;
    s32 savedSlotIndex = gMenuSlotIndex;
    s32 row;
    s32 col;
    f32 x;
    f32 y;
    f32 z;
    u8 slotModel;
    u8 fadeLevel;
    u8 *p;

    if (menuCursorStep(cursorMask, 1, 0, 0) != 0 || cursorMask == 0) {
        row = gMenuRow;
        col = gMenuCol;
        slotModel = gMenuSlotModels[gMenuSlotTable[row][col]];
        x = gMenuGridBaseX + col * gMenuCellColumnStep;
        y = gMenuCarouselBaseOffset + row * gMenuAnglePerSlot - scrollOffset;
        z = gMenuCellFixedCoord;
        if (cursorMask == 0) {
            CMD(gDisplayListPtr++, 0xFC123224, 0xFF67CFE7);
            fadeLevel = 0xFF;
        } else {
            switch ((u32)gMenuSlotStates[gMenuSlotIndex]) {
            case 0:
            default:
                CMD(gDisplayListPtr++, 0xFC327E64, 0xFFFFF7FB);
                CMD(gDisplayListPtr++, 0xBC00200A, 0);
                CMD(gDisplayListPtr++, 0xBC00240A, 0);
                if (gMenuCellFadeLevels[row][col] < 0x46) {
                    gMenuCellFadeLevels[row][col] += 10;
                } else {
                    gMenuCellFadeLevels[row][col] = 0x50;
                }
                break;
            case 1:
                CMD(gDisplayListPtr++, 0xFC123224, 0xFF67CFE7);
                CMD(gDisplayListPtr++, 0xBC00200A, 0x64646400);
                CMD(gDisplayListPtr++, 0xBC00240A, 0x64646400);
                if (gMenuCellFadeLevels[row][col] < 0x76) {
                    gMenuCellFadeLevels[row][col] += 10;
                } else {
                    gMenuCellFadeLevels[row][col] = 0x80;
                }
                break;
            case 2:
                CMD(gDisplayListPtr++, 0xFC327E64, 0xFFFFF7FB);
                CMD(gDisplayListPtr++, 0xBC00200A, 0x23232300);
                CMD(gDisplayListPtr++, 0xBC00240A, 0x23232300);
                if (gMenuCellFadeLevels[row][col] < 0x76) {
                    gMenuCellFadeLevels[row][col] += 10;
                } else {
                    gMenuCellFadeLevels[row][col] = 0x80;
                }
                break;
            }
            fadeLevel = gMenuCellFadeLevels[gMenuRow][gMenuCol];
        }
        CMD(gDisplayListPtr++, 0xFA000000, fadeLevel | 0xFFFFFF00);
        drawModelInstance(parentMtx, x, z, y, slotModel, 0, gMenuCellScale);
        gMenuCellDrawn[gMenuRow][gMenuCol] = 1;
        gMenuCellFadeLevels[gMenuRow][gMenuCol] = fadeLevel;
        gMenuCol = savedCol;
        gMenuRow = savedRow;
        gMenuSlotIndex = savedSlotIndex;
    }
}
