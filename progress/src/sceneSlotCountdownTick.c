extern u16 gSlotCountdown;
extern u16 slotCounter;
extern f32 D_800B8938;
extern f32 D_800E5644;

/* Per-tick step: always advances slotCounter; also decrements gSlotCountdown while the float D_800E5644 is below 80.0. */ void sceneSlotCountdownTick(void) {
    if (D_800E5644 < 80.0f) {
        gSlotCountdown -= 1;
        slotCounter += 1;
        return;
    }
    slotCounter += 1;
}
