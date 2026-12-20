s32 osRecvMesg();
s32 func_800070D0();
extern u16 D_800233B0;
extern s32 D_80046580;

void func_80006250(void) {
    s32 sp10;
    s32 run;

    run = 1;
    D_800233B0 = 0;
    while (1) {
        if (!(run)) {
            break;
        } else {
            loop_0: {
                loop_1: { do {
                    osRecvMesg(&D_80046580, &sp10, 1);
                } while (0); } if (sp10 != 3) goto loop_1;
            } if (run == 0) { goto loop_0; }
            D_800233B0 += 1;
            func_800070D0(&D_80046580, &sp10);
            D_800233B0 = 0;
        }
    }
}
