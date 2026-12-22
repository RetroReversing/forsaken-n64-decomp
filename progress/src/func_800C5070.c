typedef struct { s32 a; s32 b; s32 c; } SlotEntry;
extern f32 gSceneTimerSeconds;
extern u16 gMenuCol;
extern u16 gMenuRow;
extern u8 gMenuSlotStates[];
extern SlotEntry gMenuSlotTable[];

void func_800C5070(void) {
    f32 t = gSceneTimerSeconds;

    if (t <= 100.0f) {
        gMenuCol++;
        gMenuRow++;
        gMenuSlotStates[gMenuSlotTable[(s16)gMenuRow].a] = 2;
        gMenuSlotStates[gMenuSlotTable[(s16)gMenuRow].b] = 2;
    } else if (t <= 150.0f) {
        gMenuRow++;
        gMenuSlotStates[gMenuSlotTable[(s16)gMenuRow].a] = 2;
    } else {
        gMenuCol--;
        gMenuRow++;
    }
}
