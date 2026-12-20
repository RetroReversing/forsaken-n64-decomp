#include "common.h"

void osViBlack(s32);
void osViSetMode(void *);
void osViSetSpecialFeatures(u32);
void osViSetYScale(f32);
s32 osGetTime();
s32 osStopThread(void *);
extern s32 D_80000300;
extern f32 D_80000EA4;
extern s16 *D_800236B0;
extern char D_80028E10[];
extern char D_80029270[];
extern char D_800296D0[];
extern char D_80042208[];
extern char D_800463B8[];

void func_800095B8(void) {
    void *var_a0;
    s32 var_s0;
    s32 var_s0_2;

    osViBlack(1);
    osStopThread(D_80042208);
    osStopThread(D_800463B8);
    var_s0 = 0;
    do {
        var_s0 += 1;
        osGetTime();
    } while (var_s0 <= 0x1869F);
    switch (D_80000300) {
        case 0:
            var_a0 = D_80029270;
            osViSetMode(var_a0);
            break;
        case 1:
            var_a0 = D_80028E10;
            osViSetMode(var_a0);
            break;
        case 2:
            var_a0 = D_800296D0;
            osViSetMode(var_a0);
            break;
    }
    var_s0_2 = 0;
    osViSetYScale(1.0f);
    osViSetSpecialFeatures(0x42U);
    osViBlack(1);
    do {
        *(D_800236B0 + var_s0_2) = 0;
        var_s0_2 += 1;
    } while (var_s0_2 <= 0x12BFF);
}
