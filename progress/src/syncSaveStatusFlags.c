extern s16 gPhaseIndex;
extern s32 gPhaseFlags;
extern s32 D_80040138;
extern u8 D_80040151;
extern u8 D_8004017C;
extern u16 D_800DCF6C[];
extern s32 gMatchingSaveFileCount;

void syncSaveStatusFlags(void) {
    if (gMatchingSaveFileCount != 0) {
        D_800DCF6C[0x4E] = D_800DCF6C[0x4E] & 0xFFFE;
    } else {
        D_800DCF6C[0x4E] = D_800DCF6C[0x4E] | 1;
    }
    if (gPhaseFlags & 0x1C000) {
        D_800DCF6C[0x1A] = D_800DCF6C[0x1A] & 0xFFFE;
    } else {
        D_800DCF6C[0x1A] = D_800DCF6C[0x1A] | 1;
    }
    D_8004017C = D_80040151;
    D_80040138 = gPhaseIndex;
}
