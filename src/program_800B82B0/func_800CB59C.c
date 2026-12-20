#include "common.h"

extern s16 D_80022094;
extern u16 D_8004010E;
extern u16 D_80040150[];
extern u16 D_80040178;
extern s32 D_800DC668[];
extern s32 D_800DD108[];
extern s16 D_8017630C;
extern s16 D_8017630E;
extern u16 D_80176310;
extern u8 D_80176312;
extern u8 D_80176313;
extern u8 D_80176314;
extern u8 D_80176315;
int sprintf();

void func_800CB59C(void) {
    s32 temp_v1;

    D_8017630C = 0;
    if (D_80022094 == 1 || D_80022094 == 3) {
        D_80040178 = 0;
        D_8004010E = 0;
        D_80176310 = 1;
    } else {
        D_80176310 = D_80040178 + D_8004010E + 1;
    }
    D_80040150[3] = 1;
    D_80040150[2] = 1;
    D_80040150[1] = 1;
    D_80040150[0] = 1;
    D_80176313 = 0;
    D_80176312 = 0;
    D_8017630E = D_80040150[D_8017630C];
    sprintf(D_800DD108[0], "PLAYER 1");
    sprintf(D_800DD108[1], "JOUEUR 1");
    sprintf(D_800DD108[2], "SPIELER 1");
    sprintf(D_800DD108[3], "JUGADOR 1");
    sprintf(D_800DD108[4], "GIOCATORE 1");
    D_80176314 = 0;
    temp_v1 = D_800DC668[D_8017630E];
    D_80176315 = 0;
    D_800DD108[13] = temp_v1;
    D_800DD108[12] = temp_v1;
    D_800DD108[11] = temp_v1;
    D_800DD108[10] = temp_v1;
    D_800DD108[9] = temp_v1;
}
