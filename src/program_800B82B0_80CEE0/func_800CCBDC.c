#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }
void func_800C5B4C(void *arg0, f32 arg1, f32 arg2, f32 arg3, s32 arg4, s16 arg5, f32 arg6);
extern Gfx *D_8004011C;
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

void func_800CCBDC(void *arg0, f32 arg1) {
    s32 i;
    s32 j;
    f32 x;
    f32 y;
    f32 z;
    s32 idx;
    u32 state;
    u8 model;

    for (j = 0; j < 10; j++) {
        for (i = 0; i < 3; i++) {
            if (D_800DD4A4[j][i] == 0 && gMenuCellFadeLevels[j][i] != 0) {
                if (gMenuCellFadeLevels[j][i] >= 10) {
                    gMenuCellFadeLevels[j][i] -= 10;
                    idx = slotTable[j][i];
                    model = D_800DD484[idx];
                    state = slotStates[idx];
                    x = gMenuGridBaseX + i * gMenuCellColumnStep;
                    y = gMenuCarouselBaseOffset + j * gMenuAnglePerSlot - arg1;
                    z = gMenuCellFixedCoord;
                    CMD(D_8004011C++, 0xE7000000, 0);
                    switch (state) {
                    case 0:
                    default:
                        CMD(D_8004011C++, 0xFC327E64, 0xFFFFF7FB);
                        CMD(D_8004011C++, 0xBC00200A, 0);
                        CMD(D_8004011C++, 0xBC00240A, 0);
                        break;
                    case 1:
                        CMD(D_8004011C++, 0xFC123224, 0xFF67CFE7);
                        CMD(D_8004011C++, 0xBC00200A, 0x64646400);
                        CMD(D_8004011C++, 0xBC00240A, 0x64646400);
                        break;
                    case 2:
                        CMD(D_8004011C++, 0xFC327E64, 0xFFFFF7FB);
                        CMD(D_8004011C++, 0xBC00200A, 0x23232300);
                        CMD(D_8004011C++, 0xBC00240A, 0x23232300);
                        break;
                    }
                    CMD(D_8004011C++, 0xFA000000, gMenuCellFadeLevels[j][i] | 0xFFFFFF00);
                    func_800C5B4C(arg0, x, z, y, model, 0, gMenuCellScale);
                } else {
                    gMenuCellFadeLevels[j][i] = 0;
                }
            }
        }
    }
}

