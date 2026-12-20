extern void func_800C6044(s32, s32);
extern s16 D_80022098;
extern s32 D_8002209C;
extern u8 D_800220A9;
extern s16 D_80040158;
extern s16 D_8004015A;
extern u8 gMenuItemStateTable[];
extern u8 D_800DD484[];
extern s32 gMenuScreenDesc;
extern s32 *gActiveDataPtr;
extern s32 D_800E54C0[];

void func_800CC6F8(void) {
    s16 D_8004015A_value;
    __typeof__(D_80022098) mode;
    s32 i;
    u8 *p;
    u8 *temp;

    i = 0;
    do {
        func_800C6044(D_800E54C0[D_800DD484[i] * 2], 0);
        i++;
    } while (i < 0x1E);
    D_8004015A_value = D_8004015A;
    temp = gMenuItemStateTable + D_80040158 * 2;
    p = temp + D_8004015A_value * 6;
    D_800220A9 = p[1];
    do { do { mode = D_80022098; } while (0); } while (0);
    if (mode == 0x1D) {
        do { D_80022098 = 5;
        gActiveDataPtr = &gMenuScreenDesc; } while (0);
        D_8002209C &= ~0x2000;
    }
}
