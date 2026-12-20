extern s16 D_80022094;
extern u16 D_8004010E;
extern u16 D_80040150[];
extern u16 D_80040178;
extern s32 gSelectNamePtrTable[];
extern s32 gPlayerLabelTable[];
extern s16 gPlayerSelectIndex;
extern s16 gPlayerSelectChoice;
extern u16 gPlayerSelectNumber;
extern u8 gPlayerSelectFeedbackActive;
extern u8 gPlayerSelectFeedbackFrame;
extern u8 gPlayerSelectDoneFlag;
extern u8 gPlayerSelectLocked;
int sprintf();

/* Resets the player-select screen state, rebuilds the per-language "PLAYER n" label strings and points the name slots at the currently selected name. */ void playerSelectReset(void) {
    s32 selectNamePtr;

    gPlayerSelectIndex = 0;
    if (D_80022094 == 1 || D_80022094 == 3) {
        D_80040178 = 0;
        D_8004010E = 0;
        gPlayerSelectNumber = 1;
    } else {
        gPlayerSelectNumber = D_80040178 + D_8004010E + 1;
    }
    D_80040150[3] = 1;
    D_80040150[2] = 1;
    D_80040150[1] = 1;
    D_80040150[0] = 1;
    gPlayerSelectFeedbackFrame = 0;
    gPlayerSelectFeedbackActive = 0;
    gPlayerSelectChoice = D_80040150[gPlayerSelectIndex];
    sprintf(gPlayerLabelTable[0], "PLAYER 1");
    sprintf(gPlayerLabelTable[1], "JOUEUR 1");
    sprintf(gPlayerLabelTable[2], "SPIELER 1");
    sprintf(gPlayerLabelTable[3], "JUGADOR 1");
    sprintf(gPlayerLabelTable[4], "GIOCATORE 1");
    gPlayerSelectDoneFlag = 0;
    selectNamePtr = gSelectNamePtrTable[gPlayerSelectChoice];
    gPlayerSelectLocked = 0;
    gPlayerLabelTable[13] = selectNamePtr;
    gPlayerLabelTable[12] = selectNamePtr;
    gPlayerLabelTable[11] = selectNamePtr;
    gPlayerLabelTable[10] = selectNamePtr;
    gPlayerLabelTable[9] = selectNamePtr;
}
