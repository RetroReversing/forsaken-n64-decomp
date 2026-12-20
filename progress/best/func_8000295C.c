s32 getPhaseCode(void);
void copyFourShorts(void);
void copyFourShortsToWork(void);
void sndSilenceAndRestoreLevel(void);
void pfsThreadStart(void);
s32 func_80002064(s32, s32, s32, s32, s32);
void loadUpkEntryAndFlush(s32);
void createSystemThreads(void);
void sndPostRequest(s32, s32);
void pfsPostRequest(s32);
void func_800C4780(void);
void func_800C6CE0(void);
extern s32 gZBufferMegBoundaryErrorText;
extern s16 gPhase;
extern s16 gPhaseIndex;
extern u8 D_800220A4[];
extern s32 phaseState;
extern s32 D_800220B8;
extern u32 *pfsErrorMsg;
extern f32 gSortKeys[];
extern u8 slotStates[];
extern u16 D_8004010E;
extern u8 D_8004013C[];
extern s16 D_8004013E;
extern s32 D_80040148;
extern u16 D_8004014C;
extern f32 D_80040160[];
extern u16 D_80040178;
extern u16 D_8004017A;
extern u8 D_800B4580[];
extern s32 D_800B4780;

void func_8000295C(void) {
    s32 i_b1;
    s32 i;
    s32 temp_v0;
    s32 saved;
    s32 cap = 1;
    if ((D_800B4780 & 0xFFF00000) != ((s32)D_800B4580 & 0xFFF00000)) {
        pfsErrorMsg = (u32 *)&gZBufferMegBoundaryErrorText;
        *(s32 *)0 = -1;
    }
    {
        u8 *p = slotStates;
        p += 0x1D;
        for (i = 0x1D; i >= 0; i--) {
            *p-- = 0;
        }
    }
    pfsThreadStart();
    pfsPostRequest(3);
    createSystemThreads();
    D_8004013E = 3;
    loadUpkEntryAndFlush(1);
    func_800C4780();
    gPhase = 2;
    *(s16 *)&D_80040178 = -1;
    D_8004010E = 0;
    gPhaseIndex = 0x16;
    loadUpkEntryAndFlush(0);
    func_800C6CE0();
    gPhase = 2;
    *(s16 *)&D_80040178 = -1;
    D_8004010E = 3;
    gPhaseIndex = 0x14;
    loadUpkEntryAndFlush(0);
    func_800C6CE0();
    gPhase = 0;
    while (1) {
        if (gPhaseIndex < 0) {
            gPhaseIndex &= 0x7FFF;
        } else {
            sndPostRequest(3, 0x100);
            loadUpkEntryAndFlush(1);
            func_800C4780();
        }
        D_800220B8 = 0;
        if (phaseState != 0) {
            s32 i_a1;
            D_800220B8 = cap;
            for (i_a1 = 0; i_a1 < 4; i_a1++) {
                D_80040160[i_a1] = gSortKeys[i_a1];
            }
            do { D_8004014C = D_80040178; } while (0);
            D_8004017A = D_8004010E;
        }
        D_80040148 = 0;
        copyFourShorts();
        if (D_80040148 == 0) {
            s32 i_a2;
            do {
                saved = gPhaseIndex;
                i_a2 = func_80002064(0, 0, 0, 0, saved);
                D_800220A4[3] = 0;
                D_800220A4[2] = 0;
                D_800220A4[1] = 0;
                D_800220A4[0] = 0;
                D_8004013C[1] = D_8004013C[0];
                temp_v0 = getPhaseCode();
                do { do { if (temp_v0 != -1) {
                    sndPostRequest(temp_v0, 0x100);
                } } while (0); } while (0);
                loadUpkEntryAndFlush(0);
                func_800C6CE0();
                if (i_a2 != 1) {
                    break;
                }
            } while ((*(s32 *)((char *)D_8004013C + 0xc)) == 0);
        }
        copyFourShortsToWork();
        if (D_800220B8 == cap) {
            D_800220B8 = 0;
            for (i_b1 = 0; i_b1 < 4; i_b1++) {
                gSortKeys[i_b1] = D_80040160[i_b1];
            }
            { u16 *pg_; do { pg_ = &D_80040178; D_8004010E = D_8004017A; } while (0);
            *pg_ = D_8004014C; }
        }
        if (phaseState != 0) {
            sndSilenceAndRestoreLevel();
            phaseState = 7;
            gPhase = 1;
            D_800220A4[0] = 1;
            gPhaseIndex = saved;
        }
    }
}
