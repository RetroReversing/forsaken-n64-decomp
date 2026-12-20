extern u16 D_80040158;
extern u16 slotCounter;
extern f32 D_800B8938;
extern f32 D_800E5644;

void func_800C541C(void) {
    if (D_800E5644 < 80.0f) {
        D_80040158 -= 1;
        slotCounter += 1;
        return;
    }
    slotCounter += 1;
}
