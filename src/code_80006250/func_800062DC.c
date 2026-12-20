#include "common.h"

s32 func_80006BC0();
s32 func_80008800();
void osCreateMesgQueue();
void osCreateThread();
void osStartThread();
extern char D_800401B0[];
extern char D_800401C0[];
extern char D_80042208[];
extern char data_80042208[];
extern char D_800463B8[];
extern char data_800463B8[];
extern char D_80046568[];
extern char D_80046580[];
extern s32 func_80006250;
extern s32 func_800065D8;

void func_800062DC(void) {
    char *stk1;
    char *stk2;
    osCreateMesgQueue(D_80046580, D_800401B0, 3);
    osCreateMesgQueue(D_80046568, D_800401C0, 0xA);
    func_80006BC0();
    stk1 = data_800463B8;
    osCreateThread(D_800463B8, 4, &func_80006250, 0, stk1, 0x7E);
    osStartThread(D_800463B8);
    stk2 = data_80042208;
    osCreateThread(D_80042208, 5, &func_800065D8, 0, stk2, 0x7F);
    osStartThread(D_80042208);
    func_80008800(stk1 - 0x4000, 4);
    func_80008800(stk2 - 0x2000, 5);
}
