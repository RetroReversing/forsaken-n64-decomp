s16 func_800CBFC8(s16);
extern s16 gPhaseIndex;

void func_800CC024(s32 arg0) {
    s32 n = arg0;
    gPhaseIndex = 0;
    n -= 1;
    if (arg0 != 0) {
        do {
            gPhaseIndex = func_800CBFC8(gPhaseIndex);
        } while (n-- != 0);
    }
}
