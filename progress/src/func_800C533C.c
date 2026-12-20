extern u8 D_800220AC;
extern u16 D_80040158;
extern u16 slotCounter;

void func_800C533C(void) {
    if (D_800220AC != 0) {
        u16 a = slotCounter;
        u16 b = D_80040158;
        int temp;
        temp = a - 1;
        slotCounter = temp;
        D_80040158 = b + 1;
        return;
    }
    slotCounter += 1;
}
