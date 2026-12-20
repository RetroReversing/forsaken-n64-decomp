s16 menuNextEnabledEntry(s16);
extern s16 gPhaseIndex;

void sceneSetPhaseIndex(s32 arg0) {
    s32 n = arg0;
    gPhaseIndex = 0;
    n -= 1;
    if (arg0 != 0) {
        do {
            gPhaseIndex = menuNextEnabledEntry(gPhaseIndex);
        } while (n-- != 0);
    }
}
