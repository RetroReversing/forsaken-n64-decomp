extern u8 D_800220AC;
extern u16 gSlotCountdown;
extern u16 slotCounter;

void func_800C533C(void) {
    if (D_800220AC != 0) {
        u16 a = slotCounter;
        u16 b = gSlotCountdown;
        int temp;
        temp = a - 1;
        slotCounter = temp;
        gSlotCountdown = b + 1;
        return;
    }
    slotCounter += 1;
}
