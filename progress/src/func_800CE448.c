extern s16 D_80022096;
extern s16 gMenuTransitionStep;
extern s16 gMenuTransitionTargetStep;

void func_800CE448(void) {
    if (D_80022096 == 0) {
        gMenuTransitionStep = 0;
        gMenuTransitionTargetStep = 1;
    } else {
        gMenuTransitionStep = 1;
        gMenuTransitionTargetStep = 4;
    }
}
