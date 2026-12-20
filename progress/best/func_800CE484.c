/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void sfxSetVolumeLevel(f32); /* matched callee */
s32 func_800C67BC(s32, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 sceneTransitionInit();
extern s32 D_8000030C;
extern f32 D_800BA52C;
extern f32 D_800BA530;
extern char D_800DCECC[];
extern char gFallbackMenuRecord[];
extern char D_800DDD18[];
extern s16 gMenuTransitionStep;
extern s16 gMenuTransitionTargetStep;
extern s32 gMenuTransitionTimer;
extern f32 gTimerDecrementPerFrame;
extern s32 D_800E53C8;
extern u16 gSceneStateFlags;
extern s32 *gActiveDataPtr;
extern char gFadeOverlayParam[];

void func_800CE484(void) {
char *__repair_addr;

    s32 temp_a0;
    u16 upd1;

    if (!(gSceneStateFlags & 8)) {
  f32 *temp;
        temp = (f32 *)&gMenuTransitionTimer;
        if (gTimerDecrementPerFrame < (f32) (*temp)) {
            if ((D_8000030C != 1) || !(D_800E53C8 & 0x1000) || (gMenuTransitionStep == 0)) {
                (*(f32 *)&gMenuTransitionTimer) = (s32) ((f32) (*(f32 *)&gMenuTransitionTimer) - gTimerDecrementPerFrame);
            } else {
                goto block_7;
            }
        } else {
block_7:
            (*(f32 *)&gMenuTransitionTimer) = 0;
            do {            if (gMenuTransitionTargetStep == (gMenuTransitionStep + 1)) {
                if ((gMenuTransitionStep + 1) == 1) {
                    do { sceneTransitionInit((gMenuTransitionStep + 1), &gSceneStateFlags); } while (0);
                } else {
                    do { sfxSetVolumeLevel(0.9f);
                    gActiveDataPtr = D_800DCECC; } while (0);
                    upd1 = gSceneStateFlags;
                    gSceneStateFlags = upd1 | 0xA;
                }
            } else {
                gActiveDataPtr = gFallbackMenuRecord;
                upd1 = gSceneStateFlags;
                gSceneStateFlags = upd1 | 0xA;
            } } while (0);
        }
    }
__repair_addr = (char *)((*(s32 *)(((*(s16 *)((char *)D_800DDD18 + 0x8)) * 2) + D_800DDD18) * 4) + gFadeOverlayParam);

    func_800C67BC(0, 0, 320.0f, 240.0f, 1.0f, *(s32 *)(__repair_addr), 0x140, 0xF0, 0, 2, 0xFF, 0xFF, 0xFF, 0xFF);
}
