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
            if (gMenuCellDrawn[j][i] == 0 && gMenuCellFadeLevels[j][i] != 0) {
                if (gMenuCellFadeLevels[j][i] >= 10) {
                    gMenuCellFadeLevels[j][i] -= 10;
                    idx = gMenuSlotTable[j][i];
                    model = gMenuSlotModels[idx];
                    state = gMenuSlotStates[idx];
                    x = gMenuGridBaseX + i * gMenuCellColumnStep;
                    y = gMenuCarouselBaseOffset + j * gMenuAnglePerSlot - arg1;
                    z = gMenuCellFixedCoord;
                    CMD(gDisplayListPtr++, 0xE7000000, 0);
                    switch (state) {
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
                    CMD(gDisplayListPtr++, 0xFA000000, gMenuCellFadeLevels[j][i] | 0xFFFFFF00);
                    drawModelInstance(arg0, x, z, y, model, 0, gMenuCellScale);
                } else {
                    gMenuCellFadeLevels[j][i] = 0;
                }
            }
        }
    }
}
