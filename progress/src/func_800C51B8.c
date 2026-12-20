extern u8 D_800220AC;
extern u16 gSlotCountdown;
extern u16 slotCounter;

void func_800C51B8(void) {
    u16 *p = &slotCounter;
    u8 f = D_800220AC;
    *p = *p + 1;
    do { if (f != 0) {
        gSlotCountdown = gSlotCountdown + 1;
    } } while (0);
}
