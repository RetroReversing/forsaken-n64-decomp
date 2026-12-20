extern u8 D_800220AC;
extern u16 gSlotCountdown;
extern u16 slotCounter;

/* Per-tick step: when the flag D_800220AC is set, steps slotCounter back and advances gSlotCountdown; otherwise just advances slotCounter. */ void sceneSlotCountdownReverse(void) {
    if (D_800220AC != 0) {
        u16 counter = slotCounter;
        u16 countdown = gSlotCountdown;
        int nextCounter;
        nextCounter = counter - 1;
        slotCounter = nextCounter;
        gSlotCountdown = countdown + 1;
        return;
    }
    slotCounter += 1;
}
