extern void resolveRefTable(s32, s32);
extern s16 gPhaseIndex;
extern s32 gPhaseFlags;
extern u8 D_800220A9;
extern s16 gSlotCountdown;
extern s16 slotFrameCount;
extern u8 gMenuItemStateTable[];
extern u8 D_800DD484[];
extern s32 gMenuScreenDesc;
extern s32 *gActiveDataPtr;
extern s32 D_800E54C0[];

void func_800CC6F8(void) {
    s16 D_8004015A_value;
    __typeof__(gPhaseIndex) mode;
    s32 i;
    u8 *p;
    u8 *temp;

    i = 0;
    do {
        resolveRefTable(D_800E54C0[D_800DD484[i] * 2], 0);
        i++;
    } while (i < 0x1E);
    D_8004015A_value = slotFrameCount;
    temp = gMenuItemStateTable + gSlotCountdown * 2;
    p = temp + D_8004015A_value * 6;
    D_800220A9 = p[1];
    do { do { mode = gPhaseIndex; } while (0); } while (0);
    if (mode == 0x1D) {
        do { gPhaseIndex = 5;
        gActiveDataPtr = &gMenuScreenDesc; } while (0);
        gPhaseFlags &= ~0x2000;
    }
}
