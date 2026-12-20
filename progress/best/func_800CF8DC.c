s32 func_800C5968();
s32 func_800CF87C(s32, void *);
extern s8 D_800220AD;
extern char D_800E3EF8[];
extern char D_800E4000[];
extern char D_800E413C[];
extern u16 D_800E5450;
extern void *D_800E5460;
extern s32 D_800E5A40;
extern s32 D_800E5A48;
extern void *D_80176334;
extern s32 D_80177778;

void func_800CF8DC(void) {
    void *p;
    s32 t;

    t = func_800C5968();
    if ((u32)(t - 3) < 2U) goto blkA;
    if (t == 6) goto blkA;
    if (t != 0xA) goto notA;
blkA:
    D_80176334 = D_800E4000;
    D_80177778 = 0;
    p = D_800E3EF8;
    { { void *__fence_p; do { __fence_p = p; } while (0); D_800E5460 = __fence_p; }
    D_800E5450 |= 0xA; return; }
notA:
    if (t != 0) {
        p = D_800E4000;
        { { void *__fence_p; do { __fence_p = p; } while (0); D_800E5460 = __fence_p; }
    D_800E5450 |= 0xA; return; }
    }
    if (D_800E5A40 != 0x10) {
        if (((s32)D_800E5A48 / 256) != 0) goto call;
    }
    if (t != 0) goto call;
    p = D_800E413C;
    { { void *__fence_p; do { __fence_p = p; } while (0); D_800E5460 = __fence_p; }
    D_800E5450 |= 0xA; return; }
call:
    func_800CF87C(t, &D_800E5460);
    D_800220AD = 1;
    return;
    { void *__fence_p; do { __fence_p = p; } while (0); D_800E5460 = __fence_p; }
    D_800E5450 |= 0xA;
}
