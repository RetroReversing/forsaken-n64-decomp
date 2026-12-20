void osViSetSpecialFeatures();
void osViBlack();
s32 func_80002E80();
s32 memBlockPoolInit();
s32 func_800CA024();
s32 func_800CA98C();
s32 frameBuffersInit();
extern s16 gPhase;
extern u16 gPhaseIndex;
extern s32 gPhaseFlags;
extern s8 D_800220A4;
extern u8 D_800220AB;
extern s8 gSlotCountdownEnabled;
extern s32 phaseState;
extern s8 D_8004013C;
extern char D_800DBAA0[];
extern char gCrashFramebuffer[];
extern char D_803B5000[];
extern char D_803DA800[];

void func_800C4780(void) {
    s32 temp_a0;
    s32 temp_a1;

    memBlockPoolInit();
    osViBlack(1);
    frameBuffersInit();
    osViBlack(0);
    osViSetSpecialFeatures(0x42U);
    temp_a1 = gPhaseFlags;
    if (!(temp_a1 & 0x2000) && (gPhase == 1) && (D_8004013C >= 0) && (D_800220A4 == gPhase)) {
        u8 cnt = D_800220AB;
        temp_a0 = cnt & 0xFF;
        if (temp_a0 == 4) {
            if (phaseState == 7) {
                gPhaseFlags = temp_a1 | 0x10000;
                gPhaseIndex = 0x1D;
                phaseState = 0;
                func_800CA024();
                if (phaseState == 0) {
                    func_800CA98C(gCrashFramebuffer);
                }
                goto tail;
            }
            gPhaseFlags = temp_a1 | 0x10000;
            phaseState = 3;
        } else {
            D_800220AB += 1;
            {
                char *p = D_800DBAA0 + temp_a0 * 4;
                gPhaseIndex = *(u16 *)(p + 2);
            }
        }
    } else {
        func_800CA024();
    }
    if (phaseState == 0) {
        func_800CA98C(gCrashFramebuffer);
    }
tail:
    func_80002E80(gCrashFramebuffer, 0, 0x25800);
    func_80002E80(D_803B5000, 0, 0x25800);
    func_80002E80(D_803DA800, 0, 0x25800);
    gSlotCountdownEnabled = 0;
}
