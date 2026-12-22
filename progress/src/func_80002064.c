u32 guRandom(void);
void sndPostRequest(s32, s16);
void sndStopAndResetLevel(void);
extern s16 gPhase;
extern u16 gPhaseArg;
extern s16 gMenuSlotIndex;
extern s16 D_8002209A;
extern u8 D_800220A8;
extern s32 phaseState;
extern s32 D_800220C8;
extern u8 D_800220CC[];
extern u8 D_800220D4[];
extern s32 D_800220D8;
extern s32 D_800220DC;
extern s32 D_800220E0;
extern s16 gSceneStepStride;
extern s16 gSceneStepTable[4];
extern s16 gSceneStepRemaining;

s32 func_80002064(void) {
    s32 result;
    s32 i;
    s32 count;
    s32 done;
    s32 r;
    s32 a;
    s32 b;
    s32 bit;
    s32 mask;

    switch (phaseState) {
    case 1:
        gPhase = 9;
        gPhaseArg = 8;
        gSceneStepRemaining = 0;
        gSceneStepStride = 0;
        gMenuSlotIndex = 0xE;
        D_8002209A = 10;
        sndStopAndResetLevel();
        sndPostRequest(2, 0x100);
        return 0;
    case 2:
        gPhase = 9;
        gPhaseArg = 8;
        gSceneStepRemaining = 0;
        gSceneStepStride = 0;
        gMenuSlotIndex = 5;
        D_8002209A = 10;
        sndStopAndResetLevel();
        sndPostRequest(2, 0x100);
        return 0;
    case 3:
        gPhase = 9;
        gPhaseArg = 8;
        gSceneStepRemaining = 0;
        gSceneStepStride = 0;
        gMenuSlotIndex = 3;
        D_8002209A = 10;
        sndStopAndResetLevel();
        sndPostRequest(2, 0x100);
        phaseState = 4;
        return 1;
    case 4:
        gPhase = 7;
        gPhaseArg = 0;
        gSceneStepRemaining = -1;
        gSceneStepStride = 0;
        gMenuSlotIndex = 0x19;
        D_8002209A = 10;
        phaseState = 5;
        return 1;
    case 5:
        gPhase = 7;
        gPhaseArg = 0;
        gSceneStepRemaining = -1;
        gSceneStepStride = 0;
        gMenuSlotIndex = 0x1D;
        D_8002209A = 10;
        phaseState = 6;
        return 1;
    case 6:
        gPhase = 7;
        gPhaseArg = 0;
        gSceneStepRemaining = -1;
        gSceneStepStride = 0;
        gMenuSlotIndex = 0x1A;
        D_8002209A = 10;
        return 0;
    case 0:
        if (gPhase == 2 || gPhase == 7 || gPhase == 9) {
            result = 1;
            switch (D_800220C8) {
            case 0:
            default:
                if (D_800220A8 == 0xFF) {
                    D_800220A8 = 0;
                    D_800220E0 = 0;
                }
                if (D_800220E0 == 0) {
                    D_800220E0 = 1;
                    r = (s32)guRandom() % 8;
                    gSceneStepTable[0] = r;
                    gPhase = 9;
                    gPhaseArg = 7;
                    gSceneStepRemaining = -1;
                    gSceneStepStride = 1;
                    gMenuSlotIndex = D_800220D4[guRandom() % 3];
                    D_8002209A = 10;
                    sndPostRequest(2, 0x100);
                } else {
                    count = 0;
                    for (i = 0; i < 8; i++) {
                        if (!((D_800220A8 >> i) & 1)) {
                            count++;
                        }
                    }
                    if (count >= 5) {
                        count = 4;
                    }
                    mask = D_800220A8;
                    for (i = 0; i < count; i++) {
                        done = 0;
                        do {
                            r = (s32)guRandom() % 8;
                            bit = 1 << r;
                            if (!(mask & bit & 0xFF)) {
                                done = 1;
                                mask |= bit;
                                gSceneStepTable[i] = r;
                            }
                        } while (done == 0);
                    }
                    gPhase = 7;
                    gSceneStepRemaining = -1;
                    gSceneStepStride = count;
                    gMenuSlotIndex = D_800220D4[guRandom() % 3];
                    D_8002209A = 10;
                    sndPostRequest(4, 0x100);
                }
                break;
            case 1:
                r = D_800220D8 + (s32)guRandom() % 7;
                D_800220D8 = r % 8;
                gSceneStepTable[0] = r % 8;
                gSceneStepTable[1] = (r + 1) % 8;
                gSceneStepTable[2] = (r + 2) % 8;
                gSceneStepTable[3] = (r + 3) % 8;
                gPhase = 2;
                gSceneStepRemaining = -1;
                gSceneStepStride = 3;
                gMenuSlotIndex = 0x14;
                D_8002209A = 10;
                break;
            case 2:
                a = (s32)guRandom() % 8;
                b = (s32)guRandom() % 8;
                gSceneStepTable[0] = a % 8;
                gSceneStepTable[1] = (a + 1) % 8;
                gSceneStepTable[2] = b % 8 + 8;
                gSceneStepTable[3] = (b + 1) % 8 + 8;
                gPhase = 2;
                gSceneStepRemaining = -1;
                gSceneStepStride = (s32)guRandom() % 3 + 2;
                gMenuSlotIndex = D_800220CC[guRandom() % 5];
                D_8002209A = 10;
                guRandom();
                sndPostRequest(1, 0x100);
                break;
            case 3:
                gPhase = 2;
                gSceneStepRemaining = -1;
                gSceneStepStride = 0;
                gMenuSlotIndex = 0x16;
                break;
            }
            D_800220DC += (s32)guRandom() % 2;
            if (D_800220DC >= 11) {
                D_800220DC = 0;
                result = 0;
            } else {
                D_800220C8 = (D_800220C8 + 1) % 4;
            }
            return result;
        }
        return 0;
    }
}
