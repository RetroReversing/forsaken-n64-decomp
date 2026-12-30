#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }
void drawModelInstance(void *arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, s16 arg5, f32 arg6);
extern Gfx *gDisplayListPtr;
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

/* Fades menu grid cells in: each cell that is not yet drawn and has a fade level above zero steps its level down by 10, sets its render mode from its slot state, and draws its model. Levels too low to step are cleared. */
void menuDrawFadingCells(void *ctx, f32 scroll) {
    s32 col;
    s32 row;
    f32 x;
    f32 y;
    f32 z;
    s32 slot;
    u32 slotState;
    u8 slotModel;

    for (row = 0; row < 10; row++) {
        for (col = 0; col < 3; col++) {
            if (gMenuCellDrawn[row][col] == 0 && gMenuCellFadeLevels[row][col] != 0) {
                if (gMenuCellFadeLevels[row][col] >= 10) {
                    gMenuCellFadeLevels[row][col] -= 10;
                    slot = gMenuSlotTable[row][col];
                    slotModel = gMenuSlotModels[slot];
                    slotState = gMenuSlotStates[slot];
                    x = gMenuGridBaseX + col * gMenuCellColumnStep;
                    y = gMenuCarouselBaseOffset + row * gMenuAnglePerSlot - scroll;
                    z = gMenuCellFixedCoord;
                    CMD(gDisplayListPtr++, 0xE7000000, 0);
                    switch (slotState) {
                    case 0:
                    default:
                        CMD(gDisplayListPtr++, 0xFC327E64, 0xFFFFF7FB);
                        CMD(gDisplayListPtr++, 0xBC00200A, 0);
                        CMD(gDisplayListPtr++, 0xBC00240A, 0);
                        break;
                    case 1:
                        CMD(gDisplayListPtr++, 0xFC123224, 0xFF67CFE7);
                        CMD(gDisplayListPtr++, 0xBC00200A, 0x64646400);
                        CMD(gDisplayListPtr++, 0xBC00240A, 0x64646400);
                        break;
                    case 2:
                        CMD(gDisplayListPtr++, 0xFC327E64, 0xFFFFF7FB);
                        CMD(gDisplayListPtr++, 0xBC00200A, 0x23232300);
                        CMD(gDisplayListPtr++, 0xBC00240A, 0x23232300);
                        break;
                    }
                    CMD(gDisplayListPtr++, 0xFA000000, gMenuCellFadeLevels[row][col] | 0xFFFFFF00);
                    drawModelInstance(ctx, x, z, y, slotModel, 0, gMenuCellScale);
                } else {
                    gMenuCellFadeLevels[row][col] = 0;
                }
            }
        }
    }
}

