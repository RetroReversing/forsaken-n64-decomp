#include "decompdecomp_sync_ef50537ec77316eb192f.h"
#line 1 "func.c"
void osViBlack(s32);
void osViSetMode(void *);
void osViSetSpecialFeatures(u32);
void osViSetYScale(f32);
s32 osGetTime();
s32 osStopThread(void *);
extern s32 osTvType;
extern f32 D_80000EA4;
extern s16 *gFramebuffer;
extern char D_80028E10[];
extern char D_80029270[];
extern char D_800296D0[];
extern char D_80042208[];
extern char D_800463B8[];

/* Blanks the screen, stops the display and audio-side threads, waits a while, sets the VI mode for the TV type, and clears the framebuffer to black. */ void videoResetFramebuffer(void) {
    void *modeTable;
    s32 i;
    s32 pixel;

    osViBlack(1);
    osStopThread(D_80042208);
    osStopThread(D_800463B8);
    i = 0;
    do {
        i += 1;
        osGetTime();
    } while (i <= 0x1869F);
    switch (osTvType) {
        case 0:
            modeTable = D_80029270;
            osViSetMode(modeTable);
            break;
        case 1:
            modeTable = D_80028E10;
            osViSetMode(modeTable);
            break;
        case 2:
            modeTable = D_800296D0;
            osViSetMode(modeTable);
            break;
    }
    pixel = 0;
    osViSetYScale(1.0f);
    osViSetSpecialFeatures(0x42U);
    osViBlack(1);
    do {
        *(gFramebuffer + pixel) = 0;
        pixel += 1;
    } while (pixel <= 0x12BFF);
}
