extern u16 gSceneStateFlags;
extern s16 gSceneTransitionTimer;

void func_800C93C4(void) {
    s16 cur = gSceneTransitionTimer;
    u16 ucur = gSceneTransitionTimer;
    if (cur != 0) {
        s16 n = (s16)(ucur - 1);
        gSceneTransitionTimer = n;
        if (n <= 0) {
            gSceneStateFlags &= 0xFFE7;
        }
    }
}
