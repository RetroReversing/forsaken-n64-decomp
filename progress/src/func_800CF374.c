extern s16 gPhaseIndex;
extern s16 D_8004010E;
extern s16 D_80040178;
extern u16 D_800E35A6;
extern s32 D_800E3CEC;

void func_800CF374(void) {
    u16 t;
    s16 *q = &D_80040178;
    s16 *p = &gPhaseIndex;
    *q = 0;
    *p = 0x1B;
    D_800E3CEC = 0;
    t = D_800E35A6;
    D_8004010E = t + 1;
}
